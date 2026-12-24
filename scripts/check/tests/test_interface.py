from __future__ import annotations

from tests.changes import DRAWS, HEADER, RANDOM, WHEEL, Files, edit
from tests.sample import PICK, SampleCase, map_files

RANGES, DOMAINS, IMPOSSIBLE, JUSTIFIED = (f"rom/eur/{name}.txt" for name in ("ranges", "domains", "infeasible", "justified"))
SYMBOLS = "rom/eur/overlay1.sym"
LIST = edit(RANGES, "buffer pick_slot", "buffer choose_slot", "result pick_slot", "result choose_slot")
BOTH, PICKED, DRAWN = {"pick_slot", "restart_wheel"}, {"pick_slot"}, {"draw_below", "pick_slot"}

CHANGES: list[tuple[str, Files, set[str]]] = [
    ("a bound of a parameter", edit(RANGES, "count 0 8", "count 0 2"), BOTH),
    ("a bound of a result", edit(RANGES, "pick_slot -1 7", "pick_slot -1 6"), BOTH),
    ("the size of a buffer", edit(RANGES, "pick_slot 0 16", "pick_slot 0 12"), BOTH),
    ("a reason", edit(RANGES, "a slot or none", "no slot, or one"), set()),
    ("the same number written otherwise", edit(RANGES, "count 0 8", "count 0 0x8"), set()),
    ("an impossible outcome", edit(IMPOSSIBLE, "taken", "passed"), PICKED),
    ("an excuse of a result", {JUSTIFIED: ""}, DRAWN),
    ("an excuse of an access", {JUSTIFIED: "access draw_below 0x02000044 : a\nresult draw_below : the remainder fits in the declared width\n"}, set()),
    ("an excuse of a value read again", {JUSTIFIED: "result draw_below : a\nstrict pick_slot draw_state 0x021f0048 : b\n"}, PICKED),
    ("a table that both reach", edit(DOMAINS, "0 1 3", "0 1 2"), BOTH),
    ("a table of one function", edit(DOMAINS, "* wheel_labels", "restart_wheel wheel_labels"), BOTH),
    ("a pointer that nothing reads", {DOMAINS: edit(DOMAINS, "4 8 0 1 3", "4 8 0 1 3")[DOMAINS] + "* @draw_state 4 8 0 1 3 : a\n"}, set()),
    ("a pointer beside what both read", {DOMAINS: edit(DOMAINS, "4 8 0 1 3", "4 8 0 1 3")[DOMAINS] + "* @wheel_labels 4 8 0 1 3 : a\n"}, set()),
    ("a pointer that both read", {DOMAINS: edit(DOMAINS, "4 8 0 1 3", "4 8 0 1 3")[DOMAINS] + "* @0x021f0184 4 8 0 1 3 : a\n"}, BOTH),
    ("the sign of a result", edit(HEADER, "s32 pick_slot(", "u32 pick_slot(") | edit(WHEEL, "s32 pick_slot(", "u32 pick_slot("), BOTH),
    ("the width of a parameter", edit(DRAWS, "(u32 bound)", "(u16 bound)") | edit(RANDOM, "(u32 bound)", "(u16 bound)"), DRAWN),
    ("the size of a structure", edit(HEADER, "u8 unknown_0d[3];", "u8 unknown_0d[7];", "0x10)", "0x14)"), BOTH),
    ("the name of a parameter without a bound", edit(HEADER, "restart_wheel(struct wheel *wheel)", "restart_wheel(struct wheel *round)"), set()),
    ("the name of a structure", {path: text.replace("struct wheel", "struct round") for path, text in (edit(HEADER) | edit(WHEEL)).items()}, set()),
]


class Interface(SampleCase):
    def interfaces(self) -> dict[str, str]:
        return {each.address: each.interface for each in self.sample.session().fingerprints}

    def test_it_falls_with_the_prototypes_and_the_bounds_that_touch_the_function(self) -> None:
        names = {each.address: each.name for each in self.sample.session().fingerprints}
        before = self.interfaces()
        for name, files, fallen in CHANGES:
            with self.subTest(name), self.written(files):
                now = self.interfaces()
                self.assertEqual({names[address] for address in before if now[address] != before[address]}, fallen)

    def test_it_holds_through_the_new_name_of_a_function(self) -> None:
        before = self.interfaces()
        renamed = edit(SYMBOLS, "pick_slot", "choose_slot") | edit(IMPOSSIBLE, "pick_slot", "choose_slot") | LIST
        renamed |= edit(HEADER, "pick_slot", "choose_slot") | edit(WHEEL, "s32 pick_slot", "s32 choose_slot", "(void)pick_slot", "(void)choose_slot")
        with self.written(renamed):
            self.assertEqual(self.interfaces(), before)

    def test_evidence_falls_with_its_interface(self) -> None:
        with self.written(edit(RANGES, "count 0 8", "count 0 2")):
            refused = "\n".join(self.sample.refusals("evidence"))
            self.assertRegex(refused, r"pick_slot: the evidence is that of other prototypes or other bounds")
            self.assertNotIn("draw_below", refused)

    def test_what_a_called_function_reaches_counts(self) -> None:
        files = map_files()
        functions = files["map/overlay1/facts.json"]["functions"]
        next(each for each in functions if each["address"] == f"{PICK:#010x}")["reads"] = []
        before = self.interfaces()
        self.sample.pin(files)
        now = self.interfaces()
        self.assertEqual({address for address in before if now[address] != before[address]}, {"0x021f0000", "0x021f0040"})
        self.sample.pin(map_files())
