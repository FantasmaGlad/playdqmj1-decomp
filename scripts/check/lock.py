from __future__ import annotations

import hashlib
import re
from collections.abc import Iterable, Iterator

from elf import ALLOC, Elf, Relocation, Section, read_elf
from objects import LARGEST_OBJECT, Object
from report import Refusal
from symbols import rows_of
from tree import BUILD, Tree

PATH = "objects.lock"
ROW = re.compile(r"([0-9a-f]{64})  (\S+)")


def digests_of(objects: Iterable[Object]) -> dict[str, str]:
    return {each.path: hashlib.sha256(each.content).hexdigest() for each in objects}


def write_lock(tree: Tree, objects: Iterable[Object]) -> int:
    rows = [f"{digest}  {path}\n" for path, digest in sorted(digests_of(objects).items())]
    (tree.root / PATH).write_text("".join(rows), encoding="ascii")
    return len(rows)


def machine_code(elf: Elf) -> list[tuple]:
    def target(relocation: Relocation) -> tuple[str, int]:
        symbol = elf.symbols[relocation.symbol]
        if not symbol.is_local or symbol.section >= len(elf.sections):
            return symbol.name, 0
        return elf.sections[symbol.section].name, symbol.value

    kept = (section for section in elf.sections if section.flags & ALLOC)
    return [compared(section, [(row.offset, row.kind, *target(row)) for row in section.relocations]) for section in kept]


def compared(section: Section, targets: list[tuple]) -> tuple:
    return section.name, section.kind, section.flags, section.align, section.size, section.content, targets


def check_same_code(tree: Tree, objects: Iterable[Object], folder: str) -> Iterator[Refusal]:
    for each in objects:
        path = f"{folder}/{each.path.removeprefix(f'{BUILD}/')}"
        if machine_code(read_elf(path, tree.bytes(path, LARGEST_OBJECT))) != machine_code(each.elf):
            yield Refusal(path, 0, f"its machine code is not that of {each.path}")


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
