from __future__ import annotations

import hashlib
import re
from collections.abc import Iterable, Iterator

from objects import Object
from report import Refusal
from symbols import rows_of
from tree import Tree

PATH = "objects.lock"
ROW = re.compile(r"([0-9a-f]{64})  (\S+)")


def digests_of(objects: Iterable[Object]) -> dict[str, str]:
    return {each.path: hashlib.sha256(each.content).hexdigest() for each in objects}


def write_lock(tree: Tree, objects: Iterable[Object]) -> int:
    rows = [f"{digest}  {path}\n" for path, digest in sorted(digests_of(objects).items())]
    (tree.root / PATH).write_text("".join(rows), encoding="ascii")
    return len(rows)


def check_lock(tree: Tree, objects: Iterable[Object]) -> Iterator[Refusal]:
    built = digests_of(objects)
    locked: dict[str, str] = {}
    before = ""
    for line, row in rows_of(tree, PATH):
        found = ROW.fullmatch(row)
        if found is None or found[2] <= before:
            yield Refusal(PATH, line, "write <SHA-256>  <object>, sorted by object: run make lock")
            continue
        before = found[2]
        locked[before] = found[1]
        if before not in built:
            yield Refusal(PATH, line, f"{before} has no source: run make lock")
        elif built[before] != found[1]:
            yield Refusal(PATH, line, f"{before} is not the locked object: run make lock after a change of the C, or use the locked compiler")
    yield from (Refusal(PATH, 0, f"{path} is not locked: run make lock") for path in sorted(built.keys() - locked.keys()))
