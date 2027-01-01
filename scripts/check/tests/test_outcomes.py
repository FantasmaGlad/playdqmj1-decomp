from __future__ import annotations

from outcomes import BYTE, SHAPES
from tests.sample import SampleCase

INFEASIBLE, JUSTIFIED = "infeasible.txt", "justified.txt"
PROGRAM = "ours pick_slot 0123456789abcdef"
NAMED: list[tuple[str, tuple[str, ...]]] = [
    (INFEASIBLE, ("taken", "passed", "equal", "silent", "bit-0", "bit-14", "bit-31", "above-0", "above-1", "above-31")),
    (INFEASIBLE, ("last-0", "last-1", "last-99", "row-0", "row-17", "row-99999")),
    (JUSTIFIED, ("equal", "stack-index", "bit-14", "bit-0-31", "above-0", "above-1,4", "mask-6", "mask-0-7", "mask-24-31")),
    (JUSTIFIED, ("same-0", "same-1", "same-0-7", "same-15", "same-0,15", "same-0,65535", "entry-0-4,7,9-1023", "byte-0", "byte-0-2")),
    (JUSTIFIED, ("last-0", "last-0-1", "last-1,3", "last-100", "last-999999", "row-0", "row-0-3,7", "row-100000", "row-999999")),
]
INVENTED = (
    "near", "equals", "EQUAL", "bit", "bit-", "bit14", "bit--1", "bit-014", "bits-1", "above", "mask", "same_1", "entry", "byte", "zero-1", "carry-1", "case-1",
    "stack-index-1", "stack-index:pick_slot+0x0", "zero:pick_slot+0x0", "not-zero:pick_slot+0x0", "negative:pick_slot+0x0", "positive:pick_slot+0x0",
    "equal:pick_slot+0x0", "bit-1:pick_slot+0x0", "above-0:pick_slot+0x0", "taken:", "taken,passed", "0",
    "silent-3", "silent-0", "silent:pick_slot+0x0", "silents", "last", "last-", "last0", "last--1", "last-01", "lasts-0", "last-0:pick_slot+0x0", "row", "row-", "row0", "row-a", "row-01", "rows-0", "row-0:pick_slot+0x0",
)
ELSEWHERE = ("ranges.txt", "domains.txt", "calls.txt", "analyses.txt", JUSTIFIED)
ONLY_OURS = ("carry", "no-carry", "zero", "not-zero", "negative", "positive", "stack-index", "mask-6", "same-1", "entry-1", "byte-1")
FALSE: list[tuple[str, str, str]] = [
    (INFEASIBLE, "bit-32", r"infeasible\.txt:1: the bits are not sorted ranks under 32"),
    (INFEASIBLE, "above-32", r"infeasible\.txt:1: the cuts are not sorted ranks under 32"),
    (INFEASIBLE, "bit-1,3", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "bit-1-3", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "taken:pick_slot+0x0", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "last-100", r"infeasible\.txt:1: the sides are not sorted ranks under 100,"),
    (INFEASIBLE, "row-100000", r"infeasible\.txt:1: the rows are not sorted ranks under 100000,"),
    (INFEASIBLE, "last-0-1", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "last-1,3", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "row-0-3", r"infeasible\.txt:1: write <function>"),
    (INFEASIBLE, "row-1,3", r"infeasible\.txt:1: write <function>"),
    (JUSTIFIED, "last-3,1", r"the sides are not sorted ranks under 1000000,"),
    (JUSTIFIED, "last-1000000", r"the sides are not sorted ranks under 1000000,"),
    (JUSTIFIED, "row-1,2", r"the rows are not sorted ranks under 1000000,"),
    (JUSTIFIED, "row-0-1000000", r"the rows are not sorted ranks under 1000000,"),
    (JUSTIFIED, "bit-3,1", r"the bits are not sorted ranks under 32"),
    (JUSTIFIED, "bit-1,2", r"the bits are not sorted ranks under 32"),
    (JUSTIFIED, "bit-30-32", r"the bits are not sorted ranks under 32"),
    (JUSTIFIED, "mask-32", r"the bits are not sorted ranks under 32"),
    (JUSTIFIED, "mask-0-8", r"a mask picks 8 bits at most"),
    (JUSTIFIED, "same-8", r"the mixes are under 8, or the two ends"),
    (JUSTIFIED, "same-0-15", r"the mixes are under 8, or the two ends"),
    (JUSTIFIED, "same-1,15", r"the mixes are under 8, or the two ends"),
    (JUSTIFIED, "same-15,31", r"the mixes are under 8, or the two ends"),
    (JUSTIFIED, "same-131071", r"the mixes are not sorted ranks under 65536"),
    (JUSTIFIED, "byte-1000000", r"the bytes are not sorted ranks under 1000000,"),
    (JUSTIFIED, "byte-999999", r"^rom/eur/justified\.txt:1: the table doubled\+0x0 holds 3 bytes$"),
    (JUSTIFIED, "byte-3", r"the table doubled\+0x0 holds 3 bytes"),
    (JUSTIFIED, "byte-0-3", r"the table doubled\+0x0 holds 3 bytes"),
]
PLACED: list[tuple[str, str]] = [
    ("weigh+0x0 byte-0", r"weigh\+0x0 is not a table of the program of pick_slot"),
    ("doubled+0x1 byte-0", r"doubled\+0x1 is not a table of the program of pick_slot"),
    ("nowhere+0x0 byte-0", r"nowhere\+0x0 is not a table of the program of pick_slot"),
    ("doubled+0x0 taken", r"doubled\+0x0 is not an instruction of the program of pick_slot"),
    ("doubled+0x0 entry-0", r"doubled\+0x0 is not an instruction of the program of pick_slot"),
    ("nowhere+0x0 equal", r"nowhere\+0x0 is not an instruction of the program of pick_slot"),
    ("weigh+0x2 stack-index", r"weigh\+0x2 is not an instruction of the program of pick_slot"),
    ("doubled+0x0 row-0", r"doubled\+0x0 is not an instruction of the program of pick_slot"),
    ("doubled+0x0 last-0", r"doubled\+0x0 is not an instruction of the program of pick_slot"),
]


