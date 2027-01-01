from __future__ import annotations

from tests.changes import HEADER, WHEEL, edit
from tests.sample import PICK, SampleCase, map_files

RANGES, DOMAINS, JUSTIFIED = (f"rom/eur/{name}.txt" for name in ("ranges", "domains", "justified"))
SYMBOLS = "rom/eur/overlay1.sym"
SIGNATURE = "void restart_wheel(struct wheel *wheel)"
GIVING = edit(HEADER, SIGNATURE, SIGNATURE.replace("void ", "struct wheel *")) | edit(
    WHEEL, SIGNATURE, SIGNATURE.replace("void ", "struct wheel *"), "\t(void)pick_slot(wheel, SLOTS);\n", "\t(void)pick_slot(wheel, SLOTS);\n\treturn wheel;\n"
)
SPARE = edit(SYMBOLS, "wheel_labels", "spare_wheel 0x021f00c0\nwheel_labels")
OURS = "ours pick_slot 0123456789abcdef"

READ: list[tuple[str, tuple[str, ...]]] = [
    (
        RANGES,
        (
            "rows restart_wheel wheel_labels 4 8",
            "rows restart_wheel 0x021f0180 0x4 8 or-null",
            "rows restart_wheel @draw_state 0x88 352 within 0 351",
            "rows restart_wheel @0x02000400 1 4194304 within -1 -1 or-null",
            "rows spare_wheel wheel_labels 4 8",
        ),
    ),
    (
        DOMAINS,
        (
            "* wheel_labels 4 8 0 1 whole 0",
            "* wheel_labels 4 8 2 2 whole 319 or 0xffff",
            "pick_slot 0x021f0182 2 40 0 2 whole 65534 or 65535",
            "* @wheel_labels 8 4 4 4 whole 0xfffffffe or 0xffffffff",
        ),
    ),
    (
        JUSTIFIED,
        (
            "unset pick_slot r11",
            "unset pick_slot r2",
            "unset pick_slot r3",
            "unset pick_slot stack-28",
            "unset spare_wheel stack-99996",
            f"{OURS} weigh+0x4 unswept",
            f"{OURS} weigh+0x4 unswept:doubled+0x0",
            f"{OURS} pick_slot+0x0 unswept:doubled+0x2",
        ),
    ),
]
TABLE, RANGE = r"^{}:1: the rows are not a table$", r"^{}:1: the bounds of the argument are not a range$"
INSIDE, ALIGNED = r"^{}:1: the field is not inside its table$", r"^{}:1: a whole field stands at a multiple of its length$"
WIDTH, NOTHING = r"^{}:1: a whole field holds 1, 2 or 4 bytes$", r"^{}:1: the maximum bounds nothing$"
APART = r"^{}:1: the value apart is not above the maximum or does not fit$"
STACK, WRITE = r"^{}:1: a word of the stack is at a multiple of 4$", r"^{}:1: write [^\n]*$"
REFUSED: list[tuple[str, str, str]] = [
    (RANGES, "rows restart_wheel wheel_labels 0 8", TABLE),
    (RANGES, "rows restart_wheel wheel_labels -4 8", TABLE),
    (RANGES, "rows restart_wheel wheel_labels 4 0", TABLE),
    (RANGES, "rows restart_wheel wheel_labels 1 4194305", TABLE),
    (RANGES, "rows restart_wheel 0x021f0182 4 8", TABLE),
    (RANGES, "rows restart_wheel @0x02000401 4 8", TABLE),
    (RANGES, "rows restart_wheel wheel_labels 4 8 within 7 0", RANGE),
    (RANGES, "rows restart_wheel wheel_label 4 8", r"^{}:1: wheel_label is neither a symbol nor an address of a module$"),
    (RANGES, "rows draw_state wheel_labels 4 8", r"^{}:1: draw_state is not a function of rom/eur$"),
    (RANGES, "rows pick_slot wheel_labels 4 8", r"^{}:1: pick_slot gives no pointer$"),
    (RANGES, "rows restart_wheel wheel_labels 4", WRITE),
    (RANGES, "rows restart_wheel wheel_labels 4 8 within 0", WRITE),
    (RANGES, "rows restart_wheel wheel_labels 4 8 or-null within 0 7", WRITE),
    (RANGES, "rows restart_wheel wheel_labels 4 8 or 0", WRITE),
    (DOMAINS, "* wheel_labels 8 4 0 3 whole 9", WIDTH),
    (DOMAINS, "* wheel_labels 8 4 0 8 whole 9", WIDTH),
    (DOMAINS, "* wheel_labels 4 8 1 2 whole 9", ALIGNED),
    (DOMAINS, "* @wheel_labels 4 8 1 2 whole 9", ALIGNED),
    (DOMAINS, "* wheel_labels 3 8 0 2 whole 9", ALIGNED),
    (DOMAINS, "* 0x021f0181 4 8 0 2 whole 9", ALIGNED),
    (DOMAINS, "* wheel_labels 4 8 4 2 whole 9", INSIDE),
    (DOMAINS, "* wheel_labels 4 8 0 1 whole 255", NOTHING),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 65535", NOTHING),
    (DOMAINS, "* wheel_labels 4 8 0 4 whole 0xffffffff", NOTHING),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole -1", NOTHING),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 9 or 9", APART),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 9 or 3", APART),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 9 or 65536", APART),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole", WRITE),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 9 255", WRITE),
    (DOMAINS, "* wheel_labels 4 8 0 2 9 or 65535", WRITE),
    (JUSTIFIED, "unset pick_slot stack-30", STACK),
    (JUSTIFIED, "unset pick_slot r4", r"^{}:1: the map does not say that pick_slot reads r4 before writing it$"),
    (JUSTIFIED, "unset draw_below r11", r"^{}:1: the map does not say that draw_below reads r11 before writing it$"),
    (JUSTIFIED, "unset draw_state r11", r"^{}:1: draw_state is not a function of rom/eur$"),
    (JUSTIFIED, "unset pick_slot r1", WRITE),
    (JUSTIFIED, "unset pick_slot r12", WRITE),
    (JUSTIFIED, "unset pick_slot stack-0", WRITE),
    (JUSTIFIED, "unset pick_slot", WRITE),
    (JUSTIFIED, f"{OURS} doubled+0x0 unswept", r"^{}:1: doubled\+0x0 is not an instruction of the program of pick_slot$"),
    (JUSTIFIED, f"{OURS} weigh+0x2 unswept", r"^{}:1: weigh\+0x2 is not an instruction of the program of pick_slot$"),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept:doubled+0x3", r"^{}:1: doubled\+0x3 is not in a table of the program of pick_slot$"),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept:weigh+0x4", r"^{}:1: weigh\+0x4 is not in a table of the program of pick_slot$"),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept:nowhere+0x0", r"^{}:1: nowhere\+0x0 is not in a table of the program of pick_slot$"),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept-1", WRITE),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept:", WRITE),
    ("rom/eur/infeasible.txt", "pick_slot 0x021f0044 unswept", WRITE),
]
TWICE: list[tuple[str, str, str, str]] = [
    (RANGES, "rows restart_wheel wheel_labels 4 8", "rows restart_wheel wheel_labels 8 4", "rows restart_wheel"),
    (DOMAINS, "* wheel_labels 4 8 0 2 whole 7", "* wheel_labels 4 8 0 2 whole 9", r"\* wheel_labels 4 8 0 2"),
    (DOMAINS, "* wheel_labels 4 8 0 2 7", "* wheel_labels 4 8 0 2 whole 9", r"\* wheel_labels 4 8 0 2"),
    (JUSTIFIED, "unset pick_slot r11", "unset pick_slot r11", "unset pick_slot r11"),
    (JUSTIFIED, f"{OURS} weigh+0x4 unswept", f"{OURS} weigh+0x4 unswept", rf"{OURS} weigh\+0x4 unswept"),
]


