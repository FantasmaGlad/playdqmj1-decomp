from __future__ import annotations

import hashlib
import struct
from collections.abc import Iterable, Iterator
from dataclasses import dataclass, replace

from bounds import facts_in
from elf import ALLOC, EXECUTE, FUNCTION, NOBITS, UNDEFINED, WRITE, Elf, ElfSymbol, Section, read_elf
from gamemap import GameMap, Mapped, Place
from report import Refusal, Refused
from routines import PRODUCTS, ROUTINES
from symbols import FOLDER, Symbols
from tree import BUILD, Tree, object_of

LARGEST_OBJECT = 16 << 20
CALLS = {1, 28, 29}
WORDS = {2}
NOTHING = {40}
LARGEST_DATA = 32
COMMON = "lib/"
CALLED_BY_GCC = frozenset({"memcmp", "memcpy", "memmove", "memset"})
CALLS_LIST = "calls.txt"
EXCUSED = f"{FOLDER}/{CALLS_LIST}"
LIBRARY = "library"
PLAIN = ".plain"
INSTRUCTIONS = struct.Struct("<I")
BRANCH_MASK, BRANCH, BRANCH_AND_LINK = 0x0FFFFFF0, 0x012FFF10, 0x012FFF30
RETURN = 14


@dataclass(frozen=True)
class Body:
    sections: tuple[int, ...]
    fingerprint: str
    calls: frozenset[str]
    taken: frozenset[str]
    indirect: int


class Object:
    def __init__(self, tree: Tree, source: str, symbols: Symbols, suffix: str = ".o") -> None:
        self.source, self.path, self.symbols = source, object_of(source).removesuffix(".o") + suffix, symbols
        self.content = tree.bytes(self.path, LARGEST_OBJECT)
        self.elf: Elf = read_elf(self.path, self.content)
        self.functions = {
            symbol.name: symbol
            for symbol in self.elf.symbols
            if symbol.kind == FUNCTION and not symbol.is_local and symbol.section != UNDEFINED
        }

    def section(self, rank: int) -> Section:
        if rank >= len(self.elf.sections):
            raise Refused(self.path, 0, "a symbol without a section")
        return self.elf.sections[rank]

    def modules(self) -> set[str]:
        return {self.symbols.by_name[name].module for name in self.functions if name in self.symbols.by_name}

    def body(self, function: ElfSymbol) -> Body:
        order, digest = [function.section], hashlib.sha256()
        calls: set[str] = set()
        taken: set[str] = set()
        for rank in order:
            section = self.section(rank)
            content = b"" if section.kind == NOBITS else section.content
            digest.update(f"section {section.kind} {section.flags} {section.align} {section.size} {hashlib.sha256(content).hexdigest()}\n".encode())
            for relocation in section.relocations:
                symbol = self.elf.symbols[relocation.symbol]
                if relocation.kind not in CALLS | WORDS | NOTHING:
                    raise Refused(self.path, 0, f"{function.name}: relocation {relocation.kind} is not known")
                target = "" if relocation.kind in NOTHING else self._target(symbol, order)
                if not symbol.is_local:
                    (calls if relocation.kind in CALLS else taken).add(symbol.name)
                digest.update(f"{relocation.offset} {relocation.kind} {target}\n".encode())
        indirect = sum(self._indirect(rank) for rank in order)
        return Body(tuple(order), digest.hexdigest(), frozenset(calls), frozenset(taken), indirect)

    def _target(self, symbol: ElfSymbol, order: list[int]) -> str:
        if not symbol.is_local:
            known = self.symbols.by_name.get(symbol.name)
            return f"common {symbol.name}" if known is None else f"{known.module} {known.address:#010x}"
        self.section(symbol.section)
        if symbol.section not in order:
            order.append(symbol.section)
        return f"section {order.index(symbol.section)} {symbol.value}"

    def _indirect(self, rank: int) -> int:
        section = self.section(rank)
        if not section.flags & EXECUTE:
            return 0
        marks = sorted((symbol.value, symbol.name) for symbol in self.elf.symbols if symbol.section == rank and symbol.name in {"$a", "$d"})
        if not marks:
            raise Refused(self.path, 0, f"{section.name} does not mark its instructions")
        found = 0
        for (start, mark), (end, _) in zip(marks, [*marks[1:], (section.size, "")], strict=True):
            if mark == "$a":
                words = (word for (word,) in INSTRUCTIONS.iter_unpack(section.content[start : end - (end - start) % 4]))
                found += sum(is_indirect_call(word) for word in words)
        return found


