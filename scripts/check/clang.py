from __future__ import annotations

import json
import subprocess
from collections.abc import Iterable, Iterator
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass

from report import Refusal, Refused
from tree import Tree
from walk import Unit, Walk

SECONDS = 60
AT_ONCE = 3
LARGEST_DUMP = 512 << 20


@dataclass(frozen=True)
class Options:
    clang: tuple[str, ...]
    gcc: tuple[str, ...]


def run(command: list[str], tree: Tree, given: str | None = None) -> subprocess.CompletedProcess[str]:
    try:
        return subprocess.run(command, cwd=tree.root, input=given, capture_output=True, text=True, timeout=SECONDS, check=False)
    except (OSError, subprocess.TimeoutExpired) as error:
        raise Refused(command[0], 0, f"cannot run: {error}") from error


def read_unit(tree: Tree, options: Options, path: str) -> Unit:
    done = run([*options.clang, "-Werror", "-x", "c", "-fsyntax-only", "-Xclang", "-ast-dump=json", path], tree)
    if done.returncode or len(done.stdout) > LARGEST_DUMP:
        raise Refused(path, 0, f"clang refuses it: {done.stderr.strip()[:2000]}")
    unit = Unit(path)
    walk = Walk(unit)
    for node in json.loads(done.stdout)["inner"]:
        walk.top(node)
    return unit


def read_units(tree: Tree, options: Options, paths: Iterable[str]) -> list[Unit]:
    with ThreadPoolExecutor(AT_ONCE) as pool:
        return list(pool.map(lambda path: read_unit(tree, options, path), paths))


def check_units(units: Iterable[Unit]) -> Iterator[Refusal]:
    yield from sorted({refusal for unit in units for refusal in unit.refusals})
