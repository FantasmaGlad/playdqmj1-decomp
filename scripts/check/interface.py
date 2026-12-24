from __future__ import annotations

import hashlib
import json
import re
from collections.abc import Iterable, Iterator
from dataclasses import astuple, dataclass

from bounds import facts_in
from gamemap import GameMap
from layout import Kind
from objects import Body, Object, common_functions
from symbols import Symbol, Symbols
from tree import Tree
from walk import Prototype, is_aggregate, is_pointer

SYMBOL = re.compile(r"[A-Za-z_]\w*")
LISTS = ("ranges.txt", "infeasible.txt", "justified.txt")


@dataclass(frozen=True)
class Fingerprint:
    module: str
    address: str
    name: str
    object: str
    interface: str


class Interfaces:
    def __init__(self, tree: Tree, game: GameMap, symbols: Symbols, prototypes: tuple[Prototype, ...], types: dict[str, Kind]) -> None:
        self.game, self.symbols, self.types = game, symbols, types
        self.prototypes = {each.name: each for each in prototypes}
        self.facts = [row for name in LISTS for row in facts_in(tree, name)]
        self.common: dict[str, Object] = {}
        self.domains = list(facts_in(tree, "domains.txt"))

    def fingerprints(self, objects: Iterable[Object]) -> list[Fingerprint]:
        kept = list(objects)
        self.common = {name: each for each in kept for name in common_functions(kept) & each.functions.keys()}
        found = []
        for each in kept:
            for name, function in each.functions.items():
                symbol = self.symbols.by_name.get(name)
                if symbol is not None and symbol.is_function:
                    body = each.body(function)
                    interface = self.interface(symbol, body)
                    found.append(Fingerprint(symbol.module, f"{symbol.address:#010x}", name, self.object(body), interface))
        return sorted(found, key=lambda each: (each.module, each.address))

    def object(self, body: Body) -> str:
        waiting = sorted((body.calls | body.taken) & self.common.keys())
        reached: dict[str, str] = {}
        while waiting:
            name = waiting.pop()
            if name not in reached:
                inner = self.common[name].body(self.common[name].functions[name])
                reached[name] = inner.fingerprint
                waiting.extend((inner.calls | inner.taken) & self.common.keys())
        if not reached:
            return body.fingerprint
        return hashlib.sha256(json.dumps([body.fingerprint, sorted(reached.values())]).encode()).hexdigest()

    def interface(self, symbol: Symbol, body: Body) -> str:
        used = {name for name in (*body.calls, *body.taken, symbol.name) if self.symbols.is_function(name)}
        parts = {
            "prototypes": sorted([*self.symbols.by_name[name].place, *self._layout(name)] for name in used),
            "facts": sorted([*self._facts(symbol, used), *self._domains(symbol)]),
        }
        return hashlib.sha256(json.dumps(parts, sort_keys=True).encode()).hexdigest()

    def _layout(self, name: str) -> list[list[int]]:
        prototype = self.prototypes.get(name)
        if prototype is None:
            return []
        kinds = (prototype.result, *(kind for _, kind in prototype.parameters))
        return [[] if kind == "void" else list(astuple(self.types[kind])) for kind in kinds]

    def _facts(self, symbol: Symbol, used: set[str]) -> Iterator[str]:
        for row in self.facts:
            words = row["fact"].split()
            function = row.get("function", "")
            if "parameter" in row:
                yield from (f"parameter {place} {bounds_of(row)}" for place in self._holders(row["parameter"], used))
            elif ("inside" in row or "mark" in row) and words[0] != "access" and function == symbol.name:
                yield " ".join(self._placed(word) for word in words)
            elif "inside" not in row and "mark" not in row and function in used:
                bounds = bounds_of(row) if "low" in row else ""
                yield " ".join([*(self._placed(word) for word in (words[:2] if bounds else words)), bounds])

    def _holders(self, parameter: str, used: set[str]) -> Iterator[str]:
        for name in used & self.prototypes.keys():
            for rank, (given, kind) in enumerate(self.prototypes[name].parameters):
                if given == parameter and not is_pointer(kind) and not is_aggregate(kind):
                    yield f"{self._placed(name)} {rank}"

    def _domains(self, symbol: Symbol) -> Iterator[str]:
        reached = {address for _, address in self.game.reached(symbol.place)} if self.domains else set()
        for row in self.domains:
            pointer = "@" if "@" in row["fact"].partition(":")[0] else ""
            known = self.symbols.by_name.get(row["base"])
            base = int(row["base"], 16) if known is None else known.address
            numbers = [int(word, 0) for word in (row["field"] + row["top"]).split()]
            end = base + (1 if pointer else numbers[0] * numbers[1])
            if row["every"] == symbol.name or (row["every"] == "*" and any(base <= address < end for address in reached)):
                yield f"domain {row['every'] == '*'} {pointer}{self._placed(row['base'])} {numbers}"

    def _placed(self, word: str) -> str:
        head = SYMBOL.match(word)
        known = None if head is None else self.symbols.by_name.get(head[0])
        return word if known is None else f"{known.module}:{known.address:#010x}{word.removeprefix(known.name)}"


def bounds_of(row: dict[str, str]) -> str:
    return f"{int(row['low'], 0)} {int(row['high'], 0)}"
