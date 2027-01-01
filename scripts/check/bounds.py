from __future__ import annotations

import re
from collections.abc import Callable, Iterator

from arguments import returns_through_memory
from elf import FUNCTION, OBJECT
from gamemap import GameMap
from layout import Kind
from outcomes import BYTE, ORIGINAL_RANK, ORIGINAL_SIDE, OUTCOME, PLACE, SILENT, causes_of_ranks, last_of
from report import Refusal
from symbols import FOLDER, Symbols, path_of, rows_of
from tree import MODULES, Tree
from walk import Prototype, is_aggregate, is_pointer

NUMBER = r"-?(?:0x[0-9a-f]{1,8}|0|[1-9]\d{0,9})"
LOWEST, HIGHEST = -(1 << 31), (1 << 32) - 1
LARGEST_BUFFER = 0x3000
LARGEST_TABLE = 4 << 20
INSTRUCTION = WORD = 4
WHOLE_LENGTHS = (1, 2, 4)
PASSED = frozenset(("r2", "r3"))
LONGEST_REASON = 300
SEPARATOR = " : "
REASON = re.compile(r"[\x20-\x21\x23-\x7e]+")
ADDRESS = re.compile(r"0x[0-9a-f]{8}")
EXPECTED = {
    "analyses.txt": "<gcc or clang> <source> <function> <warning> <count>",
    "calls.txt": "indirect <function> <calls of the object> [target ...] or replaced <function> <module> 0x<address>",
    "ranges.txt": "result <function> <min> <max>, parameter <name> <min> <max>, buffer <function> <rank> <bytes> or rows <function> <base or @pointer> <step> <count> [within <min> <max>] [or-null]",
    "domains.txt": "<function or *> <base or @pointer> <step> <count> <offset> <length>, then <maximum> [mask] of each byte, or whole <maximum> [or <value>]",
    "infeasible.txt": "<function> 0x<address> <taken, passed, equal, silent, bit-rank, above-rank, last-rank or row-rank>",
    "justified.txt": "result <function>, strict <function> <cell> 0x<call>, access <function> 0x<address>, mutant <function> <16 digits>, unset <function> <r2 to r11, or stack-bytes under the entry> or ours <function> <16 digits> <place> <outcome>",
}
FIELD = rf"(?P<every>\w+|\*) (?P<pointer>@?)(?P<base>\w+)(?P<field>(?: {NUMBER}){{4}})"
FORMS = {
    "analyses.txt": (r"(?P<key>(?:gcc|clang) \S+ \w+ [\w.-]+) [1-9]\d{0,3}",),
    "calls.txt": (
        r"(?P<key>indirect (?P<function>\w+)) (?P<calls>0|[1-9]\d{0,2})(?P<targets>(?: \w+)*)",
        r"(?P<key>replaced (?P<function>\w+) (?P<module>[\w-]+) (?P<callee>0x[0-9a-f]{8}))",
    ),
    "ranges.txt": (
        rf"(?P<key>result (?P<function>\w+)) (?P<low>{NUMBER}) (?P<high>{NUMBER})",
        rf"(?P<key>parameter (?P<parameter>\w+)) (?P<low>{NUMBER}) (?P<high>{NUMBER})",
        r"(?P<key>buffer (?P<function>\w+) (?P<rank>0|[1-9]\d?)) (?P<bytes>[1-9]\d{0,4})",
        rf"(?P<key>rows (?P<function>\w+)) (?P<pointer>@?)(?P<base>\w+)(?P<table>(?: {NUMBER}){{2}})(?: within (?P<least>{NUMBER}) (?P<most>{NUMBER}))?(?P<null> or-null)?",
    ),
    "domains.txt": (
        rf"(?P<key>{FIELD})(?P<top>(?: {NUMBER}){{1,2}})",
        rf"(?P<key>{FIELD}) whole (?P<whole>{NUMBER})(?: or (?P<apart>{NUMBER}))?",
    ),
    "infeasible.txt": (
        rf"(?P<key>(?P<function>\w+) (?P<inside>0x[0-9a-f]{{8}})) {ORIGINAL_SIDE}",
        rf"(?P<key>(?P<function>\w+) (?P<inside>0x[0-9a-f]{{8}}) {SILENT})",
        rf"(?P<key>(?P<function>\w+) (?P<inside>0x[0-9a-f]{{8}}) {ORIGINAL_RANK})",
    ),
    "justified.txt": (
        r"(?P<key>result (?P<function>\w+))",
        r"(?P<key>strict (?P<function>\w+) \S+ (?P<inside>0x[0-9a-f]{8}))",
        r"(?P<key>access (?P<function>\w+) (?P<inside>0x[0-9a-f]{8}))",
        r"(?P<key>mutant (?P<function>\w+) (?P<mark>[0-9a-f]{16}))",
        r"(?P<key>unset (?P<function>\w+) (?P<unset>r[2-9]|r1[01]|stack-[1-9]\d{0,4}))",
        rf"(?P<key>ours (?P<function>\w+) (?P<program>[0-9a-f]{{16}}) (?P<place>{PLACE}) {OUTCOME})",
    ),
}
DATA = re.compile(r"(?P<module>\S+) (?P<address>0x[0-9a-f]{8}) (?P<size>[1-9]\d*) (?P<name>\w+)(?P<pointers>(?: pointers :(?: 0x[0-9a-f]+)+)?)")


