from __future__ import annotations

import hashlib
import json
import re
from collections.abc import Iterable, Iterator
from dataclasses import astuple, dataclass

from bounds import facts_in
from gamemap import GameMap
from layout import Kind
from objects import Body, Object, Programs
from symbols import Symbol, Symbols
from tree import Tree
from walk import Prototype, is_aggregate, is_pointer

OWN = {"inside", "mark", "program"}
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
        self.domains = list(facts_in(tree, "domains.txt"))
        self.unset = {row["function"] for row in self.facts if "unset" in row and symbols.is_function(row["function"])}

    def fingerprints(self, objects: Iterable[Object]) -> list[Fingerprint]:
        kept = list(objects)
        programs = Programs(kept)
        found = []
        for each in kept:
            for name, function in each.functions.items():
                symbol = self.symbols.by_name.get(name)
                if symbol is not None and symbol.is_function:
                    body = each.body(function)
                    interface = self.interface(symbol, body, programs.common)
                    found.append(Fingerprint(symbol.module, f"{symbol.address:#010x}", name, fingerprint_of(body, programs), interface))
        return sorted(found, key=lambda each: (each.module, each.address))

    def interface(self, symbol: Symbol, body: Body, common: frozenset[str]) -> str:
        used = {name for name in (*body.calls, *body.taken, symbol.name) if self.symbols.is_function(name)}
        unset = self._unset_for(body, used, common)
        parts = {
            "prototypes": sorted([*self.symbols.by_name[name].place, *self._layout(name)] for name in used),
            "facts": sorted([*self._facts(symbol, used, unset), *self._domains(symbol)]),
        }
        return hashlib.sha256(json.dumps(parts, sort_keys=True).encode()).hexdigest()

    def _layout(self, name: str) -> list[list[int]]:
        prototype = self.prototypes.get(name)
        if prototype is None:
            return []
        kinds = (prototype.result, *(kind for _, kind in prototype.parameters))
        return [[] if kind == "void" else list(astuple(self.types[kind])) for kind in kinds]

    def _unset_for(self, body: Body, used: set[str], common: frozenset[str]) -> set[str]:
        if not self.unset:
            return set()
        reached = self.game.reached(self.symbols.by_name[name].place for name in used)
        unknown = [name for name in body.calls - common if not self.symbols.is_function(name)]
        if body.indirect or unknown or self.game.has_unknown_calls(reached):
            return self.unset
        return {name for name in self.unset if self.symbols.by_name[name].place in reached}

    def _facts(self, symbol: Symbol, used: set[str], unset: set[str]) -> Iterator[str]:
        for row in self.facts:
            words = row["fact"].split()
            function = row.get("function", "")
            if "parameter" in row:
                yield from (f"parameter {place} {bounds_of(row)}" for place in self._holders(row["parameter"], used))
            elif "table" in row and function in used:
                yield f"rows {self._placed(function)} {self._rows(row)}"
            elif OWN & row.keys() and words[0] != "access" and function == symbol.name:
                yield " ".join(self._placed(word) for word in words)
            elif not OWN & row.keys() and function in (unset if "unset" in row else used):
                bounds = bounds_of(row) if "low" in row else ""
                yield " ".join([*(self._placed(word) for word in (words[:2] if bounds else words)), bounds])

    def _rows(self, row: dict[str, str]) -> str:
        within = f" within {int(row['least'], 0)} {int(row['most'], 0)}" if "least" in row else ""
        return f"{row['pointer']}{self._placed(row['base'])} {numbers_of(row['table'])}{within}{row.get('null', '')}"

    def _holders(self, parameter: str, used: set[str]) -> Iterator[str]:
        for name in used & self.prototypes.keys():
            for rank, (given, kind) in enumerate(self.prototypes[name].parameters):
                if given == parameter and not is_pointer(kind) and not is_aggregate(kind):
                    yield f"{self._placed(name)} {rank}"

    def _domains(self, symbol: Symbol) -> Iterator[str]:
        reached = {address for _, address in self.game.cells_reached(symbol.place)} if self.domains else set()
        for row in self.domains:
            pointer = row["pointer"]
            known = self.symbols.by_name.get(row["base"])
            base = int(row["base"], 16) if known is None else known.address
            numbers = numbers_of(row["field"] + row.get("top", ""))
            whole = f" whole {numbers_of(row['whole'] + ' ' + row.get('apart', ''))}" if "whole" in row else ""
            end = base + (1 if pointer else numbers[0] * numbers[1])
            if row["every"] == symbol.name or (row["every"] == "*" and any(base <= address < end for address in reached)):
                yield f"domain {row['every'] == '*'} {pointer}{self._placed(row['base'])} {numbers}{whole}"

    def _placed(self, word: str) -> str:
        before, colon, place = word.rpartition(":")
        head = SYMBOL.match(place)
        known = None if head is None else self.symbols.by_name.get(head[0])
        return word if known is None else f"{before}{colon}{known.module}:{known.address:#010x}{place.removeprefix(known.name)}"


def fingerprint_of(body: Body, programs: Programs) -> str:
    reached = sorted(each.fingerprint for each in programs.beside(body).values())
    if not reached:
        return body.fingerprint
    return hashlib.sha256(json.dumps([body.fingerprint, reached]).encode()).hexdigest()


def numbers_of(words: str) -> list[int]:
    return [int(word, 0) for word in words.split()]


def bounds_of(row: dict[str, str]) -> str:
    return f"{int(row['low'], 0)} {int(row['high'], 0)}"
