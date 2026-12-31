from __future__ import annotations

from routines import PRODUCTS, ROUTINES
from tests.changes import WHEEL, edit
from tests.sample import PICK, REPOSITORY, WRITTEN, SampleCase, map_files

CALLS, SYMBOLS = "rom/eur/calls.txt", "rom/eur/arm9.sym"
DIVIDE, DMUL, FADD, FDIV, FMUL, UIDIV, DDIV = (0x020000C0, 0x020257E4, 0x020260B0, 0x0202681C, 0x02026D5C, 0x020275F4, 0x020277F0)
ROWS = (
    ("draw_below", 0x02000040), ("divide", DIVIDE), ("draw_state", 0x02000400), ("__aeabi_dmul", DMUL), ("__aeabi_fadd", FADD), ("__aeabi_fdiv", FDIV),
    ("__aeabi_fmul", FMUL), ("__aeabi_uidiv", UIDIV), ("__aeabi_uidivmod", UIDIV), ("__aeabi_ddiv", DDIV),
)
IMAGE = 0x28000
DRAWN = "drawn = draw_below(total);"
SINGLE = f"{DRAWN}\n\t*(float *)(void *)wheel /= 4096.0f;"
DOUBLE = f"{DRAWN}\n\t*(double *)(void *)wheel /= 4096.0;"
ADDED = f"{SINGLE}\n\t*(float *)(void *)wheel += 1.5f;"
MULTIPLY_SINGLE, MULTIPLY_DOUBLE, ADD_SINGLE = (rf"pick_slot: the object calls {each:#010x} of arm9, the map does not" for each in (FMUL, DMUL, FADD))


def replaced(address: int) -> str:
    return f"replaced pick_slot arm9 {address:#010x} : the compiler multiplies by the inverse\n"


def missing(address: int) -> str:
    return rf"pick_slot: the map calls {address:#010x} of arm9, the object does not"


def call(address: int, module: str | None = "arm9") -> dict[str, str | None]:
    return {"module": module, "address": f"{address:#010x}"}


