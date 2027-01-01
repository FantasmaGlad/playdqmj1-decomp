from __future__ import annotations

from tests.changes import DRAWS, HEADER, RANDOM, RESET, WHEEL, Files, edit
from tests.sample import DRAW, PICK, REPOSITORY, WRITTEN, SampleCase, map_files

RANGES, DOMAINS, IMPOSSIBLE, JUSTIFIED = (f"rom/eur/{name}.txt" for name in ("ranges", "domains", "infeasible", "justified"))
SYMBOLS = "rom/eur/overlay1.sym"
LIST = edit(RANGES, "buffer pick_slot", "buffer choose_slot", "result pick_slot", "result choose_slot")
LAST = "result pick_slot -1 7 : a slot or none\n"
BOTH, PICKED, DRAWN = {"pick_slot", "restart_wheel"}, {"pick_slot"}, {"draw_below", "pick_slot"}

POINTED = "\twheel->on_pick(drawn);\n"
SPARED = edit("rom/eur/arm9.sym", "draw_below", "draw_spare 0x02000000\ndraw_below")
DIRECT = SPARED | edit(WHEEL, POINTED, "")
STRING = {path: (REPOSITORY / path).read_text(encoding="ascii") for path in ("lib/string.c", "include/lib/string.h")}
INCLUDED = '#include "lib/random.h"\n'
COPIED = (INCLUDED, f'{INCLUDED}#include "lib/string.h"\n', RESET, "\tmemcpy(wheel->weights, &draw_state, 4);\n")
SPUN = "void restart_wheel(struct wheel *wheel);\n"
UNNAMED = SPARED | edit(WHEEL, POINTED, "", RESET, f"{RESET}\tspin_wheel(wheel);\n") | edit(HEADER, SPUN, f"{SPUN}void spin_wheel(struct wheel *wheel);\n")
COMMON = SPARED | STRING | edit(WHEEL, POINTED, "", *COPIED)
SITE = ["0x021f0048"]
UNSET: list[tuple[str, str, Files, list[str], list[dict], set[str]]] = [
    ("only known calls", "draw_spare", DIRECT, [], [], set()),
    ("only known calls, above", "restart_wheel", DIRECT, [], [], {"restart_wheel"}),
    ("a name that no list knows, called by the c", "draw_spare", UNNAMED, [], [], {"restart_wheel"}),
    ("a function of lib, called by the c", "draw_spare", COMMON, [], [], set()),
    ("a pointer called by the original", "draw_spare", DIRECT, SITE, [], BOTH),
    ("a pointer called by the c", "draw_spare", SPARED, [], [], PICKED),
    ("a call to one of several modules", "draw_spare", DIRECT, [], [{"module": None, "address": "0x021f0000"}], DRAWN | BOTH),
    ("a call to no known function", "draw_spare", DIRECT, [], [{"module": "overlay2", "address": "0x021f0104"}], DRAWN | BOTH),
    ("three known calls", "draw_spare", DIRECT, [], [{"module": "arm9", "address": "0x02000000"}], DRAWN | BOTH),
]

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
    ("a mutant said equivalent", {JUSTIFIED: "mutant draw_below aaaaaaaaaaaaaaaa : a\nresult draw_below : b\n"}, {"draw_below"}),
    ("an outcome of the c said impossible", {JUSTIFIED: "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken : a\nresult draw_below : the remainder fits in the declared width\n"}, {"draw_below"}),
    ("the rows that a function gives", edit(RANGES, LAST, f"{LAST}rows pick_slot wheel_labels 4 8 : a\n"), BOTH),
    ("the rows of a function that nothing calls", edit(RANGES, LAST, f"{LAST}rows restart_wheel wheel_labels 4 8 : a\n"), {"restart_wheel"}),
    ("a whole field that both reach", edit(DOMAINS, "0 1 3", "0 1 whole 3"), BOTH),
    ("a value that nothing wrote", {JUSTIFIED: WRITTEN[JUSTIFIED] + "unset pick_slot stack-8 : a\n"}, BOTH),
    ("a value that nothing wrote, two calls below", {JUSTIFIED: WRITTEN[JUSTIFIED] + "unset draw_below stack-8 : a\n"}, DRAWN | BOTH),
    ("a value that nothing wrote, where the pointer of the other may lead", {JUSTIFIED: WRITTEN[JUSTIFIED] + "unset restart_wheel stack-8 : a\n"}, BOTH),
    ("an entry of the c that is not swept", {JUSTIFIED: "ours pick_slot aaaaaaaaaaaaaaaa weigh+0x4 unswept:doubled+0x1 : a\n" + WRITTEN[JUSTIFIED]}, PICKED),
    ("a pointer that has the name of a bound", edit(HEADER, "restart_wheel(struct wheel *wheel)", "restart_wheel(struct wheel *count)"), set()),
    ("a constant parameter", edit(HEADER, "restart_wheel(struct wheel *wheel)", "restart_wheel(struct wheel *const wheel)"), set()),
    ("a pointer to what does not change", edit(HEADER, "s32 pick_slot(struct", "s32 pick_slot(const struct") | edit(WHEEL, "s32 pick_slot(struct", "s32 pick_slot(const struct"), BOTH),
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
        excuse = {JUSTIFIED: "ours pick_slot aaaaaaaaaaaaaaaa pick_slot+0x4 taken:pick_slot+0x8 : a\n" + WRITTEN[JUSTIFIED]}
        with self.written(excuse, built=False):
            before = self.interfaces()
        renamed = edit(SYMBOLS, "pick_slot", "choose_slot") | edit(IMPOSSIBLE, "pick_slot", "choose_slot") | LIST
        renamed |= edit(HEADER, "pick_slot", "choose_slot") | edit(WHEEL, "s32 pick_slot", "s32 choose_slot", "(void)pick_slot", "(void)choose_slot")
        renamed[JUSTIFIED] = excuse[JUSTIFIED].replace("pick_slot", "choose_slot")
        with self.written(renamed):
            self.assertEqual(self.interfaces(), before)

    def found_with(self, file: str, *lines: str) -> int:
        found = set()
        for line in lines:
            with self.written({file: f"{line} : a\n"}, built=False):
                found.add(tuple(sorted(self.interfaces().items())))
        return len(found)

    def test_a_new_line_counts_by_what_it_says(self) -> None:
        rows, whole = "rows pick_slot wheel_labels 4 8", "* wheel_labels 4 8 0 2 whole 9"
        same = (rows, "rows pick_slot wheel_labels 0x4 0x8")
        self.assertEqual(self.found_with(RANGES, *same), 1)
        others = ("rows pick_slot @wheel_labels 4 8", "rows pick_slot wheel_labels 8 4", f"{rows} within 0 7", f"{rows} within 0 6", f"{rows} or-null")
        self.assertEqual(self.found_with(RANGES, rows, *others), 1 + len(others))
        self.assertEqual(self.found_with(DOMAINS, whole, "* wheel_labels 4 8 0 2 whole 0x9"), 1)
        others = ("* wheel_labels 4 8 0 2 9", "* wheel_labels 4 8 0 2 whole 8", f"{whole} or 10", f"{whole} or 11")
        self.assertEqual(self.found_with(DOMAINS, whole, *others), 1 + len(others))

    def test_a_new_line_holds_through_a_new_name_of_its_table(self) -> None:
        lines = {RANGES: "rows pick_slot @wheel_labels 4 8 : a\n", DOMAINS: "* wheel_labels 4 8 0 2 whole 9 : a\n"}
        found = []
        for name in ("wheel_labels", "round_labels"):
            renamed = {path: WRITTEN[path].replace("wheel_labels", name) for path in (SYMBOLS, "rom/eur/data.txt")}
            with self.written(renamed | {path: text.replace("wheel_labels", name) for path, text in lines.items()}, built=False):
                found.append(self.interfaces())
        self.assertEqual(found[0], found[1])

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

    def test_an_unset_value_counts_below_a_call_that_only_the_c_shows(self) -> None:
        files = map_files()
        functions = files["map/overlay1/facts.json"]["functions"]
        next(each for each in functions if each["address"] == "0x021f0000")["calls"] = []
        self.sample.pin(files)
        before = self.interfaces()
        for function in ("pick_slot", "draw_below"):
            with self.subTest(function), self.written({JUSTIFIED: WRITTEN[JUSTIFIED] + f"unset {function} stack-8 : a\n"}, built=False):
                self.assertNotEqual(self.interfaces()["0x021f0000"], before["0x021f0000"])
        self.sample.pin(map_files())

    def fallen_with_unset(self, function: str, files: Files, sites: list[str], calls: list[dict]) -> set[str]:
        mapped = map_files()
        of = {each["address"]: each for name in ("arm9", "overlay1") for each in mapped[f"map/{name}/facts.json"]["functions"]}
        of[f"{PICK:#010x}"]["indirect_calls"] = sites
        of[f"{DRAW:#010x}"]["calls"] += calls
        self.sample.pin(mapped)
        try:
            with self.written(files):
                before = self.interfaces()
                with self.written({JUSTIFIED: WRITTEN[JUSTIFIED] + f"unset {function} stack-8 : a\n"}, built=False):
                    return {each.name for each in self.sample.session().fingerprints if each.interface != before[each.address]}
        finally:
            self.sample.pin(map_files())

    def test_an_unset_value_counts_wherever_a_call_may_lead(self) -> None:
        for name, function, files, sites, calls, fallen in UNSET:
            with self.subTest(name):
                self.assertEqual(self.fallen_with_unset(function, files, sites, calls), fallen)

    def test_evidence_falls_with_an_unset_value_two_calls_below(self) -> None:
        with self.written({JUSTIFIED: WRITTEN[JUSTIFIED] + "unset draw_below stack-8 : a\n"}, built=False):
            self.assertRegex("\n".join(self.sample.refusals("evidence")), r"restart_wheel: the evidence is that of other prototypes or other bounds")

    def assert_only_the_interface_changes(self, body: str, *parameters: str) -> None:
        found = []
        for parameter in parameters:
            signature = f"restart_wheel(struct wheel *wheel, {parameter})"
            changed = edit(HEADER, "restart_wheel(struct wheel *wheel)", signature) | edit(WHEEL, "restart_wheel(struct wheel *wheel)", signature, RESET, body)
            with self.written(changed):
                found.append(next(each for each in self.sample.session().fingerprints if each.name == "restart_wheel"))
        self.assertEqual(len({each.object for each in found}), 1)
        self.assertEqual(len({each.interface for each in found}), len(parameters))

    def test_a_truth_value_is_not_a_byte(self) -> None:
        self.assert_only_the_interface_changes("\twheel->turns = turns;\n", "u8 turns", "bool turns")

    def test_a_pointer_to_a_function_is_not_an_integer(self) -> None:
        self.assert_only_the_interface_changes(RESET + "\t(void)turns;\n", "u32 turns", "void (*turns)(void)")

    def test_the_place_inside_a_variable_counts_in_an_excuse(self) -> None:
        found = set()
        for past in ("0x4", "0x8"):
            with self.written({JUSTIFIED: f"strict pick_slot draw_state[]+{past} 0x021f0048 : a\n"}, built=False):
                found.add(self.interfaces()[f"{PICK:#010x}"])
        self.assertEqual(len(found), 2)

    def test_a_function_whose_address_is_taken_counts(self) -> None:
        taken = "\twheel->on_pick = (void (*)(u32))(void (*)(void))draw_below;\n"
        base = edit(WHEEL, RESET, RESET + taken)
        narrow = base | edit(DRAWS, "(u32 bound)", "(u16 bound)") | edit(RANDOM, "(u32 bound)", "(u16 bound)")
        found = set()
        for files in (base, narrow):
            with self.written(files):
                found.add(self.interfaces()["0x021f0000"])
        self.assertEqual(len(found), 2)

    def test_the_object_falls_with_the_functions_that_gcc_calls(self) -> None:
        shared = {path: (REPOSITORY / path).read_text(encoding="ascii") for path in ("lib/string.c", "include/lib/string.h")}
        used = edit(WHEEL, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "lib/string.h"\n', RESET, "\tmemcpy(wheel->weights, &draw_state, 4);\n")
        with self.written(shared | used):
            before = {each.name: each.object for each in self.sample.session().fingerprints}
            self.sample.prove("restart_wheel", "pick_slot")
            self.assertEqual(self.sample.refusals("evidence"), [])
            for path, old, new, fallen in (
                ("lib/string.c", "*target++ = *source++;", "*target++ = *source;", {"restart_wheel"}),
                ("lib/string.c", "*target++ = value;", "*target++ = value + 1;", set()),
            ):
                self.assertIn(old, shared[path])
                self.sample.write(path, shared[path].replace(old, new))
                self.sample.make("all", "analyses")
                now = {each.name: each.object for each in self.sample.session().fingerprints}
                self.assertEqual({name for name in before if now[name] != before[name]}, fallen)
                if fallen:
                    self.assertRegex("\n".join(self.sample.refusals("evidence")), r"restart_wheel: the evidence is that of another object")
        self.sample.prove("draw_below", "restart_wheel", "pick_slot")

    def test_the_object_falls_with_what_a_common_function_calls(self) -> None:
        source = (REPOSITORY / "lib/string.c").read_text(encoding="ascii")
        header = {"include/lib/string.h": (REPOSITORY / "include/lib/string.h").read_text(encoding="ascii")}
        used = edit(WHEEL, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "lib/string.h"\n', RESET, "\tmemcpy(wheel->weights, &draw_state, 4);\n")
        start = "\tu8 *target = to;\n\tconst u8 *source = from;\n\n"
        self.assertIn(start, source)
        nested = source.replace(start, start + "\tmemset(to, 0, size);\n")
        found = set()
        for text in (nested, nested.replace("*target++ = value;", "*target++ = value + 1;")):
            with self.written(header | used | {"lib/string.c": text}):
                found.add(next(each.object for each in self.sample.session().fingerprints if each.name == "restart_wheel"))
        self.assertEqual(len(found), 2)

    def test_the_name_of_a_variable_in_an_excuse_changes_nothing(self) -> None:
        excuse = {JUSTIFIED: "strict pick_slot draw_state[]+0x4 0x021f0048 : a\n"}
        renamed = {JUSTIFIED: excuse[JUSTIFIED].replace("draw_state", "state_drawn")}
        for path in ("rom/eur/arm9.sym", DRAWS, RANDOM, "rom/eur/data.txt"):
            renamed[path] = WRITTEN[path].replace("draw_state", "state_drawn")
        found = []
        for files in (excuse, renamed):
            with self.written(files):
                found.append(self.interfaces())
        self.assertEqual(found[0], found[1])

    def test_the_object_falls_with_a_common_function_whose_address_is_taken(self) -> None:
        source = (REPOSITORY / "lib/string.c").read_text(encoding="ascii")
        header = {"include/lib/string.h": (REPOSITORY / "include/lib/string.h").read_text(encoding="ascii")}
        taken = RESET + "\twheel->on_pick = (void (*)(u32))(void (*)(void))memcpy;\n"
        used = edit(WHEEL, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "lib/string.h"\n', RESET, taken)
        found = set()
        for text in (source, source.replace("*target++ = *source++;", "*target++ = *source;")):
            with self.written(header | used | {"lib/string.c": text}):
                found.add(next(each.object for each in self.sample.session().fingerprints if each.name == "restart_wheel"))
        self.assertEqual(len(found), 2)
