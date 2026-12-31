from __future__ import annotations

import json
from collections.abc import Iterable
from pathlib import Path

from objects import Object
from report import Refused
from symbols import Symbols


def _places(scene: Path) -> set[tuple[str, int]]:
    try:
        rows = json.loads(scene.read_text(encoding="utf-8"))["reaches"]
        return {(row["module"], int(row["address"], 16)) for row in rows}
    except (OSError, ValueError, KeyError, TypeError) as error:
        raise Refused(str(scene), 0, f"no list of the functions that the scene reaches: {error}") from error


def reached_by(scenes: Iterable[Path], symbols: Symbols, objects: Iterable[Object]) -> list[str]:
    places = set[tuple[str, int]]().union(*map(_places, scenes))
    written = {name for each in objects for name in each.functions}
    found = sorted(name for name in written if name in symbols.by_name and symbols.by_name[name].place in places)
    if not found:
        raise Refused("scenes", 0, "they reach no function that is written")
    return found
