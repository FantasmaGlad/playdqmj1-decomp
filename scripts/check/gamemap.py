from __future__ import annotations

import functools
from collections.abc import Iterator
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
                    origin = origins.get(address, "unknown")
                    found[module, address] = Mapped(each["size"], origin, calls, len(each["indirect_calls"]))
        return found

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
    def arguments(self) -> dict[Place, int]:
        words = {}
        for module, flow in self.flows.items():
            with expected(f"map/{module}/flow.json"):
                for each in flow["functions"]:
                    registers = [int(name.removeprefix("r")) + 1 for name in each["arguments"]]
                    stacked = [REGISTERS + rank + 1 for rank in each["stack_arguments"]]
                    words[module, int(each["address"], 16)] = max([0, *registers, *stacked])
        return words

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
