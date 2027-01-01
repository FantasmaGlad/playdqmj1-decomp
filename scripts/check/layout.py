from __future__ import annotations

import re
import struct
import tempfile
from collections.abc import Iterable, Iterator
from dataclasses import dataclass
from pathlib import Path
from typing import TypeVar

from clang import Options, run
from elf import read_elf
from lexer import Source
from report import Refusal, Refused
from symbols import FOLDER, Symbols
from tree import Tree
from walk import QUALIFIED, Prototype, Record, Unit, Variable, is_aggregate, is_pointer

MEASURE = struct.Struct("<7I")
WORD = 4
INTEGER = 1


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
        f"{header.code[rank + 2].text} {header.code[rank + 3].text}"
        for header in headers
        for rank, token in enumerate(header.code[:-4])
        if token.text == "SIZE_IS" and header.code[rank + 4].text == ","
    }
    for record in records:
        if record.name not in frozen:
            yield Refusal(record.path, record.line, f"the size of {record.name} is not frozen by SIZE_IS")
    offsets = [(record, *unknown) for record in records for unknown in record.unknowns]
    probe = included(tree.headers)
    start = probe.count("\n") + 1
    probe += "".join(f'_Static_assert({place_of(record, base, name)} == {offset}, "");\n' for record, base, name, offset in offsets)
    done = run([*options.gcc, "-fsyntax-only", "-x", "c", "-"], tree, probe)
    wrong = sorted({int(line) - start for line in re.findall(r"^<stdin>:(\d+):\d+: error", done.stderr, re.MULTILINE)})
    if done.returncode and (not wrong or wrong[0] < 0):
        raise Refused("include", 0, f"gcc refuses the headers together: {done.stderr.strip()[:2000]}")
    for rank in wrong:
        record, base, name, _ = offsets[rank]
        yield Refusal(record.path, record.line, f"{base}{name} is not at its offset in {record.name}")


def place_of(record: Record, base: str, name: str) -> str:
    whole = f"__builtin_offsetof({record.name}, {base}{name})"
    return f"{whole} - __builtin_offsetof({record.name}, {base.removesuffix('.')})" if base else whole


@dataclass(frozen=True)
class Kind:
    size: int
    align: int
    form: int
    is_signed: int
    is_bool: int
    pointed: int
    is_constant: int

    def holds(self, least: int, most: int) -> bool:
        if self.form != INTEGER or self.size > WORD:
            return False
        bits = 1 if self.is_bool else 8 * self.size - self.is_signed
        return -self.is_signed << bits <= least <= most < 1 << bits


def pointed_by(kind: str, complete: frozenset[str]) -> str | None:
    if "(*" in kind or not kind.endswith("*"):
        return None
    pointed = QUALIFIED.sub("", kind.removesuffix("*"))
    bare = pointed.removeprefix("const ").removeprefix("volatile ")
    return None if bare == "void" or (is_aggregate(bare) and bare not in complete) else pointed


def row_of(kind: str, complete: frozenset[str]) -> str:
    signed = "0" if is_aggregate(kind) or is_pointer(kind) else f"({kind})-1 < ({kind})1"
    pointed = pointed_by(kind, complete)
    constant = int(is_pointer(kind) and kind.startswith("const "))
    form = f"__builtin_classify_type(*(__typeof__({kind}) *)0)"
    size = "0" if pointed is None else f"sizeof({pointed})"
    return f"\t{{ sizeof({kind}), _Alignof({kind}), {form}, {signed}, __builtin_types_compatible_p({kind}, bool), {size}, {constant} }},\n"


def measure(tree: Tree, options: Options, declared: Declared) -> dict[str, Kind]:
    used = {kind for each in declared.prototypes for _, kind in each.parameters} | {each.result for each in declared.prototypes}
    kinds = sorted(used - {"void"})
    if not kinds:
        return {}
    complete = frozenset(record.name for record in declared.records)
    rows = "".join(row_of(kind, complete) for kind in kinds)
    probe = f"{included(tree.headers)}\nconst unsigned int measures[][7];\nconst unsigned int measures[][7] = {{\n{rows}}};\n"
    with tempfile.TemporaryDirectory(prefix="decomp-check-") as folder:
        output = Path(folder) / "measures.o"
        done = run([*options.gcc, "-c", "-x", "c", "-", "-o", str(output)], tree, probe)
        if done.returncode:
            raise Refused("include", 0, f"gcc cannot measure the types: {done.stderr.strip()[:2000]}")
        elf = read_elf("measures.o", output.read_bytes())
    content = next(section.content for section in elf.sections if section.name == ".rodata.measures")
    return {kind: Kind(*row) for kind, row in zip(kinds, MEASURE.iter_unpack(content), strict=True)}


def check_prototypes(symbols: Symbols, prototypes: tuple[Prototype, ...], common: frozenset[str]) -> Iterator[Refusal]:
    first: dict[str, Prototype] = {}
    for each in prototypes:
        if each.name in first:
            yield Refusal(each.path, each.line, f"{each.name} already has its prototype at {first[each.name].path}:{first[each.name].line}")
        elif each.name not in common and not symbols.is_function(each.name):
            yield Refusal(each.path, each.line, f"{each.name} is not a function of {FOLDER}")
        first.setdefault(each.name, each)


def check_variables(symbols: Symbols, variables: tuple[Variable, ...]) -> Iterator[Refusal]:
    first: dict[str, Variable] = {}
    for each in variables:
        symbol = symbols.by_name.get(each.name)
        if symbol is None or symbol.is_function:
            yield Refusal(each.path, each.line, f"{each.name} is not a variable of {FOLDER}")
        if each.name in first:
            yield Refusal(each.path, each.line, f"{each.name} is already declared at {first[each.name].path}:{first[each.name].line}")
        first.setdefault(each.name, each)