def line_of(file: str, outcome: str) -> str:
    if file == INFEASIBLE:
        return f"pick_slot 0x021f0044 {outcome} : a\n"
    place = "doubled+0x0" if outcome.startswith(f"{BYTE}-") else "weigh+0x4"
    return f"{PROGRAM} {place} {outcome} : a\n"


class Outcomes(SampleCase):
    def refused(self, file: str, text: str) -> str:
        with self.written({f"rom/eur/{file}": text}, built=False):
            return "\n".join(self.sample.refusals("bounds"))

    def test_each_form_is_admitted_in_its_files_alone(self) -> None:
        self.assertEqual(len({each.name for each in SHAPES}), 19)
        for shape in SHAPES:
            outcome = f"{shape.name}-0" if shape.below else shape.name
            for file in (INFEASIBLE, JUSTIFIED):
                with self.subTest(outcome=outcome, file=file):
                    self.assertRegex(self.refused(file, line_of(file, outcome)), r"^$" if file in shape.files else r"txt:1: write ")

    def test_a_line_of_the_original_is_refused_in_another_file(self) -> None:
        for outcome in ("last-0", "row-0"):
            for file in ELSEWHERE:
                with self.subTest(outcome=outcome, file=file):
                    self.assertRegex(self.refused(file, line_of(INFEASIBLE, outcome)), rf"{file}:1: write ")

    def test_what_the_test_bench_names_is_admitted(self) -> None:
        for file, outcomes in NAMED:
            for outcome in outcomes:
                with self.subTest(outcome=outcome, file=file):
                    self.assertEqual(self.refused(file, line_of(file, outcome)), "")

    def test_a_form_that_is_invented_is_refused(self) -> None:
        for outcome in INVENTED:
            for file in (INFEASIBLE, JUSTIFIED):
                with self.subTest(outcome=outcome, file=file):
                    self.assertRegex(self.refused(file, line_of(file, outcome)), r"txt:1: write ")

    def test_an_outcome_of_the_c_alone_is_refused_for_the_original(self) -> None:
        for outcome in ONLY_OURS:
            with self.subTest(outcome):
                self.assertEqual(self.refused(JUSTIFIED, line_of(JUSTIFIED, outcome)), "")
                self.assertRegex(self.refused(INFEASIBLE, line_of(INFEASIBLE, outcome)), r"infeasible\.txt:1: write <function>")

    def test_a_silent_store_is_one_of_the_original(self) -> None:
        self.assertEqual(self.refused(INFEASIBLE, line_of(INFEASIBLE, "silent")), "")
        self.assertRegex(self.refused(JUSTIFIED, line_of(JUSTIFIED, "silent")), r"^rom/eur/justified\.txt:1: write ")
        self.assertRegex(self.refused(INFEASIBLE, line_of(INFEASIBLE, "silent-3")), r"^rom/eur/infeasible\.txt:1: write ")

    def test_a_silent_store_stands_beside_a_side_of_the_same_instruction(self) -> None:
        for side in ("equal", "passed"):
            with self.subTest(side):
                lines = line_of(INFEASIBLE, side) + line_of(INFEASIBLE, "silent")
                self.assertEqual(self.refused(INFEASIBLE, lines), "")
        store = line_of(INFEASIBLE, "silent")
        self.assertRegex(self.refused(INFEASIBLE, store + store.replace(": a", ": b")), r"pick_slot 0x021f0044 silent is already at")
        sides = line_of(INFEASIBLE, "passed") + line_of(INFEASIBLE, "taken")
        self.assertRegex(self.refused(INFEASIBLE, sides), r"pick_slot 0x021f0044 is already at")

    def test_a_rank_that_cannot_be_is_refused(self) -> None:
        for file, outcome, cause in FALSE:
            with self.subTest(outcome=outcome, file=file):
                self.assertRegex(self.refused(file, line_of(file, outcome)), cause)

    def test_a_byte_is_in_a_table_and_the_rest_at_an_instruction(self) -> None:
        for told, cause in PLACED:
            with self.subTest(told):
                self.assertRegex(self.refused(JUSTIFIED, f"{PROGRAM} {told} : a\n"), cause)
        away = f"{PROGRAM} doubled+0x0 byte-0 : a\n".replace("pick_slot", "draw_below")
        self.assertRegex(self.refused(JUSTIFIED, away), r"doubled\+0x0 is not a table of the program of draw_below")

    def test_one_instruction_has_several_ranks_and_each_of_them_once(self) -> None:
        lines = [line_of(INFEASIBLE, outcome) for outcome in ("above-0", "bit-14", "bit-15", "passed")]
        self.assertEqual(self.refused(INFEASIBLE, "".join(lines)), "")
        twice = lines[1] + lines[1].replace(": a", ": b")
        self.assertRegex(self.refused(INFEASIBLE, twice), r"pick_slot 0x021f0044 bit-14 is already at")
        self.assertRegex(self.refused(INFEASIBLE, line_of(INFEASIBLE, "bit-14").replace("44 ", "46 ")), r"0x021f0046 is not an instruction of pick_slot")
