from __future__ import annotations

import re
from collections import Counter
from collections.abc import Iterator
from dataclasses import dataclass

from clang import Options
from gamemap import Arguments, GameMap
from layout import WORD, measure
from report import Refusal
from symbols import Symbols
from tree import Tree
from walk import Prototype, is_aggregate

UNUSED = re.compile(r"unused(?:_\d+)?")


@dataclass(frozen=True)
class Slot:
    name: str
    words: range


def slots_of(prototype: Prototype, sizes: dict[str, tuple[int, int]]) -> list[Slot]:
    hidden = is_aggregate(prototype.result) and sizes[prototype.result][0] > WORD
    slots = [Slot("the pointer of its result", range(1))] if hidden else []
    for rank, (name, kind) in enumerate(prototype.parameters):
        size, align = sizes[kind]
        start = slots[-1].words.stop if slots else 0
        start += start % 2 if align > WORD else 0
        slots.append(Slot(name or f"its parameter {rank}", range(start, start + (size + WORD - 1) // WORD)))
    return slots


def disagreements(slots: list[Slot], given: Arguments) -> Iterator[str]:
    held = {word for slot in slots for word in slot.words}
    size = slots[-1].words.stop if slots else 0
    for word in sorted(given.read - held):
        yield f"reads the word {word} of its arguments, its prototype has {size}"
    for slot in slots:
        words = set(slot.words)
        unused = UNUSED.fullmatch(slot.name) is not None
        if unused and words & given.read:
            yield f"reads {slot.name}: name it for its role"
        if not unused and not words & (given.read | given.uncertain.keys()):
            yield f"never reads {slot.name}: name it unused"


def doubts(slots: list[Slot], given: Arguments) -> Iterator[str]:
    held = {word for slot in slots if UNUSED.fullmatch(slot.name) is None for word in slot.words}
    for word, reason in sorted(given.uncertain.items()):
        if word not in held:
            yield f"may read the word {word} of its arguments, {reason}: its prototype does not say so"


def check_arguments(tree: Tree, options: Options, game: GameMap, symbols: Symbols, prototypes: tuple[Prototype, ...], notes: list[Refusal]) -> Iterator[Refusal]:
    placed = [each for each in prototypes if symbols.is_function(each.name)]
    kinds = {kind for each in placed for _, kind in each.parameters} | {each.result for each in placed if is_aggregate(each.result)}
    sizes = measure(tree, options, sorted(kinds))
    unread = Counter(symbols.by_name[each.name].module for each in placed) - Counter(dict.fromkeys(game.flows, len(placed)))
    for module, count in sorted(unread.items()):
        yield Refusal("map.lock", 0, f"map/{module}/flow.json is not pinned: the arguments of {count} functions are not checked")
    for each in placed:
        place = symbols.by_name[each.name].place
        if place[0] in unread:
            continue
        read = game.arguments.get(place)
        if read is None:
            yield Refusal(each.path, each.line, f"map/{place[0]}/flow.json says nothing of {each.name}")
            continue
        slots = slots_of(each, sizes)
        yield from (Refusal(each.path, each.line, f"{each.name} {cause}") for cause in disagreements(slots, read))
        notes.extend(Refusal(each.path, each.line, f"{each.name} {doubt}") for doubt in doubts(slots, read))