def is_indirect_call(word: int) -> bool:
    branch = word & BRANCH_MASK
    return branch == BRANCH_AND_LINK or (branch == BRANCH and word & 15 != RETURN)


def read_objects(tree: Tree, symbols: Symbols) -> list[Object]:
    return [Object(tree, source, symbols) for source in tree.sources]


def common_functions(objects: Iterable[Object]) -> frozenset[str]:
    defined = {name for each in objects if each.source.startswith(COMMON) for name in each.functions}
    return CALLED_BY_GCC & defined


class Programs:
    def __init__(self, objects: Iterable[Object]) -> None:
        kept = list(objects)
        self.owners = {name: each for each in kept for name in each.functions}
        self.common = common_functions(kept)

    def beside(self, body: Body) -> dict[str, Body]:
        waiting = sorted((body.calls | body.taken) & self.common)
        reached: dict[str, Body] = {}
        while waiting:
            name = waiting.pop()
            if name not in reached:
                reached[name] = self._body(name)
                waiting.extend((reached[name].calls | reached[name].taken) & self.common)
        return reached

    def sizes(self, name: str, kind: int) -> dict[str, int]:
        if name not in self.owners:
            return {}
        body = self._body(name)
        return {
            symbol.name: symbol.size
            for holder, held in ((name, body), *self.beside(body).items())
            for symbol in self.owners[holder].elf.symbols
            if symbol.kind == kind and symbol.section in held.sections
        }

    def _body(self, name: str) -> Body:
        return self.owners[name].body(self.owners[name].functions[name])


@dataclass(frozen=True)
class Excuse:
    calls: int | None = None
    targets: frozenset[str] = frozenset()
    replaced: frozenset[Place] = frozenset()


def excused_calls(tree: Tree) -> dict[str, Excuse]:
    found: dict[str, Excuse] = {}
    for row in facts_in(tree, CALLS_LIST):
        before = found.get(row["function"], Excuse())
        if "callee" in row:
            after = replace(before, replaced=before.replaced | {(row["module"], int(row["callee"], 16))})
        else:
            after = replace(before, calls=int(row["calls"]), targets=frozenset(row["targets"].split()))
        found[row["function"]] = after
    return found


def check_tables(tree: Tree, symbols: Symbols) -> Iterator[Refusal]:
    for source in tree.sources:
        plain = Object(tree, source, symbols, PLAIN)
        for name, function in plain.functions.items():
            sections = (plain.section(rank) for rank in plain.body(function).sections)
            held = sum(section.size for section in sections if section.flags & ALLOC and not section.flags & EXECUTE)
            if held > LARGEST_DATA:
                yield Refusal(source, 0, f"{name}: its tables hold {held} bytes, {LARGEST_DATA} at most: their bytes stay in the ROM")


def check_objects(tree: Tree, objects: list[Object], game: GameMap) -> Iterator[Refusal]:
    common = common_functions(objects)
    excused = excused_calls(tree)
    owners: dict[str, str] = {}
    known = {each.path for each in objects}
    for path in sorted(str(path.relative_to(tree.root)) for path in (tree.root / BUILD).rglob("*.o")):
        if path not in known:
            yield Refusal(path, 0, "no source that git sees makes this object")
    for each in objects:
        if len(each.modules()) > 1:
            yield Refusal(each.source, 0, f"functions of {' and '.join(sorted(each.modules()))} in one object")
        yield from (Refusal(each.source, 0, cause) for cause in contents_of(each, common))
        for name, function in each.functions.items():
            if name in owners:
                yield Refusal(each.source, 0, f"{name} is also in {owners[name]}")
            owners[name] = each.source
            yield from (Refusal(each.source, 0, f"{name}: {cause}") for cause in causes_of(each, function, common, game, excused.get(name, Excuse())))
    yield from (Refusal(EXCUSED, 0, f"no object holds {name}") for name in sorted(excused.keys() - owners.keys()))


