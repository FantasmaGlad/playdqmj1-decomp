from __future__ import annotations

from collections.abc import Iterator

from clang import Prototype
from lexer import Source
from report import Refusal
from tree import Tree

RANKS = {
    **dict.fromkeys(("lib", "system"), 0),
    **dict.fromkeys(("graphics", "sound", "text"), 1),
    **dict.fromkeys(("monster", "skill", "item", "save", "script"), 2),
    **dict.fromkeys(("battle", "field", "menu", "net"), 3),
}
CONTRACTS = "nintendo"
TYPES = "types.h"


def subsystem_of(path: str) -> str:
    inside = path.removeprefix("include/")
    return inside.split("/", 1)[0] if "/" in inside else ""


def includes_of(source: Source) -> Iterator[tuple[int, str]]:
    for directive in source.directives:
        if [token.text for token in directive[1:2]] == ["include"] and len(directive) == 3:
            yield directive[0].line, directive[2].text.strip('"')


def check_layers(tree: Tree, sources: list[Source]) -> Iterator[Refusal]:
    for path in tree.files:
        if (path.startswith("include/") or subsystem_of(path) in RANKS) and not path.endswith((".c", ".h")):
            yield Refusal(path, 0, "neither C nor a header")
    graph: dict[str, list[str]] = {}
    for source in sources:
        own = subsystem_of(source.path)
        if own not in RANKS and source.path != f"include/{TYPES}" and not source.path.startswith(f"include/{CONTRACTS}/"):
            yield Refusal(source.path, 0, "neither in a known part of the game nor in include/")
            continue
        for line, name in includes_of(source):
            target = f"include/{name}"
            if target not in tree.headers:
                yield Refusal(source.path, line, f"{target} is not a header of the repository")
                continue
            graph.setdefault(source.path, []).append(target)
            if name != TYPES and not admitted(own, subsystem_of(target)):
                yield Refusal(source.path, line, f"{own or TYPES} does not depend on {subsystem_of(target)}")
    yield from (Refusal(path, 0, "it includes itself through other headers") for path in cycles(graph))


def admitted(own: str, other: str) -> bool:
    if other == CONTRACTS or own == other:
        return own != ""
    return own in RANKS and other in RANKS and RANKS[other] <= RANKS[own]


def cycles(graph: dict[str, list[str]]) -> list[str]:
    found = []
    for start in sorted(graph):
        seen, waiting = set(), list(graph[start])
        while waiting:
            path = waiting.pop()
            if path not in seen:
                seen.add(path)
                waiting.extend(graph.get(path, ()))
        if start in seen:
            found.append(start)
    return found


def check_homes(prototypes: tuple[Prototype, ...], owners: dict[str, str]) -> Iterator[Refusal]:
    for each in prototypes:
        if each.name not in owners:
            continue
        home, own = subsystem_of(each.path), subsystem_of(owners[each.name])
        if home != own and (home not in RANKS or RANKS[home] >= RANKS[own]):
            yield Refusal(each.path, each.line, f"the prototype of {each.name} belongs to include/{own}/")
