from __future__ import annotations

from collections.abc import Iterator

from gamemap import GameMap
from objects import Object
from report import Refusal
from tree import Tree


def check_drafts(tree: Tree, game: GameMap, objects: list[Object]) -> Iterator[Refusal]:
    written = {}
    for each in objects:
        for name in each.functions:
            symbol = each.symbols.by_name.get(name)
            if symbol is not None:
                written[f"code/{symbol.module}/{symbol.address:#010x}.c"] = each.source
    for (module, address), mapped in sorted(game.functions.items()):
        draft = f"code/{module}/{address:#010x}.c"
        if draft in written and draft in tree.drafts:
            yield Refusal(draft, 0, f"{written[draft]} holds this function: delete its draft")
        if mapped.origin == "game" and draft not in written and draft not in tree.drafts:
            yield Refusal(draft, 0, "this function of the game has neither C nor a draft")
