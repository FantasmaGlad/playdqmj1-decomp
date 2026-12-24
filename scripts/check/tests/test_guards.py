from __future__ import annotations

import hashlib
import json

from elf import ALLOC, RELOCATION, SECTION, SYMBOL, SYMTAB
from elf import HEADER as ELF_HEADER
from tests.changes import DRAWS, HEADER, PROTOTYPE, RANDOM, TABLE, WHEEL, Files, edit, guarded
from tests.sample import WRITTEN, SampleCase
from tree import LARGEST_TEXT

OPTIONS = "ade0cb8ada0026bb91d00f1ecb3f62ba7fcee4e4603b471fd0c5103a5f1f38fa"
ALONE = '__attribute__((section(".text.pick_slot"))) void restart_wheel('
STARTED = '#include "lib/random.h"\n\nvoid start_up(void)\n{\n}\n'
TWIN = '#include "battle/wheel.h"\n\nvoid restart_wheel(struct wheel *wheel)\n{\n\t(void)pick_slot(wheel, SLOTS);\n}\n'
COPY = "void *memcpy(void *to, const void *from, u32 size)\n{\n\t(void)from;\n\t(void)size;\n\treturn to;\n}\n"
COPIED = "void *memcpy(void *to, const void *from, u32 size);\n"
DRAWN = "u32 draw_below(u32 bound);\n"

GUARDS: list[tuple[str, str, Files, str]] = [
    ("two functions in one section", "objects", edit(WHEEL, "void restart_wheel(", ALONE), r"pick_slot: it is not alone in a section named \.text\.pick_slot"),
    ("one function in two objects", "objects", {"battle/twin.c": TWIN}, r"wheel\.c: restart_wheel is also in battle/twin\.c"),
    ("a function of the kit", "objects", {"lib/start.c": STARTED} | edit(DRAWS, DRAWN, DRAWN + "void start_up(void);\n") | edit("rom/eur/arm9.sym", "draw_below 0x", "start_up 0x02000000\ndraw_below 0x"), r"start_up: its origin in the map is sdk, not game"),
    ("the game beside the common program", "objects", edit(RANDOM, "u32 draw_below(", COPY + "\nu32 draw_below(") | edit(DRAWS, DRAWN, DRAWN + COPIED), r"lib/random\.c: functions of the game beside those of the common program"),
    ("headers in a circle", "layers", {path: guarded(path, f'#include "battle/{other}.h"\n') for path, other in (("include/battle/a.h", "b"), ("include/battle/b.h", "a"))}, r"include/battle/a\.h: it includes itself through other headers"),
    ("a prototype above its function", "homes", edit(DRAWS, DRAWN, "") | edit(HEADER, PROTOTYPE, PROTOTYPE + DRAWN) | edit(RANDOM, '#include "lib/random.h"', '#include "battle/wheel.h"\n#include "lib/random.h"'), r"the prototype of draw_below belongs to include/lib/"),
    ("a header that is absent", "layers", edit(WHEEL, '#include "lib/random.h"', '#include "lib/chance.h"'), r"wheel\.c:2: include/lib/chance\.h is not a header"),
    ("a part that does not exist", "layers", {"zoo/wheel.c": '#include "types.h"\n'}, r"zoo/wheel\.c: neither in a known part"),
    ("a file that is not C", "layers", {"battle/table.bin": "x"}, r"battle/table\.bin: neither C nor a header"),
    ("a variable of a header", "syntax", edit(HEADER, PROTOTYPE, PROTOTYPE + "\nu32 wheel_labels[8];\n"), r"wheel_labels is not declared extern"),
    ("a function of a header", "syntax", edit(HEADER, PROTOTYPE, PROTOTYPE + "\nu32 stop_wheel(void)\n{\n\treturn 0;\n}\n"), r"stop_wheel is defined in a header and is not static"),
    ("a header of the system", "style", edit(WHEEL, TABLE, "#include <stdint.h>\n" + TABLE), r'write #include "<subsystem>/<header>\.h"'),
    ("a file that is too large", "style", {"battle/large.c": "\n" * (LARGEST_TEXT + 1)}, rf"battle/large\.c: {LARGEST_TEXT + 1} bytes, {LARGEST_TEXT} at most"),
    ("a maintained part without a maintainer", "maintainers", edit("MAINTAINERS", "M:\tsomeone\n", ""), r"BATTLES needs one S:"),
]