def contents_of(each: Object, common: frozenset[str]) -> Iterator[str]:
    if each.modules() and not common.isdisjoint(each.functions):
        yield "functions of the game beside those of the common program"
    if not each.functions:
        yield "no function"
    for symbol in each.elf.symbols:
        if symbol.is_local or symbol.kind == FUNCTION:
            continue
        if symbol.section != UNDEFINED:
            yield f"{symbol.name} is defined here: a variable of the game is declared extern"
    named = {symbol.name for symbol in each.elf.symbols if not symbol.is_local and symbol.name}
    for name in sorted(named - each.functions.keys() - common - each.symbols.by_name.keys()):
        yield f"{name} is not in {FOLDER}"
    used = {rank for function in each.functions.values() for rank in each.body(function).sections}
    for rank, section in enumerate(each.elf.sections):
        if section.flags & ALLOC and section.size and rank not in used:
            yield f"{section.name} belongs to no function"
        if section.flags & ALLOC and section.flags & WRITE and section.size:
            yield f"{section.name} can be written: a variable of the game is declared extern"


def causes_of(each: Object, function: ElfSymbol, common: frozenset[str], game: GameMap, excuse: Excuse) -> Iterator[str]:
    holders = [symbol for symbol in each.elf.symbols if symbol.kind == FUNCTION and symbol.section == function.section]
    if len(holders) != 1 or function.value or each.section(function.section).name != f".text.{function.name}":
        yield f"it is not alone in a section named .text.{function.name}"
    symbol = each.symbols.by_name.get(function.name)
    if symbol is None:
        if function.name not in common:
            yield f"it is not in {FOLDER}"
        return
    if not symbol.is_function:
        yield f"the map has no function at {symbol.address:#010x} of {symbol.module}"
        return
    mapped = game.functions[symbol.place]
    if mapped.origin != "game":
        yield f"its origin in the map is {mapped.origin}, not game"
    body = each.body(function)
    yield from indirect_causes(body, mapped, excuse)
    direct = {place for _, place in placed(each.symbols, body.calls)}
    targets = frozenset() if mapped.indirect else excuse.targets & body.taken
    written = direct | {place for is_function, place in placed(each.symbols, targets) if is_function}
    faults = {place: replacement_fault(place, written, mapped, game) for place in sorted(excuse.replaced)}
    yield from (f"{EXCUSED} replaces {address:#010x} of {module}, {fault}" for (module, address), fault in faults.items() if fault)
    gone = {place for place, fault in faults.items() if not fault}
    yield from differences(written - products_of(gone, mapped), mapped.calls - gone)


def indirect_causes(body: Body, mapped: Mapped, excuse: Excuse) -> Iterator[str]:
    if excuse.targets and mapped.indirect:
        yield f"{EXCUSED} names targets, and the map has {mapped.indirect} indirect calls"
    else:
        for name in sorted(excuse.targets - body.taken):
            yield f"{EXCUSED} names {name}, whose address the object does not take"
    if excuse.calls == mapped.indirect:
        yield f"{EXCUSED} excuses nothing: the map has {excuse.calls} indirect calls too"
    if body.indirect != (mapped.indirect if excuse.calls is None else excuse.calls):
        yield f"{body.indirect} indirect calls in the object, {mapped.indirect} in the map{'' if excuse.calls is None else f', {excuse.calls} in {EXCUSED}'}"


def replacement_fault(place: Place, written: set[Place], mapped: Mapped, game: GameMap) -> str:
    if place not in mapped.calls:
        return "which the map does not call"
    known = game.functions.get(place)
    if known is None or known.origin != LIBRARY:
        return f"whose origin in the map is {'unknown' if known is None else known.origin}, not {LIBRARY}"
    if place not in ROUTINES:
        return "which the compiler does not call by itself"
    return "which the object calls too" if place in written else ""


def products_of(gone: set[Place], mapped: Mapped) -> set[Place]:
    called = {address for _, address in mapped.calls}
    return {PRODUCTS[place] for place in gone & PRODUCTS.keys() if PRODUCTS[place][1] not in called}


def placed(symbols: Symbols, names: Iterable[str]) -> Iterator[tuple[bool, Place]]:
    found = (symbols.by_name[name] for name in names if name in symbols.by_name)
    return ((symbol.is_function, symbol.place) for symbol in found)


def differences(written: set[Place], mapped: frozenset[tuple[str | None, int]]) -> Iterator[str]:
    loose = {address for module, address in mapped if module is None}
    addresses = {address for _, address in written}
    for module, address in sorted(mapped, key=str):
        if (module, address) not in written and (module is not None or address not in addresses):
            yield f"the map calls {address:#010x} of {module or 'a module not established'}, the object does not"
    for module, address in sorted(written - mapped):
        if address not in loose:
            yield f"the object calls {address:#010x} of {module}, the map does not"