class Calls(SampleCase):
    def setUp(self) -> None:
        self.sample.write(SYMBOLS, "".join(f"{name} {address:#010x}\n" for name, address in ROWS))
        self.addCleanup(self.sample.pin, map_files())
        self.addCleanup(self.sample.write, SYMBOLS, WRITTEN[SYMBOLS])

    def refused(self, line: str) -> str:
        with self.written({CALLS: line}, built=False):
            return "\n".join(self.sample.refusals("objects", "bounds"))

    def map_with(self, *called: dict[str, str | None], origin: str = "library") -> None:
        files = map_files()
        facts, notes = files["map/arm9/facts.json"], files["map/arm9/notes.json"]["entries"]
        facts["image"]["size"] = IMAGE
        known = {int(each["address"], 16): each for each in facts["functions"]}
        noted = {int(each["address"], 16): each for each in notes}
        noted[DIVIDE]["origin"]["value"] = origin
        for address in (DMUL, FADD, FDIV, FMUL, UIDIV, DDIV):
            facts["functions"].append(known[DIVIDE] | {"address": f"{address:#010x}"})
            notes.append(noted[DIVIDE] | {"address": f"{address:#010x}", "id": f"routine_{address:08x}"})
        known[0x02000040]["calls"] = [call(UIDIV)]
        picked = next(each for each in files["map/overlay1/facts.json"]["functions"] if int(each["address"], 16) == PICK)
        picked["calls"] += called
        self.sample.pin(files)

    def test_a_routine_that_the_compiler_replaces_has_its_line(self) -> None:
        for address in (FDIV, UIDIV, DDIV):
            self.map_with(call(address))
            with self.subTest(f"{address:#010x}"):
                self.assertRegex(self.refused(""), missing(address))
                self.assertEqual(self.refused(replaced(address)), "")

    def test_another_function_of_a_library_is_never_excused(self) -> None:
        self.map_with(call(DIVIDE))
        told = self.refused(replaced(DIVIDE))
        self.assertRegex(told, r"pick_slot: rom/eur/calls\.txt replaces 0x020000c0 of arm9, which the compiler does not call by itself")
        self.assertRegex(told, missing(DIVIDE))

    def test_a_call_to_the_game_or_to_the_kit_is_never_excused(self) -> None:
        for origin in ("sdk", "unknown", "game"):
            self.map_with(call(FDIV), origin=origin)
            with self.subTest(origin):
                told = self.refused(replaced(FDIV))
                self.assertRegex(told, rf"pick_slot: rom/eur/calls\.txt replaces 0x0202681c of arm9, whose origin in the map is {origin}, not library")
                self.assertRegex(told, missing(FDIV))
        self.map_with(call(FDIV))
        with self.written(edit(WHEEL, DRAWN, "drawn = total;")):
            told = self.refused("replaced pick_slot arm9 0x02000040 : a\n" + replaced(FDIV))
        self.assertRegex(told, r"replaces 0x02000040 of arm9, whose origin in the map is game, not library")
        self.assertRegex(told, missing(0x02000040))

    def test_a_line_that_replaces_nothing_is_refused(self) -> None:
        self.map_with(call(UIDIV))
        for line, cause in (
            ("replaced draw_below arm9 0x020275f4 : a\n", r"draw_below: rom/eur/calls\.txt replaces 0x020275f4 of arm9, which the object calls too"),
            ("replaced restart_wheel arm9 0x020275f4 : a\n", r"restart_wheel: rom/eur/calls\.txt replaces 0x020275f4 of arm9, which the map does not call"),
            ("replaced pick_slot overlay0 0x020275f4 : a\n", r"replaces 0x020275f4 of overlay0, which the map does not call"),
            ("replaced spin_wheel arm9 0x020275f4 : a\n", r"calls\.txt: no object holds spin_wheel"),
            ("replaced pick_slot 0x020275f4 : a\n", r"calls\.txt:1: write indirect <function>"),
            ("replaced pick_slot arm9 0x20275f4 : a\n", r"calls\.txt:1: write indirect <function>"),
            ("replaced pick_slot arm9 0x020275f4\n", r"calls\.txt:1: no reason after the colon"),
            (replaced(UIDIV) + "replaced pick_slot arm9 0x020275f4 : z\n", r"replaced pick_slot arm9 0x020275f4 is already at rom/eur/calls\.txt:1"),
        ):
            with self.subTest(line):
                self.assertRegex(self.refused(line), cause)

    def test_the_two_forms_of_a_function_are_judged_together(self) -> None:
        self.map_with(call(FDIV))
        line = replaced(FDIV)
        self.assertRegex(self.refused("indirect pick_slot 1 : as the map\n" + line), r"^battle/wheel\.c: pick_slot: rom/eur/calls\.txt excuses nothing: the map has 1 indirect calls too$")
        self.assertRegex(self.refused("indirect pick_slot 2 : two\n" + line), r"^battle/wheel\.c: pick_slot: 1 indirect calls in the object, 1 in the map, 2 in rom/eur/calls\.txt$")

    def test_the_product_of_a_replaced_division_has_its_width(self) -> None:
        for text, own, other, product in ((SINGLE, FDIV, DDIV, MULTIPLY_SINGLE), (DOUBLE, DDIV, FDIV, MULTIPLY_DOUBLE)):
            with self.subTest(text), self.written(edit(WHEEL, DRAWN, text)):
                self.map_with(call(own))
                self.assertEqual(self.refused(replaced(own)), "")
                told = self.refused("")
                self.assertRegex(told, product)
                self.assertRegex(told, missing(own))
                for division in (other, UIDIV):
                    self.map_with(call(division))
                    self.assertRegex(self.refused(replaced(division)), rf"^battle/wheel\.c: {product}$")

    def test_a_false_line_gives_no_right_to_a_product(self) -> None:
        with self.written(edit(WHEEL, DRAWN, SINGLE)):
            self.map_with()
            told = self.refused(replaced(FDIV))
            self.assertRegex(told, r"replaces 0x0202681c of arm9, which the map does not call")
            self.assertRegex(told, MULTIPLY_SINGLE)
            self.map_with(call(FDIV))
            self.assertRegex(self.refused(replaced(FDIV).replace("pick_slot", "restart_wheel")), MULTIPLY_SINGLE)

    def test_no_other_routine_comes_with_the_product(self) -> None:
        self.map_with(call(FDIV))
        with self.written(edit(WHEEL, DRAWN, ADDED)):
            self.assertRegex(self.refused(replaced(FDIV)), rf"^battle/wheel\.c: {ADD_SINGLE}$")

    def test_a_product_of_the_map_is_still_owed(self) -> None:
        for module in ("arm9", None):
            self.map_with(call(FDIV), call(FMUL, module))
            with self.subTest(module):
                self.assertRegex(self.refused(replaced(FDIV)), r"^battle/wheel\.c: pick_slot: the map calls 0x02026d5c of [\w ]+, the object does not$")
                with self.written(edit(WHEEL, DRAWN, SINGLE)):
                    self.assertEqual(self.refused(replaced(FDIV)), "")

    def test_an_object_without_the_indirect_calls_of_the_map_says_zero(self) -> None:
        self.map_with()
        zero = "indirect pick_slot 0 : the callee is known\n"
        self.assertRegex(self.refused(zero), r"^battle/wheel\.c: pick_slot: 1 indirect calls in the object, 1 in the map, 0 in rom/eur/calls\.txt$")
        self.assertRegex(self.refused("indirect restart_wheel 0 : a\n"), r"^battle/wheel\.c: restart_wheel: rom/eur/calls\.txt excuses nothing: the map has 0 indirect calls too$")
        with self.written(edit(WHEEL, "\twheel->on_pick(drawn);\n", "")):
            self.assertRegex(self.refused(""), r"^battle/wheel\.c: pick_slot: 0 indirect calls in the object, 1 in the map$")
            self.assertEqual(self.refused(zero), "")

    def test_the_table_of_routines_has_the_addresses_of_the_symbols(self) -> None:
        rows = (row.split() for row in (REPOSITORY / SYMBOLS).read_text(encoding="ascii").splitlines())
        symbols = {("arm9", int(address, 16)): name for name, address in rows if not name.endswith("divmod")}
        runtime = {place: name for place, name in symbols.items() if name.startswith("__aeabi_")}
        self.assertTrue(runtime)
        self.assertEqual({place: ROUTINES.get(place) for place in runtime}, runtime)
        self.assertEqual({place: name for place, name in ROUTINES.items() if symbols.get(place, name) != name}, {})
        self.assertEqual(len(ROUTINES), 35)
        self.assertEqual(PRODUCTS, {("arm9", FDIV): ("arm9", FMUL), ("arm9", DDIV): ("arm9", DMUL)})