class Guards(SampleCase):
    def refused(self, *checks: str) -> str:
        return "\n".join(self.sample.refusals(*checks))

    def test_each_rule_refuses_its_fault(self) -> None:
        for name, check, files, cause in GUARDS:
            with self.subTest(name), self.written(files, check in {"objects", "homes"}):
                self.assertRegex(self.refused(check), cause)

    def test_a_prototype_below_its_function_is_admitted(self) -> None:
        with self.written(edit(HEADER, PROTOTYPE, "") | edit(DRAWS, '#include "types.h"\n', '#include "types.h"\n\nstruct wheel;\n', DRAWN, DRAWN + PROTOTYPE)):
            self.assertEqual(self.refused("homes"), "")

    def test_a_relocation_that_is_not_known_is_refused(self) -> None:
        path = self.sample.root / "build/battle/wheel.o"
        content = path.read_bytes()
        self.addCleanup(self.sample.make, "all", "analyses")
        self.addCleanup(path.write_bytes, content)
        section = next(each for each in self.sample.session().objects if each.source == WHEEL).elf.sections
        row = next(row for each in section for row in each.relocations if row.kind == 28)
        packed = row.offset.to_bytes(4, "little") + ((row.symbol << 8) | row.kind).to_bytes(4, "little")
        path.write_bytes(content.replace(packed, packed[:4] + bytes([3]) + packed[5:]))
        self.assertRegex(self.refused("objects"), r"relocation 3 is not known")

    def test_the_same_code_aims_at_the_same_places(self) -> None:
        wheel = next(each for each in self.sample.session().objects if each.source == WHEEL)
        content, elf = wheel.content, wheel.elf
        rows = [row for section in elf.sections if section.flags & ALLOC for row in section.relocations]
        called = next(row for row in rows if elf.symbols[row.symbol].name == "draw_below")
        other = next(rank for rank, symbol in enumerate(elf.symbols) if symbol.name == "pick_slot")
        packed = RELOCATION.pack(called.offset, called.symbol << 8 | called.kind)
        moved = next(row.symbol for row in rows if elf.symbols[row.symbol].is_local and elf.symbols[row.symbol].name != "")
        table = next(rank for rank, section in enumerate(elf.sections) if section.kind == SYMTAB)
        start = SECTION.unpack_from(content, ELF_HEADER.unpack_from(content)[6] + table * SECTION.size)[4] + moved * SYMBOL.size + 4
        path = self.sample.root / "debug/battle/wheel.o"
        self.sample.make("debug/battle/wheel.o", "debug/lib/random.o")
        self.assertEqual(self.sample.same_code("debug"), [])
        self.addCleanup(self.sample.make, "clean", "all", "analyses")
        for name, altered in (
            ("another function", content.replace(packed, RELOCATION.pack(called.offset, other << 8 | called.kind))),
            ("another place", content[:start] + bytes([content[start] + 4]) + content[start + 1 :]),
        ):
            with self.subTest(name):
                self.assertNotEqual(altered, content)
                path.write_bytes(altered)
                self.assertRegex("\n".join(self.sample.same_code("debug")), r"debug/battle/wheel\.o: its machine code is not")

    def test_a_locked_object_has_its_source(self) -> None:
        path = self.sample.root / "objects.lock"
        kept = path.read_text()
        path.write_text(kept + f"{'0' * 64}  build/zoo/wheel.o\n")
        self.assertRegex(self.refused("lock"), r"objects\.lock:3: build/zoo/wheel\.o has no source")
        path.write_text(f"lib/random.o\n{kept}")
        self.assertRegex(self.refused("lock"), r"objects\.lock:1: ")
        path.write_text(kept)

    def test_a_file_that_git_follows_and_that_is_gone_is_left_aside(self) -> None:
        self.sample.write("battle/spare.c", WRITTEN[WHEEL])
        self.sample.git("add", "battle/spare.c")
        (self.sample.root / "battle/spare.c").unlink()
        self.assertEqual(self.refused("style", "maintainers"), "")
        self.sample.git("rm", "--quiet", "--cached", "battle/spare.c")

    def test_an_analysis_that_did_not_finish_is_refused(self) -> None:
        path = self.sample.root / "build/battle/wheel.sarif"
        kept = path.read_text()
        report = json.loads(kept)
        report["runs"][0]["invocations"][0]["executionSuccessful"] = False
        path.write_text(json.dumps(report))
        self.assertRegex(self.refused("analyses"), r"wheel\.c: gcc did not finish its analysis")
        path.write_text(kept)

    def test_the_options_change_only_with_every_proof(self) -> None:
        self.assertEqual(hashlib.sha256(self.sample.make("flags").encode()).hexdigest(), OPTIONS)

    def test_an_analysis_follows_the_headers_and_the_options(self) -> None:
        with self.written(edit(HEADER, "#define SLOTS 8", "#define SLOTS 7"), built=False):
            self.assertIn("analyse battle/wheel.c with clang", self.sample.make("analyses"))
            self.assertIn("compile battle/wheel.c with its types", self.sample.make("debug/battle/wheel.o"))
        self.assertIn("compile battle/wheel.c with its types", self.sample.make("debug/battle/wheel.o"))
        self.sample.make("all", "analyses")
        self.assertIn("analyse lib/random.c with clang", self.sample.make("analyses", "CLANGFLAGS=" + " ".join(self.sample.options.clang[1:]) + " -DOTHER"))
        self.sample.make("analyses")
