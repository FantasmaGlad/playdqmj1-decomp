from __future__ import annotations

import hashlib
import json
import os
import random
import shlex
import shutil
import subprocess
import sys

from elf import read_elf
from report import Refused
from tests.sample import PICK, REPOSITORY, RESTART, SPARE, WRITTEN, SampleCase

WHEEL, HEADER, RANDOM, SYMBOLS = "battle/wheel.c", "include/battle/wheel.h", "lib/random.c", "rom/eur/overlay1.sym"
BROKEN = 400


class Build(SampleCase):
    def digests(self) -> dict[str, str]:
        objects = sorted((self.sample.root / "build").rglob("*.o"))
        return {str(path.relative_to(self.sample.root)): hashlib.sha256(path.read_bytes()).hexdigest() for path in objects}

    def fingerprints(self) -> dict[str, str]:
        objects = self.sample.session().objects
        return {name: each.body(function).fingerprint for each in objects for name, function in each.functions.items()}

    def command(self, *options: str, targets: tuple[str, ...] = ()) -> subprocess.CompletedProcess[str]:
        command = ["make", "--silent", "-C", str(self.sample.root), *targets, *options]
        return subprocess.run(command, capture_output=True, text=True, check=False)

    def compilers(self) -> list[str]:
        return [f"--gcc={' '.join(self.sample.options.gcc)}", f"--clang={' '.join(self.sample.options.clang)}"]

    def checker(self) -> str:
        return shlex.join([sys.executable, "-B", str(REPOSITORY / "scripts/check"), f"--root={self.sample.root}", *self.compilers()])

    def check(self, *options: str) -> subprocess.CompletedProcess[str]:
        command = [sys.executable, "-B", str(REPOSITORY / "scripts/check"), f"--root={self.sample.root}", *self.compilers(), *options]
        return subprocess.run(command, capture_output=True, text=True, check=False)

    def test_two_constructions_give_the_same_bytes(self) -> None:
        first = self.digests()
        self.sample.make("clean")
        self.sample.make("-j3", "all", "analyses")
        self.assertEqual(len(first), 2)
        self.assertEqual(self.digests(), first)

    def test_a_change_rebuilds_what_depends_on_it_and_nothing_else(self) -> None:
        self.assertEqual(self.sample.make("all", "analyses"), "")
        with self.changed(HEADER, "#define SLOTS 8", "#define SLOTS 8 + 0", built=False):
            self.assertEqual(self.sample.make("all"), "compile battle/wheel.c\n")
        self.sample.make("all", "analyses")
        self.assertIn("compile lib/random.c", self.sample.make("all", "CFLAGS=" + " ".join(self.sample.options.gcc[1:]) + " -g0"))
        self.assertIn("compile lib/random.c", self.sample.make("all", "analyses"))

    def test_the_object_of_a_deleted_source_disappears(self) -> None:
        self.sample.write("battle/spare.c", '#include "battle/wheel.h"\n')
        self.sample.make("all", "analyses")
        self.assertIn("build/battle/spare.o", self.digests())
        self.assertRegex("\n".join(self.sample.refusals("objects")), r"battle/spare\.c: no function")
        self.assertRegex("\n".join(self.sample.refusals("lock")), r"build/battle/spare\.o is not locked")
        (self.sample.root / "battle/spare.c").unlink()
        self.sample.make("all")
        self.assertEqual([path.name for path in (self.sample.root / "build/battle").iterdir() if path.stem == "spare"], [])

    def test_a_warning_stops_the_construction(self) -> None:
        self.sample.write(WHEEL, WRITTEN[WHEEL].replace("\twheel->turns = 0;\n", "\tu32 forgotten;\n"))
        done = self.command(targets=("all",))
        self.sample.write(WHEEL, WRITTEN[WHEEL])
        self.sample.make("all", "analyses")
        self.assertNotEqual(done.returncode, 0)
        self.assertIn("-Werror=unused-variable", done.stderr)

    def test_an_analysis_refuses_until_its_exception_has_a_reason(self) -> None:
        fault = "\tif (!wheel)\n\t\twheel->turns = 1;\n\twheel->turns = 0;\n"
        with self.changed(WHEEL, "\twheel->turns = 0;\n", fault):
            found = "\n".join(self.sample.refusals("analyses"))
            self.assertRegex(found, r"wheel\.c:\d+: gcc, restart_wheel, analyzer-null-dereference")
            self.assertRegex(found, r"wheel\.c:\d+: clang, restart_wheel, core\.NullDereference")
            rows = [f"{tool} {WHEEL} restart_wheel {rule} 1 : the original does it\n" for tool, rule in (("clang", "core.NullDereference"), ("gcc", "analyzer-null-dereference"))]
            self.sample.write("rom/eur/analyses.txt", "".join(rows).replace("restart_wheel", "pick_slot"))
            self.assertRegex("\n".join(self.sample.refusals("analyses")), r"clang, restart_wheel[^\n]*\n[^\n]*gcc, restart_wheel")
            self.sample.write("rom/eur/analyses.txt", "".join(rows))
            self.assertEqual(self.sample.refusals("analyses", "bounds"), [])
            (self.sample.root / "build/battle/wheel.sarif").write_text("{}")
            self.assertRegex("\n".join(self.sample.refusals("analyses")), r"wheel\.sarif: not a report of gcc")
        self.sample.write("rom/eur/analyses.txt", "")
        self.sample.make("clean")
        self.sample.make("all", "analyses")

    def test_an_analysis_follows_a_helper_of_a_header(self) -> None:
        path, reset = "include/lib/random.h", "\twheel->turns = 0;\n"
        divides = "static inline u32 share_of(u32 whole, u32 count)\n{\n\treturn whole / count;\n}\n\n#endif\n"
        gives = "static inline u32 none_of(u32 count)\n{\n\treturn count ? 0 : 0;\n}\n\n#endif\n"
        for helper, code, function, place, fault in (
            (divides, "\tif (!wheel->turns)\n\t\twheel->turns = share_of(8, wheel->turns);\n", "share_of", path, "whole / count"),
            (gives, "\twheel->turns = 8 / none_of(wheel->turns);\n", "restart_wheel", WHEEL, "8 / none_of"),
        ):
            files = {path: WRITTEN[path].replace("#endif\n", helper), WHEEL: WRITTEN[WHEEL].replace(reset, code)}
            line = files[place][: files[place].index(fault)].count("\n") + 1
            source = "" if place == WHEEL else f", from {WHEEL}"
            with self.subTest(function), self.written(files):
                self.assertEqual(self.sample.refusals("analyses"), [f"{place}:{line}: clang, {function}, core.DivideZero: Division by zero{source}"])
                with self.written({"rom/eur/analyses.txt": f"clang {WHEEL} {function} core.DivideZero 1 : a\n"}, built=False):
                    self.assertEqual(self.sample.refusals("analyses"), [])

    def test_another_form_of_report_makes_the_analysis_again(self) -> None:
        makefile = (REPOSITORY / "Makefile").read_text(encoding="utf-8")
        self.assertIn("plist-multi-file", makefile)
        with self.written({"Makefile": makefile.replace("plist-multi-file", "plist")}, built=False):
            self.assertIn("analyse battle/wheel.c with clang", self.sample.make("analyses"))
        self.assertIn("analyse battle/wheel.c with clang", self.sample.make("analyses"))

    def test_a_fingerprint_holds_through_a_new_name_and_falls_with_the_code(self) -> None:
        before = self.fingerprints()
        with self.changed(SYMBOLS, "pick_slot", "choose_slot"):
            with self.changed(HEADER, "pick_slot", "choose_slot", built=False):
                text = WRITTEN[WHEEL].replace("pick_slot", "choose_slot").replace("weigh(", "measure(").replace("doubled", "twice")
                self.sample.write(WHEEL, text)
                self.sample.make("all")
                after = self.fingerprints()
                self.sample.write(WHEEL, WRITTEN[WHEEL])
        self.sample.make("all", "analyses")
        self.assertEqual(after["choose_slot"], before["pick_slot"])
        self.assertEqual(after["restart_wheel"], before["restart_wheel"])
        for old, new, fallen in (
            ("{ 0, 2, 4 }", "{ 0, 2, 5 }", {"pick_slot"}),
            ("total += ", "total ^= ", {"pick_slot"}),
            ("wheel->turns = 0", "wheel->turns = 1", {"restart_wheel"}),
        ):
            with self.changed(WHEEL, old, new):
                now = self.fingerprints()
                self.assertEqual({name for name in before if now[name] != before[name]}, fallen, new)
        with self.changed(SYMBOLS, f"{PICK:#010x}", f"{PICK + 0x10:#010x}"):
            now = self.fingerprints()
            self.assertEqual({name for name in before if now[name] != before[name]}, {"restart_wheel"})

    def test_an_object_holds_the_functions_of_one_module(self) -> None:
        with self.changed(SYMBOLS, f"restart_wheel {RESTART:#010x}\n", ""):
            self.sample.write("rom/eur/overlay0.sym", f"restart_wheel {RESTART:#010x}\n")
            self.assertRegex("\n".join(self.sample.refusals("objects")), r"battle/wheel\.c: functions of overlay0 and overlay1 in one object")
        self.sample.write("rom/eur/overlay0.sym", "")

    def test_a_broken_object_is_refused_and_never_stops_the_check(self) -> None:
        content = (self.sample.root / "build/battle/wheel.o").read_bytes()
        chance = random.Random(1)
        cuts = [content[: chance.randrange(len(content))] for _ in range(BROKEN)]
        for cut in cuts:
            with self.assertRaises(Refused):
                read_elf("cut.o", cut)
        path = self.sample.root / "build/battle/wheel.o"
        self.addCleanup(self.sample.make, "all", "analyses")
        self.addCleanup(path.write_bytes, content)
        for _ in range(BROKEN):
            altered = bytearray(content)
            altered[chance.randrange(len(altered))] ^= 1 << chance.randrange(8)
            path.write_bytes(altered)
            self.assertNotEqual(self.sample.refusals("objects", "lock"), [])

    def test_the_command_says_how_it_ends(self) -> None:
        self.assertEqual(self.check().returncode, 0, self.check().stdout)
        self.assertEqual(json.loads(self.check("--json").stdout)["refusals"], [])
        with self.changed(RANDOM, "* 5", "* 7"):
            refused = self.check("lock", "--json")
            self.assertEqual(refused.returncode, 1)
            self.assertEqual(json.loads(refused.stdout)["refusals"][0]["path"], "objects.lock")
        self.assertEqual(self.check("nothing").returncode, 2)
        self.assertEqual(self.check("--nothing").returncode, 2)
        self.assertIn("evidence", self.check("--list").stdout.split())
        self.assertEqual(self.check("objects", "--same-code", "build").returncode, 2)
        printed = json.loads(self.sample.make("fingerprints", f"CHECK={self.checker()}"))
        self.assertEqual([each["name"] for each in printed["functions"]], ["draw_below", "restart_wheel", "pick_slot"])
        self.assertEqual(list(printed["functions"][0]), ["module", "address", "name", "object", "interface"])
        self.assertEqual(printed["functions"], [vars(each) for each in self.sample.session().fingerprints])
        self.assertIn("-Iinclude", self.sample.make("flags"))

    def test_the_test_bench_has_the_rules_of_the_repository(self) -> None:
        reverse = self.sample.root / "reverse"
        (reverse / "proof/bench").mkdir(parents=True)
        self.addCleanup(shutil.rmtree, reverse)
        (reverse / "proof/run.py").write_text("import sys\nprint(*sys.argv[1:])\n")
        keys = reverse / "proof/bench/keys.py"
        for rules, code in ((1, 0), (2, 2)):
            keys.write_text(f"RULES = {rules}\n")
            done = self.command("ROM=Makefile", f"REVERSE={reverse}", targets=("prove",))
            self.assertEqual(done.returncode, code, done.stderr)
            self.assertEqual("prove --rom Makefile --tree ." in done.stdout, code == 0)
        self.assertIn("error: the test bench has the rules 2, proof/rules.txt has 1", done.stderr)
        keys.unlink()
        self.assertNotEqual(self.command("ROM=Makefile", f"REVERSE={reverse}", targets=("prove",)).returncode, 0)

    def test_the_work_on_the_rom_names_what_it_lacks(self) -> None:
        for target, tool in (("prove", "proof/run.py"), ("rom", "crates/dqmj1-link/Cargo.toml"), ("scenes", "crates/dqmj1-link/Cargo.toml")):
            self.assertIn("name the ROM", self.command(targets=(target,)).stderr)
            self.assertIn("absent.nds is not a file", self.command("ROM=absent.nds", targets=(target,)).stderr)
            missing = self.command("ROM=Makefile", "REVERSE=absent", targets=(target,))
            self.assertIn(f"absent/{tool} is missing", missing.stderr)
            self.assertNotEqual(missing.returncode, 0)

    def scene(self, name: str, *reached: tuple[str, int]) -> str:
        rows = [{"module": module, "address": f"{address:#010x}"} for module, address in reached]
        self.sample.write(name, json.dumps({"reaches": rows}))
        self.addCleanup((self.sample.root / name).unlink)
        return str(self.sample.root / name)

    def test_the_functions_that_the_scenes_reach_are_named(self) -> None:
        one = self.scene("one.json", ("overlay1", PICK), ("arm9", SPARE), ("overlay0", RESTART))
        two = self.scene("two.json", ("overlay1", RESTART), ("overlay1", PICK))
        told = self.check("--reached", one)
        self.assertEqual(told.stdout, "pick_slot\n")
        self.assertIn("2 functions that the scenes reach are not written", told.stderr)
        for seed in ("0", "1", "2", "3"):
            command = ["env", f"PYTHONHASHSEED={seed}", sys.executable, "-B", str(REPOSITORY / "scripts/check"), f"--root={self.sample.root}", *self.compilers()]
            done = subprocess.run([*command, "--reached", one, two], capture_output=True, text=True, check=True)
            self.assertEqual(done.stdout.split(), ["pick_slot", "restart_wheel"], seed)
        self.sample.write("empty.json", "{}")
        self.addCleanup((self.sample.root / "empty.json").unlink)
        self.assertEqual(self.check("--reached", one, str(self.sample.root / "empty.json")).returncode, 1)
        for scene, cause in ((self.scene("three.json", ("overlay1", SPARE)), "they reach no function that is written"), ("absent.json", "no list of the functions")):
            refused = self.check("--reached", scene)
            self.assertEqual((refused.returncode, refused.stdout), (1, ""))
            self.assertIn(cause, refused.stderr)

    def test_the_rom_of_the_scenes_counts_what_they_reach(self) -> None:
        reverse = self.sample.root / "reverse"
        for path in ("crates/dqmj1-link/Cargo.toml", "scenes/run.py"):
            self.sample.write(f"reverse/{path}", "import sys\nprint(*sys.argv[1:])\n")
        self.addCleanup(shutil.rmtree, reverse)
        (reverse / "cargo").write_text('#!/bin/sh\necho "$@"\n')
        (reverse / "cargo").chmod(0o755)
        scene = self.scene("one.json", ("overlay1", PICK))
        path = f"PATH={reverse}:{os.environ['PATH']}"
        done = self.command("ROM=Makefile", f"REVERSE={reverse}", f"SCENES={scene}", f"CHECK={self.checker()}", path, targets=("scenes",))
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertIn("build/scenes.nds --map", done.stdout)
        self.assertIn("--witness=@build/reached.txt", done.stdout)
        self.assertIn(f"compare {scene} --rom Makefile --built build/scenes.nds", done.stdout)
        self.assertEqual((self.sample.root / "build/reached.txt").read_text(), "pick_slot\n")
        given = "ROM=Makefile", f"REVERSE={reverse}", f"CHECK={self.checker()}", path
        whole = self.command(*given, targets=("rom",))
        self.assertRegex(whole.stdout, r"build/hybrid\.nds .*--witness\n")
        with self.changed(RANDOM, "* 5", "* 7", built=False):
            self.assertIn("compile lib/random.c", self.command(*given, f"SCENES={scene}", targets=("scene-rom",)).stderr)
        self.sample.make("all", "analyses")
        refused = self.command(*given, "SCENES=absent.json", targets=("scene-rom",))
        self.assertNotEqual(refused.returncode, 0)
        self.assertNotIn("build/scenes.nds", refused.stdout)
        (reverse / "scenes/run.py").unlink()
        lacking = self.command(*given, f"SCENES={scene}", targets=("scene-rom",))
        self.assertIn("scenes/run.py is missing", lacking.stderr)

    def test_the_fingerprints_are_alone_on_the_output(self) -> None:
        with self.changed(RANDOM, "* 5", "* 7", built=False):
            command = ["env", "--unset=MAKEFLAGS", "make", "--no-print-directory", "-C", str(self.sample.root), "fingerprints", f"CHECK={self.checker()}"]
            done = subprocess.run(command, capture_output=True, text=True, check=True)
            self.assertEqual(json.loads(done.stdout)["schema"], 1)
            self.assertIn("compile lib/random.c", done.stderr)
        self.sample.make("all", "analyses")

    def test_the_types_come_from_the_same_machine_code(self) -> None:
        reverse = self.sample.root / "reverse"
        (reverse / "crates/dqmj1-map").mkdir(parents=True)
        (reverse / "crates/dqmj1-map/Cargo.toml").write_text("")
        (reverse / "cargo").write_text('#!/bin/sh\necho "$@"\n')
        (reverse / "cargo").chmod(0o755)
        self.addCleanup(shutil.rmtree, reverse)
        self.addCleanup(self.sample.make, "clean", "all", "analyses")

        def types(*options: str) -> subprocess.CompletedProcess[str]:
            path = f"{reverse}:{os.environ['PATH']}"
            command = ["make", "--silent", "-C", str(self.sample.root), "types", f"CHECK={self.checker()}", *options]
            return subprocess.run(command, capture_output=True, text=True, check=False, env=os.environ | {"PATH": path})

        self.assertIn("absent/crates/dqmj1-map/Cargo.toml is missing", types("REVERSE=absent").stderr)
        done = types(f"REVERSE={reverse}")
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertIn(f"--manifest-path {reverse}/Cargo.toml --package dqmj1-map -- accesses {reverse}/map .\n", done.stdout)
        typed = self.sample.root / "debug/battle/wheel.o"
        self.assertIn(b".debug_info", typed.read_bytes())
        shutil.copy(typed, typed.with_name("former.o"))
        types(f"REVERSE={reverse}")
        self.assertFalse(typed.with_name("former.o").exists())
        shutil.copy(self.sample.root / "debug/lib/random.o", typed)
        done = types(f"REVERSE={reverse}")
        self.assertNotEqual(done.returncode, 0)
        self.assertIn("debug/battle/wheel.o: its machine code is not that of build/battle/wheel.o", done.stdout)
        self.assertNotIn("accesses", done.stdout)
        shutil.copy(self.sample.root / "build/battle/wheel.o", typed)
        with self.changed(WHEEL, "draw_below(total)", "((u32 (*)(u32))draw_state)(total)", built=False):
            self.sample.make("all")
            self.assertRegex("\n".join(self.sample.same_code("debug")), r"wheel\.o: its machine code")
        self.sample.make("all")
        self.assertEqual(self.sample.refusals("objects", "layers"), [])
