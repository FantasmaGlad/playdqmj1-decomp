from __future__ import annotations

import functools
from collections.abc import Iterable, Iterator
from contextlib import contextmanager
from dataclasses import dataclass

from report import Refused
from tree import MODULES, Tree

Place = tuple[str, int]
REGISTERS = 4


@contextmanager
def expected(path: str) -> Iterator[None]:
    try:
        yield
    except (KeyError, TypeError, ValueError) as error:
        raise Refused(path, 0, f"not of the form that this check reads: {error!r}") from error


@dataclass(frozen=True)
class Mapped:
    size: int
    origin: str
    calls: frozenset[tuple[str | None, int]]
    indirect: int
    cells: frozenset[tuple[str | None, int]]


@dataclass(frozen=True)
class Arguments:
    read: frozenset[int]
    uncertain: dict[int, str]
    unusual: tuple[str, ...]


def word_of(argument: str) -> int | None:
    if argument.startswith("stack"):
        return REGISTERS + int(argument.removeprefix("stack"))
    register = int(argument.removeprefix("r"))
    return register if register < REGISTERS else None


@dataclass(frozen=True)
class Extent:
    start: int
    end: int


class GameMap:
    def __init__(self, tree: Tree) -> None:
        self.tree = tree

    @functools.cached_property
    def functions(self) -> dict[Place, Mapped]:
        found = {}
        for module, facts in self._facts.items():
            origins = self._origins(module)
            with expected(f"map/{module}/facts.json"):
                for each in facts["functions"]:
                    address = int(each["address"], 16)
                    calls = frozenset((call["module"], int(call["address"], 16)) for call in each["calls"])
                    cells = frozenset((cell["module"], int(cell["address"], 16)) for cell in (*each["reads"], *each["writes"]))
                    origin = origins.get(address, "unknown")
                    found[module, address] = Mapped(each["size"], origin, calls, len(each["indirect_calls"]), cells)
        return found

    def reached(self, starts: Iterable[Place]) -> frozenset[Place]:
        seen = set(starts)
        waiting = list(seen)
        while waiting:
            called = {place for place in self.functions[waiting.pop()].calls if place in self.functions} - seen
            seen |= called
            waiting.extend(called)
        return frozenset(seen)

    def has_unknown_calls(self, places: Iterable[Place]) -> bool:
        functions = (self.functions[place] for place in places)
        return any(function.indirect or not function.calls <= self.functions.keys() for function in functions)

    def cells_reached(self, start: Place) -> frozenset[tuple[str | None, int]]:
        return frozenset(cell for place in self.reached((start,)) for cell in self.functions[place].cells)

    @functools.cached_property
    def extents(self) -> dict[str, Extent]:
        found = {}
        for module, facts in self._facts.items():
            with expected(f"map/{module}/facts.json"):
                image = facts["image"]
                start = int(image["address"], 16)
                found[module] = Extent(start, start + image["size"] + image["zeroed"])
        return found

    @functools.cached_property
    def arguments(self) -> dict[Place, Arguments]:
        found = {}
        for module, flow in self.flows.items():
            with expected(f"map/{module}/flow.json"):
                for each in flow["functions"]:
                    read = {word_of(name) for name in each["arguments"]} | {REGISTERS + rank for rank in each["stack_arguments"]}
                    doubts = {word_of(row["argument"]): row["reason"] for row in each["uncertain_arguments"]}
                    uncertain = {word: reason for word, reason in doubts.items() if word is not None}
                    found[module, int(each["address"], 16)] = Arguments(frozenset(read), uncertain, tuple(each["unusual_registers"]))
        return found

    @functools.cached_property
    def flows(self) -> dict[str, dict]:
        found = {module: self.tree.mapped(f"map/{module}/flow.json") for module in MODULES}
        return {module: flow for module, flow in found.items() if flow is not None}

    @functools.cached_property
    def _facts(self) -> dict[str, dict]:
        return {module: self._required(f"map/{module}/facts.json") for module in MODULES}

    def _required(self, path: str) -> dict:
        content = self.tree.mapped(path)
        if content is None:
            raise Refused("map.lock", 0, f"{path} is not pinned")
        return content

    def _origins(self, module: str) -> dict[int, str]:
        notes = self.tree.mapped(f"map/{module}/notes.json") or {"entries": []}
        with expected(f"map/{module}/notes.json"):
            functions = [each for each in notes["entries"] if each["kind"] == "function"]
            return {int(each["address"], 16): each["origin"]["value"] for each in functions}
