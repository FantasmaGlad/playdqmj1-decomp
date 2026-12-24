from __future__ import annotations

import json
import re
import subprocess
from collections.abc import Iterable, Iterator
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field

from report import Refusal, Refused
from style import HARDWARE
from tree import Tree

SECONDS = 60
AT_ONCE = 3
LARGEST_DUMP = 512 << 20
CASTS = {"PointerToIntegral": "a pointer turned into an address", "IntegralToPointer": "an address turned into a pointer"}


@dataclass(frozen=True)
class Options:
    clang: tuple[str, ...]
    gcc: tuple[str, ...]


@dataclass(frozen=True)
class Prototype:
    name: str
    path: str
    line: int
    result: str
    parameters: tuple[tuple[str, str], ...]


@dataclass(frozen=True)
class Record:
    name: str
    path: str
    line: int
    fields: tuple[str, ...]


@dataclass(frozen=True)
class Variable:
    name: str
    path: str
    line: int


@dataclass
class Unit:
    path: str
    variables: list[Variable] = field(default_factory=list)
    prototypes: list[Prototype] = field(default_factory=list)
    records: list[Record] = field(default_factory=list)
    refusals: list[Refusal] = field(default_factory=list)


class Walk:
    def __init__(self, unit: Unit) -> None:
        self.unit = unit
        self.file, self.line = "", 0

    def bare(self, place: dict) -> tuple[str, int]:
        self.file = place.get("file", self.file)
        self.line = place.get("line", self.line)
        return self.file.removeprefix("./"), self.line

    def location(self, place: dict) -> tuple[str, int]:
        if "spellingLoc" in place:
            spelled = self.bare(place["spellingLoc"])
            self.bare(place["expansionLoc"])
            return spelled
        return self.bare(place) if place else ("", 0)

    def node(self, node: dict, top: bool = False) -> None:
        at = self.location(node.get("loc", {}))
        begins, ends = (node.get("range", {}).get(side, {}) for side in ("begin", "end"))
        begin = self.location(begins)
        self.location(ends)
        if top:
            self.declaration(node, *at)
        elif node.get("kind") == "FunctionDecl" or (node.get("kind") == "VarDecl" and node.get("storageClass") == "extern"):
            self.refuse(*at, f"{node.get('name', '')} is declared inside a function: its declaration belongs to a header of include/")
        cause = CASTS.get(node.get("castKind", ""))
        if cause and not (begin[0] == HARDWARE and node["castKind"] == "IntegralToPointer"):
            self.unit.refusals.append(Refusal(*(begin if begin[0] else at), cause))
        for child in node.get("inner", ()):
            self.node(child)

    def declaration(self, node: dict, path: str, line: int) -> None:
        kind, name = node.get("kind"), node.get("name", "")
        if not path or node.get("isImplicit") or node.get("storageClass") == "static":
            return
        written = path.endswith(".c")
        if kind == "FunctionDecl":
            self.function(node, path, line)
        elif kind == "VarDecl" and written:
            self.refuse(path, line, f"{name} belongs to a header of include/, declared extern")
        elif kind == "VarDecl":
            self.unit.variables.append(Variable(name, path, line))
            if node.get("storageClass") != "extern":
                self.refuse(path, line, f"{name} is not declared extern")
        elif kind == "RecordDecl" and name and node.get("completeDefinition") and not written:
            fields = (child for child in node.get("inner", ()) if child.get("kind") == "FieldDecl" and not child.get("isBitfield"))
            self.unit.records.append(Record(f"{node['tagUsed']} {name}", path, line, tuple(each["name"] for each in fields if "name" in each)))
        elif kind == "TypedefDecl":
            whole = node["type"].get("desugaredQualType", node["type"]["qualType"])
            if is_aggregate(whole):
                self.refuse(path, line, f"{name} hides a structure: write its tag")

    def function(self, node: dict, path: str, line: int) -> None:
        name, written = node["name"], path.endswith(".c")
        body = any(child.get("kind") == "CompoundStmt" for child in node.get("inner", ()))
        if not written:
            self.unit.prototypes.append(self.prototype(node, path, line))
        if written and not body:
            self.refuse(path, line, f"{name} is declared here: its prototype belongs to a header of include/")
        if body and not written:
            self.refuse(path, line, f"{name} is defined in a header and is not static")

    def prototype(self, node: dict, path: str, line: int) -> Prototype:
        parameters = [child for child in node.get("inner", ()) if child.get("kind") == "ParmVarDecl"]
        types = tuple((each.get("name", ""), each["type"]["qualType"]) for each in parameters)
        whole = node["type"]["qualType"]
        return Prototype(node["name"], path, line, whole[: result_end(whole)].strip(), types)

    def refuse(self, path: str, line: int, cause: str) -> None:
        self.unit.refusals.append(Refusal(path, line, cause))


def is_aggregate(kind: str) -> bool:
    return not kind.endswith("*") and re.match(r"(?:const |volatile )*(?:struct|union) ", kind) is not None


def result_end(text: str) -> int:
    depth = 0
    for rank in range(len(text) - 1, -1, -1):
        depth += {")": 1, "(": -1}.get(text[rank], 0)
        if depth == 0 and text[rank] == "(":
            return rank
    raise ValueError(text)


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
        walk.node(node, top=True)
    return unit


def read_units(tree: Tree, options: Options, paths: Iterable[str]) -> list[Unit]:
    with ThreadPoolExecutor(AT_ONCE) as pool:
        return list(pool.map(lambda path: read_unit(tree, options, path), paths))


def check_units(units: Iterable[Unit]) -> Iterator[Refusal]:
    yield from sorted({refusal for unit in units for refusal in unit.refusals})
