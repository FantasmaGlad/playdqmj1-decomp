from __future__ import annotations

import re
import struct
import tempfile
from collections import Counter
from collections.abc import Iterable, Iterator
from dataclasses import dataclass
from pathlib import Path
from typing import TypeVar

from clang import Options, Prototype, Record, Unit, Variable, is_aggregate, run
from elf import read_elf
from gamemap import GameMap
from lexer import Source
from report import Refusal, Refused
from symbols import FOLDER, Symbols
from tree import Tree

UNKNOWN = re.compile(r"unknown_([0-9a-f]+)")
MEASURE = struct.Struct("<II")
WORD = 4


@dataclass(frozen=True)
class Declared:
    prototypes: tuple[Prototype, ...]
    records: tuple[Record, ...]
    variables: tuple[Variable, ...]


Declaration = TypeVar("Declaration", Prototype, Record, Variable)


def in_order(found: Iterable[Declaration]) -> tuple[Declaration, ...]:
    return tuple(sorted(set(found), key=lambda each: (each.path, each.line, each.name)))


def merged(units: Iterable[Unit]) -> Declared:
    kept = list(units)
    return Declared(
        in_order(each for unit in kept for each in unit.prototypes),
        in_order(each for unit in kept for each in unit.records),
        in_order(each for unit in kept for each in unit.variables),
    )


def included(headers: Iterable[str]) -> str:
    return "".join(f'#include "{header.removeprefix("include/")}"\n' for header in headers if header.startswith("include/"))


def check_records(tree: Tree, options: Options, headers: list[Source], records: tuple[Record, ...]) -> Iterator[Refusal]:
    frozen = {
        " ".join(token.text for token in header.code[rank + 2 : rank + 4])
        for header in headers
        for rank, token in enumerate(header.code)
        if token.text == "SIZE_IS"
    }
    for record in records:
        if record.name not in frozen:
            yield Refusal(record.path, record.line, f"the size of {record.name} is not frozen by SIZE_IS")
    offsets = [
        (record, name, int(found[1], 16)) for record in records for name in record.fields if (found := UNKNOWN.fullmatch(name)) is not None
    ]
    probe = included(tree.headers)
    start = probe.count("\n") + 1
    probe += "".join(f'_Static_assert(__builtin_offsetof({record.name}, {name}) == {offset}, "");\n' for record, name, offset in offsets)
    done = run([*options.gcc, "-fsyntax-only", "-x", "c", "-"], tree, probe)
    wrong = sorted({int(line) - start for line in re.findall(r"^<stdin>:(\d+):\d+: error", done.stderr, re.MULTILINE)})
    if done.returncode and (not wrong or wrong[0] < 0):
        raise Refused("include", 0, f"gcc refuses the headers together: {done.stderr.strip()[:2000]}")
    for rank in wrong:
        record, name, _ = offsets[rank]
        yield Refusal(record.path, record.line, f"{name} is not at its offset in {record.name}")


def measure(tree: Tree, options: Options, types: list[str]) -> dict[str, tuple[int, int]]:
    if not types:
        return {}
    rows = "".join(f"\t{{ sizeof({each}), _Alignof({each}) }},\n" for each in types)
    probe = f"{included(tree.headers)}\nconst unsigned int measures[][2];\nconst unsigned int measures[][2] = {{\n{rows}}};\n"
    with tempfile.TemporaryDirectory(prefix="decomp-check-") as folder:
        output = Path(folder) / "measures.o"
        done = run([*options.gcc, "-c", "-x", "c", "-", "-o", str(output)], tree, probe)
        if done.returncode:
            raise Refused("include", 0, f"gcc cannot measure the types: {done.stderr.strip()[:2000]}")
        elf = read_elf("measures.o", output.read_bytes())
    content = next(section.content for section in elf.sections if section.name == ".rodata.measures")
    return dict(zip(types, MEASURE.iter_unpack(content), strict=True))


def words_of(prototype: Prototype, sizes: dict[str, tuple[int, int]]) -> int:
    words = int(is_aggregate(prototype.result) and sizes[prototype.result][0] > WORD)
    for _, kind in prototype.parameters:
        size, align = sizes[kind]
        words += words % 2 if align > WORD else 0
        words += (size + WORD - 1) // WORD
    return words


def check_prototypes(tree: Tree, options: Options, game: GameMap, symbols: Symbols, prototypes: tuple[Prototype, ...], common: frozenset[str]) -> Iterator[Refusal]:
    first: dict[str, Prototype] = {}
    for each in prototypes:
        if each.name in first:
            yield Refusal(each.path, each.line, f"{each.name} already has its prototype at {first[each.name].path}:{first[each.name].line}")
        elif each.name not in common and not symbols.is_function(each.name):
            yield Refusal(each.path, each.line, f"{each.name} is not a function of {FOLDER}")
        first.setdefault(each.name, each)
    placed = [each for each in first.values() if symbols.is_function(each.name)]
    kinds = {kind for each in placed for _, kind in each.parameters} | {each.result for each in placed if is_aggregate(each.result)}
    sizes = measure(tree, options, sorted(kinds))
    unread = Counter(symbols.by_name[each.name].module for each in placed) - Counter(dict.fromkeys(game.flows, len(placed)))
    for module, count in sorted(unread.items()):
        yield Refusal("map.lock", 0, f"map/{module}/flow.json is not pinned: the arguments of {count} functions are not checked")
    for each in placed:
        place = symbols.by_name[each.name].place
        if place[0] in unread:
            continue
        read = game.arguments.get(place)
        if read is None:
            yield Refusal(each.path, each.line, f"map/{place[0]}/flow.json says nothing of {each.name}")
        elif read > words_of(each, sizes):
            yield Refusal(each.path, each.line, f"{each.name} reads {read} words of arguments, its prototype has {words_of(each, sizes)}")


def parameters_of(prototypes: tuple[Prototype, ...]) -> frozenset[str]:
    return frozenset(name for each in prototypes for name, _ in each.parameters if name)


def check_variables(symbols: Symbols, variables: tuple[Variable, ...]) -> Iterator[Refusal]:
    first: dict[str, Variable] = {}
    for each in variables:
        symbol = symbols.by_name.get(each.name)
        if symbol is None or symbol.is_function:
            yield Refusal(each.path, each.line, f"{each.name} is not a variable of {FOLDER}")
        if each.name in first:
            yield Refusal(each.path, each.line, f"{each.name} is already declared at {first[each.name].path}:{first[each.name].line}")
        first.setdefault(each.name, each)
