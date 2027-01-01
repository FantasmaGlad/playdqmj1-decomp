from __future__ import annotations

from tests.changes import DRAWS, HEADER, RESET, TABLE, WHEEL, Files, edit, guarded
from tests.sample import PICK, REPOSITORY, WRITTEN, SampleCase, map_files

ANALYSES, RANGES, DOMAINS, CALLS = (f"rom/eur/{name}.txt" for name in ("analyses", "ranges", "domains", "calls"))
PICKED = "\t(void)pick_slot(wheel, SLOTS);\n"
LIST = "#define LIST 1, 2, 3, 4, 5, 6, 7, 8, 9, 10\n#define MORE LIST, LIST, LIST, LIST\n\n"
FORTY = ", ".join(str(value) for value in range(1, 41))
WHEELS = "struct wheel {"
POINTED = "\twheel->on_pick(1);\n\twheel->on_pick = (void (*)(u32))(void (*)(void))pick_slot;\n"
SYSTEM = "include/system/hardware.h"
IGNORED = (REPOSITORY / ".gitignore").read_text(encoding="ascii")

HIDDEN: list[tuple[str, str, Files, str]] = [
    ("a table through a macro", "syntax", edit(WHEEL, TABLE, LIST + TABLE, RESET, "\tconst u8 kept[] = { MORE };\n\n\twheel->turns = kept[wheel->turns];\n"), r"wheel\.c:\d+: a table of 40 values"),
    ("a list in a macro", "style", edit(WHEEL, TABLE, LIST + TABLE), r"wheel\.c:\d+: a macro that holds statements"),
    (
        "a table of enumerated values",
        "syntax",
        edit(HEADER, "struct wheel {", "enum price { first = 5, second = 9, third = 77 };\n\nstruct wheel {")
        | edit(WHEEL, RESET, f"\tconst u8 kept[] = {{ {', '.join(['first', 'second', 'third'] * 4)} }};\n\n\twheel->turns = kept[wheel->turns];\n"),
        r"a table of 12 values",
    ),
    (
        "several tables in one function",
        "syntax",
        edit(WHEEL, RESET, "\tconst u8 kept[] = { 1, 2, 3, 4, 5 };\n\tconst u8 more[] = { 6, 7, 8, 9, 1 };\n\n\twheel->turns = kept[wheel->turns] + more[wheel->turns];\n"),
        r"tables of 10 values in one function, 8 at most",
    ),
    (
        "several tables of a file",
        "tables",
        edit(WHEEL, TABLE, "".join(f"static const u32 part_{rank}[] = {{ 1, 2, 3, 4, 5, 6, 7, {rank} }};\n" for rank in range(4)) + TABLE, RESET, "\twheel->turns = part_0[wheel->turns] + part_1[wheel->turns] +\n\t\t       part_2[wheel->turns] + part_3[wheel->turns];\n"),
        r"restart_wheel: its tables hold 128 bytes, 32 at most",
    ),
    ("a table that is nearly empty", "tables", edit(WHEEL, "{ 0, 2, 4 }", "{ [35] = 4 }"), r"pick_slot: its tables hold 36 bytes, 32 at most"),
    ("an enumeration as a table", "syntax", edit(HEADER, "struct wheel {", "enum price { PRICE_0 = 9, PRICE_1 = 4 };\n\nstruct wheel {"), r"PRICE_1 is not above the constant before it"),
    ("a static variable", "objects", edit(WHEEL, "void restart_wheel(struct wheel *wheel)\n{\n", "static u32 calls;\n\nvoid restart_wheel(struct wheel *wheel)\n{\n\tcalls++;\n"), r"\.bss\.calls can be written"),
    ("a static variable of a function", "objects", edit(WHEEL, RESET, "\tstatic u32 calls = 3;\n\n\tcalls++;\n" + RESET), r"\.data\.calls\S* can be written"),
    ("a structure of a source", "syntax", edit(WHEEL, TABLE, "struct spoke {\n\tu8 kind;\n};\n\n" + TABLE, RESET, "\t((struct spoke *)wheel)->kind = 0;\n"), r"wheel\.c:\d+: struct spoke belongs to a header"),
    ("a union that turns a pointer into an integer", "syntax", edit(WHEEL, RESET, "\tunion {\n\t\tstruct wheel *wheel;\n\t\tu32 address;\n\t} both = { wheel };\n\n\twheel->turns = both.address;\n"), r"union without a tag belongs to a header"),
    ("the same union in a header", "syntax", edit(HEADER, "struct wheel {", "union both {\n\tu8 *names[2];\n\tu32 address;\n};\n\nstruct wheel {"), r"union both holds a pointer and another type"),
    ("a size frozen on the pointer", "records", edit(HEADER, "SIZE_IS(struct wheel, 0x10)", "SIZE_IS(struct wheel *, 4)"), r"the size of struct wheel is not frozen"),
    ("a nested structure", "records", edit(HEADER, "\tu8 unknown_0d[3];", "\tstruct hub {\n\t\tu8 unknown_0[3];\n\t} hub;"), r"the size of struct hub is not frozen"),
    ("an offset in a structure without a tag", "records", edit(HEADER, "\tu8 unknown_0d[3];", "\tstruct {\n\t\tu8 unknown_5[3];\n\t} part;"), r"part\.unknown_5 is not at its offset in struct wheel"),
    ("an offset in an array", "records", edit(HEADER, "\tu8 unknown_0d[3];", "\tstruct {\n\t\tu8 unknown_0;\n\t\tu8 unknown_2;\n\t} part[1];\n\tu8 unknown_0f;"), r"part\[0\]\.unknown_2 is not at its offset"),
    ("an offset in an anonymous member", "records", edit(HEADER, "\tu8 unknown_0d[3];", "\tstruct {\n\t\tu8 unknown_0[3];\n\t};"), r"unknown_0 is not at its offset in struct wheel"),
    ("the time of the construction", "content", edit(WHEEL, RESET, "\twheel->turns = __TIME__[7];\n"), r"__TIME__ depends on where or when"),
    ("the line of the source", "content", edit(WHEEL, RESET, "\twheel->turns = __LINE__;\n"), r"__LINE__ depends on where or when"),
    ("the name of the function", "content", edit(WHEEL, RESET, "\twheel->turns = __func__[0];\n"), r"__func__ depends on where or when"),
    ("a control statement in a macro", "style", edit(WHEEL, TABLE, "#define STOP return\n" + TABLE), r"a macro that holds statements"),
    ("a loop in a macro", "style", edit(WHEEL, TABLE, "#define AGAIN while (1)\n" + TABLE), r"a macro that holds statements"),
    ("a line break of another system", "style", edit(WHEEL, RESET, RESET.replace("\n", "\r\n")), r"wheel\.c:\d+: a control character"),
    ("a call that is gone behind a pointer", "objects", edit(WHEEL, PICKED, POINTED), r"restart_wheel: the map calls 0x021f0040 of overlay1, the object does not"),
    ("more indirect calls than the map has", "objects", edit(WHEEL, "\twheel->on_pick(drawn);\n", "\twheel->on_pick(drawn);\n" * 5), r"pick_slot: 5 indirect calls in the object, 1 in the map"),
    ("an indirect call that ends the function", "objects", edit(WHEEL, PICKED, PICKED + "\twheel->on_pick(1);\n"), r"restart_wheel: 1 indirect calls in the object, 0 in the map"),
    (
        "a function of the game in the common program",
        "objects",
        {"lib/spare.c": '#include "lib/random.h"\n\nu32 draw_spare(u32 bound)\n{\n\treturn draw_below(bound) + 1;\n}\n'} | edit(DRAWS, "u32 draw_below(u32 bound);\n", "u32 draw_below(u32 bound);\nu32 draw_spare(u32 bound);\n"),
        r"draw_spare: it is not in rom/eur",
    ),
    ("a source that git ignores", "objects", {".gitignore": IGNORED + "hidden.c\n", "battle/hidden.c": '#include "battle/wheel.h"\n'}, r"build/battle/hidden\.o: no source that git sees"),
    ("a source in a folder named build", "objects", {"battle/build/spare.c": '#include "battle/wheel.h"\n'}, r"battle/build/spare\.c: no function"),
    (
        "a second alert under one exception",
        "analyses",
        edit(WHEEL, RESET, "\tstruct wheel *none = NULL;\n\n\tif (wheel->turns == 1)\n\t\tnone->turns = 1;\n\telse\n\t\tnone->weights[3] = 1;\n" + RESET) | {ANALYSES: f"clang {WHEEL} restart_wheel core.NullDereference 1 : the original does it\n"},
        r"analyses\.txt:1: the analyses find this 2 times, not 1",
    ),
    ("a symbol with another line break", "symbols", {"rom/eur/arm9.sym": WRITTEN["rom/eur/arm9.sym"].replace("\n", "\r\n")}, r"arm9\.sym:1: write <name>"),
]
MORE_HIDDEN: list[tuple[str, str, Files, str]] = [
    ("a table in a table", "syntax", edit(WHEEL, RESET, f"\tconst u8 *const kept[] = {{ (const u8[]){{ {FORTY} }} }};\n\n\twheel->turns = kept[0][wheel->turns];\n"), r"a table of 40 values"),
    ("a table in a table of the file", "syntax", edit(WHEEL, TABLE, f"static const u8 *const kept[] = {{ (const u8[]){{ {FORTY} }} }};\n" + TABLE, RESET, "\twheel->turns = kept[0][wheel->turns];\n"), r"a table of 40 values"),
    ("a table without a name", "tables", edit(WHEEL, RESET, "\tconst u8 kept[40] = { 1, 2, [39] = 3 };\n\n\twheel->turns = kept[wheel->turns];\n"), r"restart_wheel: its tables hold 40 bytes"),
    ("a table that is filled at its end", "syntax", edit(WHEEL, RESET, f"\tconst u8 kept[60] = {{ {FORTY} }};\n\n\twheel->turns = kept[wheel->turns];\n"), r"a table of 40 values"),
    ("a pointer in a structure of a union", "syntax", edit(HEADER, WHEELS, "union both {\n\tstruct {\n\t\tu8 *name;\n\t} held;\n\tu32 address;\n};\n\n" + WHEELS), r"union both holds a pointer and another type"),
    ("a pointer in a named structure of a union", "syntax", edit(HEADER, WHEELS, "struct held {\n\tu8 *name;\n};\n\nunion both {\n\tstruct held held;\n\tu32 address;\n};\n\n" + WHEELS), r"union both holds a pointer and another type"),
    ("a constant pointer in a union", "syntax", edit(HEADER, WHEELS, "union both {\n\tu8 *const name;\n\tu32 address;\n};\n\n" + WHEELS), r"union both holds a pointer and another type"),
    ("a pointer to a function in a union", "syntax", edit(HEADER, WHEELS, "union both {\n\tvoid (*run)(void);\n\tu32 address;\n};\n\n" + WHEELS), r"union both holds a pointer and another type"),
    ("a pointer read as an integer", "syntax", edit(WHEEL, RESET, "\twheel->turns = *(u32 *)&wheel;\n"), r"wheel\.c:\d+: the address of a pointer given as that of another type"),
    ("a pointer read as an integer through void", "syntax", edit(WHEEL, RESET, "\twheel->turns = *(u32 *)(void *)&wheel;\n"), r"wheel\.c:\d+: the address of a pointer given as that of another type"),
    ("the address of a pointer in parentheses", "syntax", edit(WHEEL, RESET, "\tconst void *place = (&wheel);\n\n\twheel->turns = place == wheel;\n"), r"wheel\.c:\d+: the address of a pointer given as that of another type"),
    ("the address of a pointer in void", "syntax", edit(WHEEL, RESET, "\tvoid *place = &wheel;\n\tu32 *address = place;\n\n\twheel->turns = *address;\n"), r"wheel\.c:\d+: the address of a pointer given as that of another type"),
    ("a structure without a tag behind a pointer", "syntax", edit(HEADER, "\tu8 unknown_0d[3];", "\tu8 unknown_0d[3];\n\tstruct {\n\t\tu8 unknown_0;\n\t} *part;", "0x10)", "0x14)"), r"struct wheel points at a structure without a tag: name it"),
    ("two constants of one value", "syntax", edit(HEADER, WHEELS, "enum side { SIDE_LEFT, SIDE_RIGHT, SIDE_LAST = 1 };\n\n" + WHEELS), r"SIDE_LAST is not above the constant before it"),
]
LISTS: list[tuple[Files, str]] = [
    ({"rom/eur/justified.txt": "mutant draw_below aaaaaaaaaaaaaaa : short\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "mutant draw_below AAAAAAAAAAAAAAAA : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "mutant draw_state aaaaaaaaaaaaaaaa : a\n"}, r"draw_state is not a function"),
    ({"rom/eur/justified.txt": "mutant draw_below aaaaaaaaaaaaaaaa : a\nmutant draw_below aaaaaaaaaaaaaaaa : b\n"}, r"mutant draw_below aaaaaaaaaaaaaaaa is already at"),
    ({"rom/eur/justified.txt": "mutant draw_below bbbbbbbbbbbbbbbb : a\nmutant draw_below aaaaaaaaaaaaaaaa : b\n"}, r"the lines are not sorted"),
    ({"rom/eur/justified.txt": "ours draw_state aaaaaaaaaaaaaaaa draw_below+0x4 taken : a\n"}, r"draw_state is not a function"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaa draw_below+0x4 taken : short\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below AAAAAAAAAAAAAAAA draw_below+0x4 taken : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below taken : no place\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa 0x02000044 taken : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 equals : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 zero:draw_below+0x0 : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry- : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-3,1 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-1-3,3 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-5-2 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-1024 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-1-2-3 : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-01 : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x04 taken : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken:draw_below+0x00 : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-5-5 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-1,2 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 entry-1-3,4-5 : a\n"}, r"the entries are not sorted ranks under 1024"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa nowhere+0x4 taken : a\n"}, r"nowhere\+0x4 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa pick_slot+0x4 taken : a\n"}, r"pick_slot\+0x4 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0xffff0 taken : a\n"}, r"draw_below\+0xffff0 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x6 taken : a\n"}, r"draw_below\+0x6 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken:nowhere+0x0 : a\n"}, r"nowhere\+0x0 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 carry:draw_below+0xffff0 : a\n"}, r"draw_below\+0xffff0 is not an instruction of the program of draw_below"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken\n"}, r"no reason after the colon"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken : a\nours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken : b\n"}, r"draw_below\+0x4 taken is already at"),
    ({"rom/eur/justified.txt": "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken : a\nours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 passed : b\n"}, r"the lines are not sorted"),
    (edit(RANGES, "parameter count 0 8", "parameter wheel 0 8"), r"no prototype has an integer parameter named wheel"),
    (edit(RANGES, "pick_slot -1 7", "pick_slot -2147483649 7"), r"the bounds are not a range of 32 bits"),
    (edit(RANGES, "pick_slot -1 7", "pick_slot -1 4294967296"), r"the bounds are not a range of 32 bits"),
    (edit(RANGES, "result pick_slot -1 7 : a slot or none\n", "result pick_slot -1 7 : a slot or none\nresult pick_slot -1 9 : a slot or none\n"), r"ranges\.txt:4: result pick_slot is already at"),
    (edit(RANGES, "parameter count 0 8 : a wheel has eight slots\n", "parameter count 0 8 : a wheel has eight slots\nparameter count 0 9 : other\n"), r"parameter count is already at"),
    (edit(RANGES, "pick_slot 0 16", "pick_slot 7 16"), r"the parameter 7 of pick_slot is not a pointer"),
    (edit(RANGES, "pick_slot 0 16", "pick_slot 1 16"), r"the parameter 1 of pick_slot is not a pointer"),
    (edit(RANGES, "pick_slot 0 16", "pick_slot 0 12289"), r"a buffer holds 12288 bytes at most"),
    (edit(RANGES, "pick_slot -1 7", "pick_slot -1 " + "9" * 5000), r"ranges\.txt:3: write result"),
    (edit(RANGES, "a slot or none", "a" * 301), r"300 characters at most"),
    (edit(DOMAINS, "4 8 0 1 3", "-4 8 0 1 3"), r"the field is not inside its table"),
    (edit(DOMAINS, "4 8 0 1 3", "4 0 0 1 3"), r"the field is not inside its table"),
    (edit(DOMAINS, "4 8 0 1 3", "4 8 4 1 3"), r"the field is not inside its table"),
    (edit(DOMAINS, "4 8 0 1 3", "4 999999999 0 1 3"), r"the field is not inside its table"),
    (edit(DOMAINS, "4 8 0 1 3", "4 8 0 1 256"), r"the maximum is not a byte under its mask"),
    (edit(DOMAINS, "4 8 0 1 3", "4 8 0 1 3 4"), r"the maximum is not a byte under its mask"),
    (edit("rom/eur/infeasible.txt", f"{PICK + 4:#010x}", f"{PICK + 5:#010x}"), r"0x021f0045 is not an instruction of pick_slot"),
    ({"rom/eur/infeasible.txt": "pick_slot 0x021f0044 equal : a\npick_slot 0x021f0044 taken : b\n"}, r"pick_slot 0x021f0044 is already at"),
    ({"rom/eur/infeasible.txt": "pick_slot 0x021f0044 equals : a\n"}, r"write <function> 0x<address> <taken, passed, equal, silent, bit-rank, above-rank, last-rank or row-rank>"),
    ({"rom/eur/infeasible.txt": "pick_slot 0x021f0046 equal : a\n"}, r"0x021f0046 is not an instruction of pick_slot"),
    ({"rom/eur/justified.txt": "access draw_below 0x02000044 : a\naccess draw_below 0x02000044 : b\n"}, r"access draw_below 0x02000044 is already at"),
    ({"rom/eur/justified.txt": "access draw_below 0x02000080 : past its end\n"}, r"0x02000080 is not an instruction of draw_below"),
    ({"rom/eur/justified.txt": "access draw_below 0x02000046 : between two\n"}, r"0x02000046 is not an instruction of draw_below"),
    ({"rom/eur/justified.txt": "access draw_state 0x02000400 : data\n"}, r"draw_state is not a function"),
    ({"rom/eur/justified.txt": "access draw_below 0x02000048 : b\naccess draw_below 0x02000044 : a\n"}, r"the lines are not sorted"),
    ({"rom/eur/justified.txt": "strict draw_below draw_state pick : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "unset draw_below r12 : a\n"}, r"justified\.txt:1: write result"),
    ({"rom/eur/justified.txt": "unset draw_below stack-0 : a\n"}, r"justified\.txt:1: write result"),
    ({CALLS: "indirect draw_state 1 : data\n"}, r"draw_state is not a function"),
    ({"rom/eur/other.txt": "x\n"}, r"rom/eur/other\.txt: not a known file of rom/"),
]


class Evasions(SampleCase):
    def refused(self, *checks: str) -> str:
        return "\n".join(self.sample.refusals(*checks))

    def test_a_fault_that_hides_is_refused(self) -> None:
        for name, check, files, cause in HIDDEN + MORE_HIDDEN:
            with self.subTest(name), self.written(files, check in {"objects", "tables", "analyses"}):
                self.assertRegex(self.refused(check), cause)

    def test_a_list_that_says_two_things_or_nothing_is_refused(self) -> None:
        for files, cause in LISTS:
            with self.subTest(cause), self.written(files, built=False):
                self.assertRegex(self.refused("bounds"), cause)

    def test_a_list_admits_what_the_other_programs_read(self) -> None:
        excuses = "access draw_below 0x02000044 : a\nresult draw_below : b\nstrict draw_below draw_state 0x02000048 : c\n"
        impossible = "pick_slot 0x021f0044 equal : a\npick_slot 0x021f0048 passed : b\npick_slot 0x021f004c taken : c\n"
        with self.written({"rom/eur/justified.txt": excuses, "rom/eur/infeasible.txt": impossible, DOMAINS: "* @wheel_labels 40 256 0x8 28 4 7 : a\n"}, built=False):
            self.assertEqual(self.refused("bounds"), "")

    def test_a_list_admits_each_outcome_that_the_test_bench_names(self) -> None:
        outcomes = ["taken", "passed", "carry", "no-carry", "zero", "not-zero", "negative", "positive", "taken:weigh.part.0+0x1c", "no-carry:pick_slot+0x0"]
        outcomes += ["entry-0", "entry-1,3,17", "entry-0-4,7,9-1023"]
        lines = sorted(f"ours pick_slot 0123456789abcdef weigh.part.0+0x4 {each} : a\n" for each in outcomes)
        signature = "static u32 weigh(const struct wheel *wheel, u32 count)"
        part = edit(WHEEL, signature, f'{signature} __asm__("weigh.part.0");\n\n{signature}')
        with self.written({"rom/eur/justified.txt": "".join(lines)} | part):
            self.assertEqual(self.refused("bounds"), "")

    def test_a_place_is_inside_a_function_of_the_program(self) -> None:
        shared = {path: (REPOSITORY / path).read_text(encoding="ascii") for path in ("lib/string.c", "include/lib/string.h")}
        used = edit(WHEEL, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "lib/string.h"\n', RESET, "\tmemcpy(wheel->weights, &draw_state, 4);\n")
        with self.written(shared | used):
            sizes = {symbol.name: symbol.size for each in self.sample.session().objects for symbol in each.elf.symbols if symbol.size}
            for function, helper, admitted in (
                ("restart_wheel", "restart_wheel", True),
                ("restart_wheel", "memcpy", True),
                ("restart_wheel", "memset", False),
                ("restart_wheel", "pick_slot", False),
                ("pick_slot", "weigh", True),
                ("pick_slot", "memcpy", False),
            ):
                for past, is_inside in ((sizes[helper] - 4, True), (sizes[helper], False)):
                    with self.subTest(function=function, helper=helper, past=past):
                        self.sample.write("rom/eur/justified.txt", f"ours {function} 0123456789abcdef {helper}+{past:#x} taken : a\n")
                        self.assertEqual(self.refused("bounds") == "", admitted and is_inside)
            self.sample.write("rom/eur/justified.txt", WRITTEN["rom/eur/justified.txt"])

    def test_a_buffer_is_as_large_as_the_test_bench_admits(self) -> None:
        with self.written(edit(RANGES, "pick_slot 0 16", "pick_slot 0 12288"), built=False):
            self.assertEqual(self.refused("bounds"), "")

    def test_an_indirect_call_that_the_map_lacks_has_its_reason_and_its_count(self) -> None:
        aimed = edit(WHEEL, PICKED, POINTED)
        with self.written(aimed | {CALLS: "indirect restart_wheel 1 pick_slot : the table of the original is one function\n"}):
            self.assertEqual(self.refused("objects", "bounds"), "")
            self.sample.write(CALLS, "indirect restart_wheel 2 pick_slot : two\n")
            self.assertRegex(self.refused("objects"), r"restart_wheel: 1 indirect calls in the object, 0 in the map, 2 in rom/eur/calls\.txt")
            self.sample.write(CALLS, "indirect restart_wheel 1 : one\n")
            self.assertRegex(self.refused("objects"), r"restart_wheel: the map calls 0x021f0040 of overlay1, the object does not")
            self.sample.write(CALLS, "indirect restart_wheel 1 draw_below pick_slot : one\n")
            self.assertRegex(self.refused("objects"), r"names draw_below, whose address the object does not take")
        with self.written({CALLS: "indirect pick_slot 2 draw_below : as the map\n"}):
            self.assertRegex(self.refused("objects"), r"names targets, and the map has 1 indirect calls")
        with self.written({CALLS: "indirect pick_slot 1 : as the map\n"}):
            self.assertRegex(self.refused("objects"), r"pick_slot: rom/eur/calls\.txt excuses nothing")
        with self.written({CALLS: "indirect spin_wheel 1 : not written\n"}):
            self.assertRegex(self.refused("objects"), r"calls\.txt: no object holds spin_wheel")

    def test_a_call_to_a_module_that_is_not_established_is_matched_by_its_address(self) -> None:
        files = map_files()
        restart = files["map/overlay1/facts.json"]["functions"][0]
        restart["calls"] = [{"module": None, "address": f"{PICK:#010x}"}]
        self.sample.pin(files)
        self.assertEqual(self.refused("objects"), "")
        restart["calls"] = [{"module": None, "address": "0x021f0044"}]
        self.sample.pin(files)
        self.assertRegex(self.refused("objects"), r"the map calls 0x021f0044 of a module not established[^\n]*\n[^\n]*the object calls 0x021f0040")
        self.sample.pin(map_files())

    def test_only_the_header_of_the_hardware_gives_an_address(self) -> None:
        register = guarded(SYSTEM, '#include "types.h"\n\n#define INTERRUPTS (*(volatile u16 *)0x04000208)\n')
        used = edit(WHEEL, '#include "lib/random.h"\n', '#include "lib/random.h"\n#include "system/hardware.h"\n', RESET, "\tINTERRUPTS = 0;\n")
        with self.written({SYSTEM: register} | used, built=False):
            self.assertEqual(self.refused("syntax", "style", "content"), "")

    def test_a_table_has_eight_values_and_what_is_computed_is_not_one(self) -> None:
        for values, count in ((8, 0), (9, 1)):
            table = f"static const u8 kept[] = {{ {', '.join('1' * values)} }};\n"
            with self.written(edit(WHEEL, TABLE, table + TABLE), built=False):
                self.assertEqual(len(self.sample.refusals("syntax")), count)
        computed = f"\tconst u32 kept[] = {{ {', '.join(['wheel->turns'] * 12)} }};\n\n\twheel->turns = kept[0];\n"
        with self.written(edit(WHEEL, RESET, computed), built=False):
            self.assertEqual(self.refused("syntax"), "")

    def test_what_only_looks_like_a_fault_is_admitted(self) -> None:
        held = "union both {\n\tstruct wheel *wheel;\n\tstruct {\n\t\tu8 *name;\n\t} held;\n};\n\nSIZE_IS(union both, 4);\n\n"
        fields = "\tu8 unknown_1 : 4;\n\tu8 unknown_2 : 4;\n\tstruct {\n\t\tu8 unknown_0;\n\t\tu8 unknown_1;\n\t} part;"
        admitted = edit(HEADER, WHEELS, held + WHEELS, "\tu8 unknown_0d[3];", fields)
        cast = edit(WHEEL, RESET, "\twheel->turns = *(u8 *)wheel;\n\twheel->turns += *&wheel == NULL;\n")
        with self.written(admitted | cast, built=False):
            self.assertEqual(self.refused("syntax", "records"), "")

    def test_the_rank_of_a_buffer_counts_the_pointer_of_a_result_in_memory(self) -> None:
        small = "struct small {\n\tu32 word;\n};\n\nSIZE_IS(struct small, 4);\n\n"
        for shape, size, ranks in (("u32 word;", 4, {0: True, 1: False}), ("u32 word[2];", 8, {0: True, 1: True, 2: False})):
            header = edit(HEADER, WHEELS, small.replace("u32 word;", shape).replace("4);", f"{size});") + WHEELS, "s32 pick_slot", "struct small pick_slot")
            for rank, admitted in ranks.items():
                with self.subTest(size=size, rank=rank), self.written(header | edit(WHEEL, WRITTEN[WHEEL], "") | edit(RANGES, "pick_slot 0 16", f"pick_slot {rank} 16"), built=False):
                    self.assertEqual("is not a pointer" not in self.refused("bounds"), admitted)

    def test_a_structure_behind_a_pointer_has_no_offset_in_its_holder(self) -> None:
        behind = "\tu8 unknown_0d[3];\n\tstruct {\n\t\tu8 unknown_0;\n\t} *part;"
        with self.written(edit(HEADER, "\tu8 unknown_0d[3];", behind, "0x10)", "0x14)"), built=False):
            self.assertEqual(self.refused("records"), "")

    def test_a_switch_of_many_cases_is_not_a_table(self) -> None:
        cases = "".join(f"\tcase {rank}:\n\t\twheel->turns = {rank * 7 % 50};\n\t\tbreak;\n" for rank in range(40))
        calls = "".join(f"\tcase {rank}:\n\t\twheel->weights[{rank % 8}] = {rank};\n\t\tbreak;\n" for rank in range(40))
        ends = "\tdefault:\n\t\tbreak;\n\t}\n"
        body = "".join(f"\tswitch (wheel->turns) {{\n{each}{ends}" for each in (cases, calls))
        with self.written(edit(WHEEL, RESET, body)):
            self.assertEqual(self.refused("tables"), "")

    def test_a_table_of_pointers_may_be_given_whole(self) -> None:
        used = "\tstruct wheel *wheels[2] = { wheel, wheel };\n\tconst void *whole = wheels;\n\n\twheel->turns = whole == wheel;\n"
        with self.written(edit(WHEEL, RESET, used), built=False):
            self.assertEqual(self.refused("syntax"), "")
