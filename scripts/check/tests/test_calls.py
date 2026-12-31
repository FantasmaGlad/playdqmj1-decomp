from __future__ import annotations

from tests.changes import WHEEL, edit
from tests.sample import SampleCase, map_files

CALLS = "rom/eur/calls.txt"
DIVIDE = {"module": "arm9", "address": "0x020000c0"}
REPLACED = "replaced pick_slot arm9 0x020000c0 : the compiler multiplies by the inverse\n"
MISSING = r"pick_slot: the map calls 0x020000c0 of arm9, the object does not"


class Calls(SampleCase):
    def refused(self, line: str) -> str:
        with self.written({CALLS: line}, built=False):
            return "\n".join(self.sample.refusals("objects", "bounds"))

    def map_with(self, origin: str) -> None:
        files = map_files()
        files["map/overlay1/facts.json"]["functions"][1]["calls"].append(DIVIDE)
        noted = next(each for each in files["map/arm9/notes.json"]["entries"] if each["address"] == DIVIDE["address"])
        noted["origin"]["value"] = origin
        self.addCleanup(self.sample.pin, map_files())
        self.sample.pin(files)

    def test_a_library_call_that_the_compiler_replaces_has_its_line(self) -> None:
        self.map_with("library")
        self.assertRegex(self.refused(""), MISSING)
        self.assertEqual(self.refused(REPLACED), "")

    def test_a_call_to_the_game_or_to_the_kit_is_never_excused(self) -> None:
        for origin in ("sdk", "unknown", "game"):
            self.map_with(origin)
            with self.subTest(origin):
                told = self.refused(REPLACED)
                self.assertRegex(told, rf"pick_slot: rom/eur/calls\.txt replaces 0x020000c0 of arm9, whose origin in the map is {origin}, not library")
                self.assertRegex(told, MISSING)
        self.map_with("library")
        with self.written(edit(WHEEL, "drawn = draw_below(total);", "drawn = total;")):
            told = self.refused("replaced pick_slot arm9 0x02000040 : a\n" + REPLACED)
        self.assertRegex(told, r"replaces 0x02000040 of arm9, whose origin in the map is game, not library")
        self.assertRegex(told, r"pick_slot: the map calls 0x02000040 of arm9, the object does not")

    def test_a_line_that_replaces_nothing_is_refused(self) -> None:
        self.map_with("library")
        for line, cause in (
            ("replaced draw_below arm9 0x020000c0 : a\n", r"draw_below: rom/eur/calls\.txt replaces 0x020000c0 of arm9, which the object calls too"),
            ("replaced restart_wheel arm9 0x020000c0 : a\n", r"restart_wheel: rom/eur/calls\.txt replaces 0x020000c0 of arm9, which the map does not call"),
            ("replaced pick_slot overlay0 0x020000c0 : a\n", r"replaces 0x020000c0 of overlay0, which the map does not call"),
            ("replaced spin_wheel arm9 0x020000c0 : a\n", r"calls\.txt: no object holds spin_wheel"),
            ("replaced pick_slot 0x020000c0 : a\n", r"calls\.txt:1: write indirect <function>"),
            ("replaced pick_slot arm9 0x20000c0 : a\n", r"calls\.txt:1: write indirect <function>"),
            ("replaced pick_slot arm9 0x020000c0\n", r"calls\.txt:1: no reason after the colon"),
            (REPLACED + "replaced pick_slot arm9 0x020000c0 : z\n", r"replaced pick_slot arm9 0x020000c0 is already at rom/eur/calls\.txt:1"),
        ):
            with self.subTest(line):
                self.assertRegex(self.refused(line), cause)

    def test_the_two_forms_of_a_function_are_judged_together(self) -> None:
        self.map_with("library")
        self.assertRegex(self.refused("indirect pick_slot 1 : as the map\n" + REPLACED), r"^battle/wheel\.c: pick_slot: rom/eur/calls\.txt excuses nothing: the map has 1 indirect calls too$")
        self.assertRegex(self.refused("indirect pick_slot 2 : two\n" + REPLACED), r"^battle/wheel\.c: pick_slot: 1 indirect calls in the object, 1 in the map, 2 in rom/eur/calls\.txt$")
