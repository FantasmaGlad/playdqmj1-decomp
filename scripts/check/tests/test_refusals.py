from __future__ import annotations

from tests.sample import DRAW, PICK, RESTART, SPARE, SampleCase

WHEEL, HEADER, RANDOM = "battle/wheel.c", "include/battle/wheel.h", "lib/random.c"
RESET = "\twheel->turns = 0;\n"
PROTOTYPE = "void restart_wheel(struct wheel *wheel);\n"
TEXTUAL = {"style", "content", "format", "layers", "syntax", "records", "variables"}
Case = tuple[str, str, str, str, str]

STYLE: list[Case] = [
    ("style", WHEEL, RESET, "\twheel->turns = 0; // stop\n", r"wheel\.c:\d+: a comment"),
    ("style", WHEEL, RESET, "\twheel->turns = /* stop */ 0;\n", r"wheel\.c:\d+: a comment"),
    ("style", WHEEL, RESET, "\twheel->turns = 0; /\\\n/ stop\n", r"wheel\.c:\d+: a comment"),
    ("style", HEADER, "#define SLOTS 8\n", "#define SLOTS 8 /* one per side */\n", r"wheel\.h:6: a comment"),
    ("style", WHEEL, RESET, "\twheel->turns = 0" + " + 0" * 20 + ";\n", r"\d+ columns, 80 at most"),
    ("style", WHEEL, RESET, "\twheel->turns = 0;\n" * 48, r"restart_wheel has 5\d lines, 50 at most"),
    ("style", WHEEL, RESET, "\tif (wheel)\n\t\tif (wheel->turns)\n\t\t\tif (wheel->weights[0])\n\t\t\t\twheel->turns = 0;\n", r"restart_wheel has 4 levels, 3 at most"),
    ("style", WHEEL, RESET, "\tfor (;;) {\n\t\tdo {\n\t\t\twhile (wheel->turns)\n\t\t\t\twheel->turns = 0;\n\t\t} while (0);\n\t\tbreak;\n\t}\n", r"restart_wheel has 4 levels"),
    ("style", WHEEL, RESET, "\tif (wheel->turns)\n\t\tgoto end;\n\twheel->turns = 0;\nend:\n", r"goto"),
    ("style", WHEEL, RESET, "#if 0\n\twheel->turns = 1;\n#endif\n" + RESET, r"#if is not admitted"),
    ("style", WHEEL, "s32 pick_slot", "#pragma GCC optimize (0)\ns32 pick_slot", r"#pragma is not admitted"),
    ("style", WHEEL, "s32 pick_slot", "#define STOP(wheel) wheel->turns = 0\ns32 pick_slot", r"a macro with parameters"),
    ("style", WHEEL, "s32 pick_slot", "#define STOP wheel->turns = 0;\ns32 pick_slot", r"a macro that holds statements"),
    ("style", WHEEL, RESET, "\twheel->turns = ({ 0; });\n", r"a block inside an expression"),
    ("style", WHEEL, "wheel->weights[slot] < 3", "wheel->weights<:slot:> < 3", r"<: is an alternative spelling"),
    ("style", HEADER, "#ifndef BATTLE_WHEEL_H\n#define BATTLE_WHEEL_H", "#ifndef WHEEL\n#define WHEEL", r"not guarded by BATTLE_WHEEL_H"),
    ("content", WHEEL, RESET, '\twheel->turns = sizeof("Slime");\n', r"a string"),
    ("content", WHEEL, RESET, "\twheel->turns = 'S';\n", r"a character constant"),
    ("syntax", WHEEL, "{ 0, 2, 4 }", "{ 0, 2, 4, 5, 6, 7, 8, 9, 1 }", r"a table of 9 values, 8 at most"),
    ("syntax", WHEEL, "{ 0, 2, 4 }", "{ 0, 2, SLOTS, SLOTS, 1, 1, 1, 1, 1 }", r"a table of 9 values"),
    ("content", WHEEL, RESET, "\twheel->turns = 0x536c696d6553ULL >> 40;\n", r"more than 32 bits"),
    ("content", WHEEL, RESET, "\twheel->turns = (u8)0x1.8p0;\n", r"0x1\.8p0 is neither an integer nor a decimal constant"),
    ("syntax", WHEEL, RESET, "\tstatic const double shares[] = { 0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9 };\n\n\twheel->turns = shares[wheel->turns];\n", r"a table of 9 values, 8 at most"),
    ("format", WHEEL, RESET, "\twheel->turns=0;\n", r"wheel\.c:\d+: not formatted"),
]
MEANING: list[Case] = [
    ("layers", RANDOM, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "battle/wheel.h"\n', r"lib does not depend on battle"),
    ("syntax", WHEEL, RESET, "\twheel->turns = (u32)wheel;\n", r"wheel\.c:\d+: a pointer turned into an address"),
    ("syntax", WHEEL, RESET, "\t*(volatile u16 *)0x04000208 = 0;\n", r"wheel\.c:\d+: an address turned into a pointer"),
    ("syntax", WHEEL, RESET, "\textern u32 draw_state;\n\n\twheel->turns = draw_state;\n", r"wheel\.c:\d+: draw_state is declared inside a function"),
    ("syntax", WHEEL, RESET, "\tvoid stop_wheel(void);\n\n\twheel->turns = 0;\n", r"stop_wheel is declared inside a function"),
    ("syntax", WHEEL, "s32 pick_slot(struct", "void stop_wheel(void);\n\ns32 pick_slot(struct", r"stop_wheel is declared here"),
    ("syntax", WHEEL, "static const u8 doubled", "extern u32 wheel_labels;\n\nstatic const u8 doubled", r"wheel_labels belongs to a header"),
    ("syntax", HEADER, PROTOTYPE, PROTOTYPE + "typedef struct wheel round;\n", r"round hides a structure"),
    ("variables", HEADER, PROTOTYPE, PROTOTYPE + "\nextern u32 wheel_label;\n", r"wheel_label is not a variable of rom/eur"),
    ("variables", HEADER, PROTOTYPE, PROTOTYPE + "\nextern u32 draw_state;\n", r"draw_state is already declared"),
    ("records", HEADER, "SIZE_IS(struct wheel, 0x10);\n\n", "", r"the size of struct wheel is not frozen"),
    ("records", HEADER, "unknown_0d", "unknown_0e", r"unknown_0e is not at its offset in struct wheel"),
    ("prototypes", HEADER, PROTOTYPE, PROTOTYPE + "void stop_wheel(void);\n", r"stop_wheel is not a function of rom/eur"),
    ("prototypes", HEADER, PROTOTYPE, PROTOTYPE + "u32 draw_below(u32 bound);\n", r"draw_below already has its prototype"),
]
LISTS: list[Case] = [
    ("symbols", "rom/eur/arm9.sym", "draw_below 0x02000040", "draw_below 2000040", r"arm9\.sym:1: write <name> 0x"),
    ("symbols", "rom/eur/arm9.sym", "draw_state", "drawState", r"drawState is not in lower_snake_case"),
    ("symbols", "rom/eur/arm9.sym", "draw_state 0x02000400", "draw_state 0x02900400", r"0x02900400 is outside arm9"),
    ("symbols", "rom/eur/arm9.sym", "draw_state 0x02000400", "arm9_data_02000404 0x02000400", r"points at another address"),
    ("symbols", "rom/eur/arm9.sym", "draw_state 0x02000400", "draw_state 0x02000080", r"not in the order of the addresses"),
    ("symbols", "rom/eur/arm9.sym", "draw_state 0x02000400\n", "draw_state 0x02000400\nstate_of_draws 0x02000400\n", r"share one address"),
    ("symbols", "rom/eur/overlay1.sym", "wheel_labels", "draw_state", r"draw_state is already at rom/eur/arm9\.sym:4"),
    ("symbols", "rom/eur/overlay1.sym", "wheel_labels 0x021f0180\n", "wheel_labels 0x021f0180", r"no line break at the end"),
    ("bounds", "rom/eur/ranges.txt", " : a slot or none", "", r"ranges\.txt:3: no reason"),
    ("bounds", "rom/eur/ranges.txt", "a slot or none", 'a slot or "none"', r"without a quotation"),
    ("bounds", "rom/eur/ranges.txt", "pick_slot -1 7", "pick_slot 7 -1", r"not a range of 32 bits"),
    ("bounds", "rom/eur/ranges.txt", "result pick_slot", "result pick_slots", r"pick_slots is not a function"),
    ("bounds", "rom/eur/ranges.txt", "parameter count", "parameter counts", r"no prototype has an integer parameter named counts"),
    ("bounds", "rom/eur/ranges.txt", "buffer pick_slot 0 16", "buffer pick_slot 16", r"ranges\.txt:1: write result"),
    ("bounds", "rom/eur/ranges.txt", "buffer pick_slot 0 16 : the caller owns one wheel\n", "result draw_below 0 9 : below\nresult draw_below 0 9 : again\n", r"the lines are not sorted"),
    ("bounds", "rom/eur/ranges.txt", "result pick_slot -1 7 : a slot or none\n", "result pick_slot -1 7 : a slot or none\nresult pick_slot -1 7 : b\n", r"result pick_slot is already at rom/eur/ranges\.txt:3"),
    ("bounds", "rom/eur/domains.txt", "wheel_labels", "wheel_label", r"wheel_label is neither a symbol nor an address"),
    ("bounds", "rom/eur/domains.txt", "wheel_labels", "@0x09000000", r"0x09000000 is neither"),
    ("bounds", "rom/eur/infeasible.txt", f"{PICK + 4:#010x}", f"{SPARE:#010x}", r"0x021f00c0 is not an instruction of pick_slot"),
    ("bounds", "rom/eur/infeasible.txt", "taken", "True", r"write <function> 0x<address> <taken, passed, equal, silent, bit-rank, above-rank, last-rank or row-rank>"),
    ("bounds", "rom/eur/justified.txt", "result draw_below", "result draw_state", r"draw_state is not a function"),
    ("bounds", "rom/eur/data.txt", "0x021f0180 32", "0x021f0180 9999", r"goes past the end of overlay1"),
    ("bounds", "rom/eur/data.txt", "0x0 0x4", "0x0 0x6", r"not sorted words"),
    ("bounds", "rom/eur/data.txt", "4 draw_state", "4 wheel_labels", r"wheel_labels is not the data symbol"),
    ("bounds", "rom/eur/data.txt", "arm9 0x02000400 4 draw_state\n", "arm9 0x02000400 4 draw_state\narm9 0x02000402 4 arm9_02000402\n", r"overlap or are not sorted"),
    ("analyses", "rom/eur/analyses.txt", "", "gcc battle/wheel.c pick_slot analyzer-null-dereference 1 : as the game\n", r"the analyses find this 0 times, not 1"),
    ("maintainers", "MAINTAINERS", "F:\tlib/\n", "", r"lib/random\.c: no entry of MAINTAINERS covers it"),
    ("maintainers", "MAINTAINERS", "F:\tlib/\n", "F:\tlibs/\n", r"libs/ matches no file"),
    ("maintainers", "MAINTAINERS", "BATTLES\nS:\tMaintained\n", "BATTLES\n", r"BATTLES needs one S:"),
    ("maintainers", "MAINTAINERS", "BATTLES\n", "ZOO\n", r"the names are not sorted"),
    ("maintainers", "MAINTAINERS", "S:\tMaintained", "S: Maintained", r"MAINTAINERS:2: write a name"),
]
OBJECTS: list[Case] = [
    ("objects", WHEEL, "drawn = draw_below(total);", "drawn = total;", r"pick_slot: the map calls 0x02000040 of arm9, the object does not"),
    ("objects", WHEEL, RESET, "\twheel->turns = draw_below(2);\n", r"restart_wheel: the object calls 0x02000040 of arm9, the map does not"),
    ("objects", WHEEL, "\twheel->on_pick(drawn);\n", "", r"pick_slot: 0 indirect calls in the object, 1 in the map"),
    ("objects", WHEEL, RESET, "\twheel->on_pick(0);\n", r"restart_wheel: 1 indirect calls in the object, 0 in the map"),
    ("objects", "rom/eur/overlay1.sym", "restart_wheel", "start_wheel", r"restart_wheel: it is not in rom/eur"),
    ("objects", "rom/eur/overlay1.sym", f"restart_wheel {RESTART:#010x}", "restart_wheel 0x021f0020", r"the map has no function at 0x021f0020"),
    ("objects", RANDOM, "u32 draw_below(", "u32 spare_draws = 1;\n\nu32 draw_below(", r"spare_draws is defined here"),
    ("objects", RANDOM, "u32 draw_below(", "static const u32 kept[9] __attribute__((used)) = { 1 };\n\nu32 draw_below(", r"\.rodata\.kept belongs to no function"),
    ("objects", RANDOM, "u32 draw_below(", "__attribute__((section(\".text.x\"))) u32 draw_below(", r"draw_below: it is not alone in a section named"),
    ("lock", RANDOM, "* 5", "* 7", r"build/lib/random\.o is not the locked object"),
    ("evidence", RANDOM, "* 5", "* 7", r"draw_below: the evidence is that of another object"),
]


class Refusals(SampleCase):
    def refuse(self, cases: list[Case]) -> None:
        for check, path, old, new, cause in cases:
            with self.subTest(check=check, new=new, cause=cause), self.changed(path, old, new, check not in TEXTUAL):
                self.assertRegex("\n".join(self.sample.refusals(check)), cause)

    def test_the_sample_is_admitted(self) -> None:
        self.assertEqual(self.sample.refusals(), [])

    def test_a_fault_of_style_is_refused(self) -> None:
        self.refuse(STYLE)

    def test_a_fault_of_meaning_is_refused(self) -> None:
        self.refuse(MEANING)

    def test_a_fault_in_a_list_is_refused(self) -> None:
        self.refuse(LISTS)

    def test_an_object_that_differs_from_the_map_is_refused(self) -> None:
        self.refuse(OBJECTS)
