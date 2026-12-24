from __future__ import annotations

import re
from collections.abc import Callable, Iterator

from gamemap import GameMap
from report import Refusal
from symbols import FOLDER, Symbols, path_of, rows_of
from tree import MODULES, Tree

NUMBER = r"-?(?:0x[0-9a-f]+|\d+)"
WIDEST = 1 << 32
LONGEST_REASON = 300
SEPARATOR = " : "
REASON = re.compile(r"[\x20-\x21\x23-\x7e]+")
EXPECTED = {
    "analyses.txt": "<gcc or clang> <source> <function> <warning>",
    "ranges.txt": "result <function> <min> <max>, parameter <name> <min> <max> or buffer <function> <rank> <bytes>",
    "domains.txt": "<function or *> <base or @pointer> <step> <count> <offset> <length> <maximum> [mask]",
    "infeasible.txt": "<function> 0x<address> <taken or passed>",
    "justified.txt": "result <function> or strict <function> <cell> <call>",
}
FORMS = {
    "analyses.txt": (r"(?:gcc|clang) \S+ \w+ [\w.-]+",),
    "ranges.txt": (
        rf"(?P<kind>result) (?P<function>\w+) (?P<low>{NUMBER}) (?P<high>{NUMBER})",
        rf"(?P<kind>parameter) (?P<parameter>\w+) (?P<low>{NUMBER}) (?P<high>{NUMBER})",
        r"(?P<kind>buffer) (?P<function>\w+) \d+ [1-9]\d*",
    ),
    "domains.txt": (rf"(?P<every>\w+|\*) @?(?P<base>\w+)(?: {NUMBER}){{5,6}}",),
    "infeasible.txt": (r"(?P<function>\w+) (?P<inside>0x[0-9a-f]{8}) (?:taken|passed)",),
    "justified.txt": (r"result (?P<function>\w+)", r"strict (?P<function>\w+) \S+ \S+"),
}
DATA = re.compile(r"(?P<module>\S+) (?P<address>0x[0-9a-f]{8}) (?P<size>[1-9]\d*) (?P<name>\w+)(?P<pointers>(?: pointers :(?: 0x[0-9a-f]+)+)?)")


class Bounds:
    def __init__(self, tree: Tree, game: GameMap, symbols: Symbols, parameters: frozenset[str]) -> None:
        self.tree, self.game, self.symbols, self.parameters = tree, game, symbols, parameters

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
            key, mark, reason = row.partition(SEPARATOR)
            if not mark or not reason.strip():
                yield Refusal(path, line, "no reason after the colon")
            elif len(reason) > LONGEST_REASON or REASON.fullmatch(reason) is None:
                yield Refusal(path, line, f"the reason is one sentence without a quotation, {LONGEST_REASON} characters at most")
            forms = (re.fullmatch(form, key) for form in FORMS[name])
            found = next((form for form in forms if form is not None), None)
            if found is None:
                yield Refusal(path, line, f"write {EXPECTED[name]}")
                continue
            yield from (Refusal(path, line, cause) for cause in self._causes(found.groupdict()))
            if key in keys:
                yield Refusal(path, line, f"the same line is at {path}:{keys[key]}")
            if row < before:
                yield Refusal(path, line, "the lines are not sorted")
            keys.setdefault(key, line)
            before = row

    def _causes(self, found: dict[str, str]) -> Iterator[str]:
        function = found.get("function") or found.get("every", "*")
        if function != "*" and not self.symbols.is_function(function):
            yield f"{function} is not a function of {FOLDER}"
        if "parameter" in found and found["parameter"] not in self.parameters:
            yield f"no prototype has a parameter named {found['parameter']}"
        if "low" in found:
            low, high = int(found["low"], 0), int(found["high"], 0)
            if low > high or max(abs(low), abs(high)) >= WIDEST:
                yield "the bounds are not a range of 32 bits"
        if "base" in found and not self._known(found["base"]):
            yield f"{found['base']} is neither a symbol nor an address of a module"
        if "inside" in found and self.symbols.is_function(function):
            place = self.symbols.by_name[function].place
            size = self.game.functions[place].size
            if not place[1] <= int(found["inside"], 16) < place[1] + size:
                yield f"{found['inside']} is outside {function}"

    def _known(self, base: str) -> bool:
        if base in self.symbols.by_name:
            return True
        if re.fullmatch(r"0x[0-9a-f]{8}", base) is None:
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
