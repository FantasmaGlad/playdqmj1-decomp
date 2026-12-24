from __future__ import annotations

import re
from collections.abc import Iterator
from dataclasses import dataclass, field

from layers import CONTRACTS, RANKS
from report import Refusal
from symbols import rows_of
from tree import Tree

PATH = "MAINTAINERS"
STATES = {"Maintained", "Orphan"}
FIELD = re.compile(r"(?P<key>[SMF]):\t(?P<value>\S.*)")
PATTERN = re.compile(r"(?:[\w.*-]+/)*[\w.*-]*")


@dataclass
class Entry:
    name: str
    line: int
    values: dict[str, list[tuple[int, str]]] = field(default_factory=lambda: {"S": [], "M": [], "F": []})


def entries_of(tree: Tree, refusals: list[Refusal]) -> list[Entry]:
    entries: list[Entry] = []
    fresh = True
    for line, row in rows_of(tree, PATH):
        found = FIELD.fullmatch(row)
        if row == "":
            fresh = True
        elif fresh and found is None and ":" not in row:
            entries.append(Entry(row, line))
            fresh = False
        elif found is not None and not fresh:
            entries[-1].values[found["key"]].append((line, found["value"]))
        else:
            refusals.append(Refusal(PATH, line, "write a name, then S:, M: and F: lines, each followed by a tabulation"))
    return entries


def matcher(pattern: str) -> re.Pattern[str]:
    parts = (re.escape(part) for part in pattern.split("*"))
    return re.compile("[^/]*".join(parts) + (".*" if pattern.endswith("/") else ""))


def check_maintainers(tree: Tree) -> Iterator[Refusal]:
    refusals: list[Refusal] = []
    entries = entries_of(tree, refusals)
    yield from refusals
    planned = {"proof/"} | {f"{name}/" for name in RANKS} | {f"include/{name}/" for name in (*RANKS, CONTRACTS)}
    names = [entry.name for entry in entries]
    if names != sorted(set(names)):
        yield Refusal(PATH, 0, "the names are not sorted, or one is given twice")
    covered: set[str] = set()
    for entry in entries:
        state = [value for _, value in entry.values["S"]]
        if len(state) != 1 or state[0] not in STATES or (state == ["Maintained"] and not entry.values["M"]) or not entry.values["F"]:
            yield Refusal(PATH, entry.line, f"{entry.name} needs one S: ({' or '.join(sorted(STATES))}), its M: and its F:")
        for line, pattern in entry.values["F"]:
            if PATTERN.fullmatch(pattern) is None:
                yield Refusal(PATH, line, f"{pattern} is not a pattern of files")
                continue
            matched = {path for path in tree.files if matcher(pattern).fullmatch(path)}
            if not matched and pattern not in planned:
                yield Refusal(PATH, line, f"{pattern} matches no file")
            covered |= matched
    yield from (Refusal(path, 0, f"no entry of {PATH} covers it") for path in tree.files if path not in covered)