def read_fact(name: str, fact: str) -> re.Match[str] | None:
    return next((found for form in FORMS[name] if (found := re.fullmatch(form, fact)) is not None), None)


def facts_in(tree: Tree, name: str) -> Iterator[dict[str, str]]:
    for _, row in rows_of(tree, f"{FOLDER}/{name}"):
        found = read_fact(name, row.partition(SEPARATOR)[0])
        if found is not None:
            yield {"fact": found[0], **{key: value for key, value in found.groupdict().items() if value is not None}}


class Bounds:
    def __init__(self, tree: Tree, game: GameMap, symbols: Symbols, prototypes: tuple[Prototype, ...], types: dict[str, Kind], sizes: Callable[[str, int], dict[str, int]]) -> None:
        self.tree, self.game, self.symbols, self.types, self.sizes = tree, game, symbols, types, sizes
        self.prototypes = {each.name: each for each in prototypes}
        self.parameters = {name for each in prototypes for name, kind in each.parameters if not is_pointer(kind) and not is_aggregate(kind)}

    def check(self) -> Iterator[Refusal]:
        known = {f"{FOLDER}/{name}" for name in (*FORMS, "data.txt")} | {path_of(module) for module in MODULES}
        for path in self.tree.files:
            if path.startswith("rom/") and path not in known:
                yield Refusal(path, 0, "not a known file of rom/")
        for name in FORMS:
            yield from self._file(name)
        yield from self._data()

    def _file(self, name: str) -> Iterator[Refusal]:
        path = f"{FOLDER}/{name}"
        keys: dict[str, int] = {}
        before = ""
        for line, row in rows_of(self.tree, path):
            fact, mark, reason = row.partition(SEPARATOR)
            if not mark or not reason.strip():
                yield Refusal(path, line, "no reason after the colon")
            elif len(reason) > LONGEST_REASON or REASON.fullmatch(reason) is None:
                yield Refusal(path, line, f"the reason is one sentence without a quotation, {LONGEST_REASON} characters at most")
            found = read_fact(name, fact)
            if found is None:
                yield Refusal(path, line, f"write {EXPECTED[name]}")
                continue
            yield from (Refusal(path, line, cause) for cause in self._causes(found.groupdict()))
            key = found["key"]
            if key in keys:
                yield Refusal(path, line, f"{key} is already at {path}:{keys[key]}")
            if row < before:
                yield Refusal(path, line, "the lines are not sorted")
            keys.setdefault(key, line)
            before = row

    def _causes(self, found: dict[str, str]) -> Iterator[str]:
        function = found.get("function") or found.get("every", "*")
        if function != "*" and not self.symbols.is_function(function):
            yield f"{function} is not a function of {FOLDER}"
        if "parameter" in found and found["parameter"] not in self.parameters:
            yield f"no prototype has an integer parameter named {found['parameter']}"
        if "low" in found and not LOWEST <= int(found["low"], 0) <= int(found["high"], 0) <= HIGHEST:
            yield "the bounds are not a range of 32 bits"
        if found.get("ranks"):
            yield from causes_of_ranks(found["kind"], found["ranks"], "program" in found)
        if "program" in found and found["kind"] == BYTE:
            yield from self._table(function, found["place"], last_of(found["ranks"]))
        elif "program" in found:
            yield from self._places(function, [place for place in (found["place"], found["setter"]) if place])
        if found.get("entry"):
            yield from self._entry(function, found["entry"])
        if "rank" in found:
            yield from self._buffer(function, int(found["rank"]), int(found["bytes"]))
        if "base" in found and not self._known(found["base"]):
            yield f"{found['base']} is neither a symbol nor an address of a module"
        if "field" in found:
            yield from self._domain(found)
        if "table" in found:
            yield from self._rows(function, found)
        if "unset" in found and self.symbols.is_function(function):
            yield from self._unset(function, found["unset"])
        if "inside" in found and self.symbols.is_function(function):
            place = self.symbols.by_name[function].place
            past = int(found["inside"], 16) - place[1]
            if not 0 <= past < self.game.functions[place].size or past % INSTRUCTION:
                yield f"{found['inside']} is not an instruction of {function}"

    def _places(self, function: str, places: list[str]) -> Iterator[str]:
        sizes = self.sizes(function, FUNCTION)
        for place in places:
            name, _, past = place.partition("+")
            if int(past, 16) >= sizes.get(name, 0) or int(past, 16) % INSTRUCTION:
                yield f"{place} is not an instruction of the program of {function}"

    def _table(self, function: str, place: str, last: int) -> Iterator[str]:
        name, _, past = place.partition("+")
        size = self.sizes(function, OBJECT).get(name, 0)
        if int(past, 16) or not size:
            yield f"{place} is not a table of the program of {function}"
        elif last >= size:
            yield f"the table {place} holds {size} bytes"

    def _entry(self, function: str, place: str) -> Iterator[str]:
        name, _, past = place.partition("+")
        if int(past, 16) >= self.sizes(function, OBJECT).get(name, 0):
            yield f"{place} is not in a table of the program of {function}"

    def _unset(self, function: str, place: str) -> Iterator[str]:
        if place.startswith("stack-"):
            if int(place.removeprefix("stack-")) % WORD:
                yield f"a word of the stack is at a multiple of {WORD}"
            return
        known = self.game.arguments.get(self.symbols.by_name[function].place)
        if place not in PASSED and (known is None or place not in known.unusual):
            yield f"the map does not say that {function} reads {place} before writing it"

    def _rows(self, function: str, found: dict[str, str]) -> Iterator[str]:
        step, count = (int(word, 0) for word in found["table"].split())
        if step < 1 or count < 1 or step * count > LARGEST_TABLE or self._address(found["base"]) % WORD:
            yield "the rows are not a table"
        if found["least"] and int(found["least"], 0) > int(found["most"], 0):
            yield "the bounds of the argument are not a range"
        elif found["least"]:
            yield from self._within(function, int(found["least"], 0), int(found["most"], 0))
        prototype = self.prototypes.get(function)
        if prototype is not None and not is_pointer(prototype.result):
            yield f"{function} gives no pointer"

    def _within(self, function: str, least: int, most: int) -> Iterator[str]:
        prototype = self.prototypes.get(function)
        if prototype is None:
            yield f"{function} has no prototype"
            return
        kind = self.types[prototype.parameters[0][1]] if prototype.parameters else None
        if kind is None or not kind.holds(least, most):
            yield f"the first argument of {function} is no integer that holds {least} to {most}"

    def _buffer(self, function: str, rank: int, size: int) -> Iterator[str]:
        if size > LARGEST_BUFFER:
            yield f"a buffer holds {LARGEST_BUFFER} bytes at most"
        prototype = self.prototypes.get(function)
        if prototype is None:
            yield f"{function} has no prototype"
            return
        kinds = [kind for _, kind in prototype.parameters]
        if returns_through_memory(prototype, self.types):
            kinds.insert(0, f"{prototype.result} *")
        if rank >= len(kinds) or not is_pointer(kinds[rank]):
            yield f"the parameter {rank} of {function} is not a pointer"

    def _domain(self, found: dict[str, str]) -> Iterator[str]:
        step, count, offset, length = (int(word, 0) for word in found["field"].split())
        if step < 1 or count < 1 or length < 1 or step * count > LARGEST_TABLE or not 0 <= offset <= step - length:
            yield "the field is not inside its table"
        if "whole" in found:
            start = offset if found["pointer"] else self._address(found["base"]) + offset
            yield from self._whole(start, step, length, int(found["whole"], 0), found["apart"])
            return
        highest, mask = [*(int(word, 0) for word in found["top"].split()), 255][:2]
        if not 0 <= highest <= 255 or not 0 < mask <= 255 or highest & ~mask:
            yield "the maximum is not a byte under its mask"

    @staticmethod
    def _whole(start: int, step: int, length: int, highest: int, apart: str | None) -> Iterator[str]:
        if length not in WHOLE_LENGTHS:
            yield "a whole field holds 1, 2 or 4 bytes"
            return
        past = 1 << 8 * length
        if start % length or step % length:
            yield "a whole field stands at a multiple of its length"
        if not 0 <= highest < past - 1:
            yield "the maximum bounds nothing"
        if apart is not None and not highest < int(apart, 0) < past:
            yield "the value apart is not above the maximum or does not fit"

    def _address(self, base: str) -> int:
        if base in self.symbols.by_name:
            return self.symbols.by_name[base].address
        return int(base, 16) if ADDRESS.fullmatch(base) else 0

    def _known(self, base: str) -> bool:
        if base in self.symbols.by_name:
            return True
        if ADDRESS.fullmatch(base) is None:
            return False
        return any(extent.start <= int(base, 16) < extent.end for extent in self.game.extents.values())

    def _data(self) -> Iterator[Refusal]:
        path = f"{FOLDER}/data.txt"
        order: Callable[[str], int] = MODULES.index
        before = (-1, 0)
        for line, row in rows_of(self.tree, path):
            found = DATA.fullmatch(row)
            if found is None or found["module"] not in MODULES:
                yield Refusal(path, line, "write <module> 0x<address> <bytes> <symbol> [pointers : 0x<offset> ...]")
                continue
            address, size = int(found["address"], 16), int(found["size"])
            place = (order(found["module"]), address)
            if place < before:
                yield Refusal(path, line, "the extents overlap or are not sorted by module, then by address")
            if address + size > self.game.extents[found["module"]].end:
                yield Refusal(path, line, f"the extent goes past the end of {found['module']}")
            symbol = self.symbols.by_name.get(found["name"])
            unnamed = f"{found['module'].replace('-', '_')}_{address:08x}"
            named = symbol is not None and not symbol.is_function and symbol.place == (found["module"], address)
            if not named and (symbol is not None or found["name"] != unnamed):
                yield Refusal(path, line, f"{found['name']} is not the data symbol of this address")
            offsets = [int(offset, 16) for offset in found["pointers"].split()[2:]]
            if offsets != sorted(set(offsets)) or any(offset % 4 or offset + 4 > size for offset in offsets):
                yield Refusal(path, line, "the offsets of the pointers are not sorted words of the extent")
            before = (place[0], address + size)
