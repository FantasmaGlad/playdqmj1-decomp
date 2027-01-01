from __future__ import annotations

import re
from collections.abc import Iterator
from dataclasses import dataclass

ORIGINAL, COMPILED = "infeasible.txt", "justified.txt"
BOTH, OURS, THEIRS = frozenset((ORIGINAL, COMPILED)), frozenset((COMPILED,)), frozenset((ORIGINAL,))
BYTE, PICKED, MIXED = "byte", "mask", "same"
SILENT = "silent"
UNSWEPT = "unswept"
MOST_PICKED, ALL_MIXES, MOST_HOLES = 8, 8, 16
SIX_DIGITS = 10**6
PLACE = r"[\w.]+\+0x(?:0|[1-9a-f][0-9a-f]{0,7})"
RANK = r"(?:0|[1-9]\d{0,6})"
RUN = rf"{RANK}(?:-{RANK})?"


@dataclass(frozen=True)
class Shape:
    name: str
    files: frozenset[str]
    is_fed: bool = False
    ranks: str = ""
    below: int = 0
    below_original: int = 0

    def limit(self, is_ours: bool) -> int:
        return self.below if is_ours else self.below_original or self.below


SHAPES = (
    Shape("taken", BOTH, is_fed=True),
    Shape("passed", BOTH, is_fed=True),
    Shape("equal", BOTH),
    Shape("carry", OURS, is_fed=True),
    Shape("no-carry", OURS, is_fed=True),
    Shape("zero", OURS),
    Shape("not-zero", OURS),
    Shape("negative", OURS),
    Shape("positive", OURS),
    Shape("stack-index", OURS),
    Shape(SILENT, THEIRS),
    Shape("bit", BOTH, ranks="bits", below=32),
    Shape("above", BOTH, ranks="cuts", below=32),
    Shape(PICKED, OURS, ranks="bits", below=32),
    Shape(MIXED, OURS, ranks="mixes", below=1 << MOST_HOLES),
    Shape("entry", OURS, ranks="entries", below=1024),
    Shape(BYTE, OURS, ranks="bytes", below=SIX_DIGITS),
    Shape("last", BOTH, ranks="sides", below=SIX_DIGITS, below_original=10**2),
    Shape("row", BOTH, ranks="rows", below=SIX_DIGITS, below_original=10**5),
)
RANKED = {each.name: each for each in SHAPES if each.below}


def _any_of(file: str, is_ranked: bool, *fed: bool) -> str:
    kept = (each for each in SHAPES if each.name != SILENT and file in each.files)
    return "|".join(each.name for each in kept if bool(each.below) == is_ranked and each.is_fed in fed)


ORIGINAL_SIDE = rf"(?:{_any_of(ORIGINAL, False, False, True)})"
ORIGINAL_RANK = rf"(?P<kind>{_any_of(ORIGINAL, True, False)})-(?P<ranks>{RANK})"
OUTCOME = (
    rf"(?:(?:{_any_of(COMPILED, False, True)})(?::(?P<setter>{PLACE}))?|{_any_of(COMPILED, False, False)}|{UNSWEPT}(?::(?P<entry>{PLACE}))?"
    rf"|(?P<kind>{_any_of(COMPILED, True, False)})-(?P<ranks>{RUN}(?:,{RUN})*))"
)


def runs_of(ranks: str) -> list[tuple[int, int]]:
    runs = (run.partition("-") for run in ranks.split(","))
    return [(int(low), int(high or low)) for low, _, high in runs]


def last_of(ranks: str) -> int:
    return runs_of(ranks)[-1][1]


def causes_of_ranks(kind: str, ranks: str, is_ours: bool) -> Iterator[str]:
    shape, runs = RANKED[kind], runs_of(ranks)
    limit = shape.limit(is_ours)
    if not _are_sorted(ranks, runs) or runs[-1][1] >= limit:
        yield f"the {shape.ranks} are not sorted ranks under {limit}, neighbours joined by a hyphen"
    elif kind == PICKED and sum(high - low + 1 for low, high in runs) > MOST_PICKED:
        yield f"a mask picks {MOST_PICKED} bits at most, one by one"
    elif kind == MIXED and not _are_mixes(runs):
        yield f"the mixes are under {ALL_MIXES}, or the two ends of more bits: 0 and a power of two less one"


def _are_sorted(ranks: str, runs: list[tuple[int, int]]) -> bool:
    are_apart = all(before[1] + 1 < after[0] for before, after in zip(runs, runs[1:], strict=False))
    are_rising = all(low < high for run, (low, high) in zip(ranks.split(","), runs, strict=True) if "-" in run)
    return are_apart and are_rising


def _are_mixes(runs: list[tuple[int, int]]) -> bool:
    last = runs[-1][1]
    return last < ALL_MIXES or (not last & last + 1 and runs in ([(last, last)], [(0, 0), (last, last)]))