class Lines(SampleCase):
    @classmethod
    def setUpClass(cls) -> None:
        super().setUpClass()
        files = map_files()
        functions = files["map/overlay1/flow.json"]["functions"]
        next(each for each in functions if each["address"] == f"{PICK:#010x}")["unusual_registers"] = ["r11"]
        cls.sample.pin(files)
        for path, text in (GIVING | SPARE).items():
            cls.sample.write(path, text)
        cls.sample.make("all", "analyses")

    def refused(self, file: str, *lines: str) -> str:
        text = "".join(f"{line} : {reason}\n" for line, reason in zip(lines, "ab", strict=False))
        with self.written({file: text}, built=False):
            return "\n".join(self.sample.refusals("bounds"))

    def test_a_line_that_the_test_bench_reads_is_admitted(self) -> None:
        for file, lines in READ:
            for line in lines:
                with self.subTest(line):
                    self.assertEqual(self.refused(file, line), "")

    def test_a_line_that_the_test_bench_refuses_is_refused(self) -> None:
        for file, line, cause in REFUSED:
            with self.subTest(line):
                self.assertRegex(self.refused(file, line), cause.replace("{}", file.replace(".", r"\.")))

    def test_two_lines_never_bound_the_same_thing(self) -> None:
        for file, first, second, key in TWICE:
            with self.subTest(second):
                self.assertRegex(self.refused(file, first, second), rf"^{file}:2: {key} is already at {file}:1$")
