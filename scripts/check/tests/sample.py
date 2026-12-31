from __future__ import annotations

import hashlib
import json
import shlex
import shutil
import subprocess
import tempfile
import unittest
from collections import Counter
from collections.abc import Iterator
from contextlib import contextmanager
from pathlib import Path

from bounds import facts_in
from clang import Options
from interface import Fingerprint
from lock import check_same_code, write_lock
from session import Session

REPOSITORY = Path(__file__).resolve().parents[3]
SHARED = ("Makefile", ".clang-format", ".gitignore", "include/types.h", "schema/proof.schema.json")
DRAW, RESTART, PICK, SPARE = (0x02000040, 0x021F0000, 0x021F0040, 0x021F00C0)
WRITTEN_FUNCTIONS = ("draw_below", "restart_wheel", "pick_slot")

TREE = Path(__file__).with_name("tree")
MAP = Path(__file__).with_name("map")
WRITTEN = {str(path.relative_to(TREE)): path.read_text(encoding="ascii") for path in sorted(TREE.rglob("*")) if path.is_file()}


def evidence_of(known: Fingerprint, infeasible: int) -> dict:
    mode = {"cases": 40000, "reached": 6, "outcomes": 6}
    return {
        "address": known.address,
        "name": known.name,
        "key": "c" * 64,
        "rules": 1,
        "verdict": "equal",
        "simulated": mode,
        "real": mode,
        "infeasible": infeasible,
        "undefined": 0,
        "endless": 0,
        "bounds": 2,
        "mutants": {"planted": 10, "refused": 9, "equivalent": 1, "justified": 0, "sites": 30},
        "object": known.object,
        "interface": known.interface,
        "reviewed": known.object,
        "scenes": [{"name": "first-battle", "passages": 3}],
    }


def map_files() -> dict[str, dict]:
    return {f"map/{path.relative_to(MAP)}": json.loads(path.read_text(encoding="ascii")) for path in sorted(MAP.rglob("*.json"))}


class Sample:
    def __init__(self, root: Path) -> None:
        self.root = root
        for path in SHARED:
            (root / path).parent.mkdir(parents=True, exist_ok=True)
            shutil.copy(REPOSITORY / path, root / path)
        for path, text in WRITTEN.items():
            self.write(path, text)
        self.pin(map_files())
        self.git("init", "--quiet")
        self.make("all", "analyses")
        self.options = Options(tuple(self.variable("CLANG CLANGFLAGS")), tuple(self.variable("CC CFLAGS")))
        self.lock()
        self.prove(*WRITTEN_FUNCTIONS)

    def write(self, path: str, text: str) -> None:
        (self.root / path).parent.mkdir(parents=True, exist_ok=True)
        (self.root / path).write_text(text, encoding="utf-8")

    def git(self, *command: str) -> None:
        subprocess.run(["git", "-C", str(self.root), *command], check=True)

    def pin(self, files: dict[str, dict]) -> None:
        digests = {}
        for path, content in files.items():
            text = json.dumps(content)
            digests[path] = hashlib.sha256(text.encode()).hexdigest()
            self.write(f".map/{digests[path]}.json", text)
        self.write("map.lock", json.dumps({"schema": 1, "revision": "a" * 40, "files": digests}))

    def make(self, *targets: str) -> str:
        done = subprocess.run(["make", "--silent", "-C", str(self.root), *targets], capture_output=True, text=True, check=False)
        if done.returncode:
            raise AssertionError(done.stderr)
        return done.stderr + done.stdout

    def variable(self, names: str) -> list[str]:
        rule = "print: ; @echo '" + " ".join(f"$({name})" for name in names.split()) + "'"
        command = ["make", "--silent", "--no-print-directory", "-C", str(self.root), "--eval", rule, "print"]
        return shlex.split(subprocess.run(command, capture_output=True, text=True, check=True).stdout)

    def session(self) -> Session:
        return Session(self.root, self.options, "clang-format")

    def lock(self) -> None:
        session = self.session()
        write_lock(session.tree, session.objects)

    def prove(self, *names: str, **changes: object) -> None:
        session = self.session()
        prints = {each.name: each for each in session.fingerprints}
        infeasible = Counter(row["function"] for row in facts_in(session.tree, "infeasible.txt"))
        entries: dict[str, list[dict]] = {}
        for name in names:
            symbol = session.symbols.by_name[name]
            entry = evidence_of(prints[name], infeasible[name]) | changes
            entries.setdefault(symbol.module, []).append(entry)
        for module, kept in entries.items():
            content = {"schema": 2, "module": module, "entries": kept}
            self.write(f"proof/{module}.json", json.dumps(content))

    def same_code(self, folder: str) -> list[str]:
        session = self.session()
        return [str(each) for each in check_same_code(session.tree, session.objects, folder)]

    def refusals(self, *names: str) -> list[str]:
        session = self.session()
        return [str(each) for each in session.refusals(list(names) or list(session.checks))]


class SampleCase(unittest.TestCase):
    sample: Sample

    @classmethod
    def setUpClass(cls) -> None:
        folder = tempfile.TemporaryDirectory(prefix="decomp-check-")
        cls.addClassCleanup(folder.cleanup)
        cls.sample = Sample(Path(folder.name))

    @contextmanager
    def changed(self, path: str, old: str, new: str, built: bool = True) -> Iterator[None]:
        text = WRITTEN[path]
        self.assertIn(old, text)
        self.sample.write(path, text.replace(old, new) if old else new)
        built = built and path.endswith((".c", ".h"))
        try:
            if built:
                self.sample.make("all", "analyses")
            yield
        finally:
            self.sample.write(path, text)
            if built:
                self.sample.make("all", "analyses")

    @contextmanager
    def written(self, files: dict[str, str], built: bool = True) -> Iterator[None]:
        before = {path: (self.sample.root / path).read_bytes() for path in files if (self.sample.root / path).exists()}
        for path, text in files.items():
            self.sample.write(path, text)
        try:
            if built:
                self.sample.make("all", "analyses")
            yield
        finally:
            for path in files:
                if path in before:
                    (self.sample.root / path).write_bytes(before[path])
                else:
                    (self.sample.root / path).unlink()
            if built:
                self.sample.make("all", "analyses")
