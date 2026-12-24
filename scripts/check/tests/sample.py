from __future__ import annotations

import hashlib
import json
import shlex
import shutil
import subprocess
import tempfile
import unittest
from collections.abc import Iterator
from contextlib import contextmanager
from pathlib import Path

from clang import Options
from lock import write_lock
from session import Session

REPOSITORY = Path(__file__).resolve().parents[3]
SHARED = ("Makefile", ".clang-format", ".gitignore", "include/types.h")
BASES = {"arm9": 0x02000000, "arm9-itcm": 0x01FF8000, "overlay0": 0x021F0000, "overlay1": 0x021F0000, "overlay2": 0x021F0000}
START_UP, DRAW, DIVIDE = (0x02000000, 0x02000040, 0x020000C0)
RESTART, PICK, SPARE = (0x021F0000, 0x021F0040, 0x021F00C0)
FUNCTIONS = {
    "arm9": {START_UP: ([], 0), DRAW: ([("arm9", DIVIDE)], 0), DIVIDE: ([], 0)},
    "overlay1": {RESTART: ([("overlay1", PICK)], 0), PICK: ([("arm9", DRAW)], 1), SPARE: ([], 0)},
}
ARGUMENTS = {DRAW: ["r0"], PICK: ["r0", "r1"], RESTART: ["r0"], SPARE: [], START_UP: [], DIVIDE: ["r0", "r1"]}
GAME = {DRAW, RESTART, PICK, SPARE}

TREE = Path(__file__).with_name("tree")
WRITTEN = {str(path.relative_to(TREE)): path.read_text(encoding="ascii") for path in sorted(TREE.rglob("*")) if path.is_file()}


def facts_of(module: str) -> dict:
    functions = [
        {
            "address": f"{address:#010x}",
            "size": 0x40,
            "calls": [{"module": place, "address": f"{called:#010x}"} for place, called in calls],
            "indirect_calls": [f"{address + 8:#010x}"] * indirect,
        }
        for address, (calls, indirect) in FUNCTIONS.get(module, {}).items()
    ]
    return {"module": module, "image": {"address": f"{BASES[module]:#010x}", "size": 0x600, "zeroed": 0x100}, "functions": functions}


def notes_of(module: str) -> dict:
    kind = {True: "game", False: "sdk"}
    entries = [{"address": f"{address:#010x}", "kind": "function", "origin": {"value": kind[address in GAME]}} for address in FUNCTIONS.get(module, {})]
    return {"module": module, "entries": entries}


def flow_of(module: str) -> dict:
    return {"functions": [{"address": f"{address:#010x}", "arguments": ARGUMENTS[address], "stack_arguments": []} for address in FUNCTIONS.get(module, {})]}


def map_files() -> dict[str, dict]:
    makers = {"facts": facts_of, "notes": notes_of, "flow": flow_of}
    return {f"map/{module}/{kind}.json": make(module) for module in BASES for kind, make in makers.items()}


class Sample:
    def __init__(self, root: Path) -> None:
        self.root = root
        for path in SHARED:
            (root / path).parent.mkdir(parents=True, exist_ok=True)
            shutil.copy(REPOSITORY / path, root / path)
        for path, text in WRITTEN.items():
            self.write(path, text)
        self.pin(map_files())
        subprocess.run(["git", "init", "--quiet", str(root)], check=True)
        self.make("all", "analyses")
        self.options = Options(tuple(self.variable("CLANG CLANGFLAGS")), tuple(self.variable("CC CFLAGS")))
        self.lock()

    def write(self, path: str, text: str) -> None:
        (self.root / path).parent.mkdir(parents=True, exist_ok=True)
        (self.root / path).write_text(text, encoding="utf-8")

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
        return done.stdout

    def variable(self, names: str) -> list[str]:
        rule = "print: ; @echo '" + " ".join(f"$({name})" for name in names.split()) + "'"
        command = ["make", "--silent", "--no-print-directory", "-C", str(self.root), "--eval", rule, "print"]
        return shlex.split(subprocess.run(command, capture_output=True, text=True, check=True).stdout)

    def session(self) -> Session:
        return Session(self.root, self.options, "clang-format")

    def lock(self) -> None:
        session = self.session()
        write_lock(session.tree, session.objects)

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
