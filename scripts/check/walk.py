from __future__ import annotations

import re
from collections.abc import Iterator
from dataclasses import dataclass, field

from report import Refusal
from style import HARDWARE

CASTS = {"PointerToIntegral": "a pointer turned into an address", "IntegralToPointer": "an address turned into a pointer"}
MOST_VALUES = 8
ARRAY = re.compile(r"(?:\[\d*\])+$")
QUALIFIED = re.compile(r"\s*(?:\b(?:const|volatile|restrict)\b\s*)*$")
UNKNOWN = re.compile(r"unknown_([0-9a-f]+)")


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
    unknowns: tuple[tuple[str, str, int], ...]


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
        self.values = 0
        self.pointed: dict[str, bool] = {}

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

    def top(self, node: dict) -> None:
        self.values = 0
        self.node(node, top=True)

    def node(self, node: dict, top: bool = False, listed: bool = False) -> None:
        at = self.location(node.get("loc", {}))
        begins, ends = (node.get("range", {}).get(side, {}) for side in ("begin", "end"))
        begin = self.location(begins)
        self.location(ends)
        kind = node.get("kind")
        if top:
            self.declaration(node, *at)
        else:
            self.inside(node, *at)
        cause = CASTS.get(node.get("castKind", ""))
        if cause and not (begin[0] == HARDWARE and node["castKind"] == "IntegralToPointer"):
            self.refuse(*(begin if begin[0] else at), cause)
        if is_reread_pointer(node):
            self.refuse(*(begin if begin[0] else at), "the address of a pointer given as that of another type")
        if kind == "InitListExpr" and not listed:
            self.table(node, *begin)
        for child in children(node):
            self.node(child, listed=listed or kind == "InitListExpr")

    def inside(self, node: dict, path: str, line: int) -> None:
        kind, name = node.get("kind"), node.get("name", "")
        if kind == "FunctionDecl" or (kind == "VarDecl" and node.get("storageClass") == "extern"):
            self.refuse(path, line, f"{name} is declared inside a function: its declaration belongs to a header of include/")
        elif kind == "RecordDecl" and node.get("completeDefinition"):
            self.record(node, path, line)
        elif kind == "EnumDecl":
            self.enumeration(node, path, line)

    def declaration(self, node: dict, path: str, line: int) -> None:
        kind, name = node.get("kind"), node.get("name", "")
        if not path or node.get("isImplicit") or node.get("storageClass") == "static":
            return
        if kind == "FunctionDecl":
            self.function(node, path, line)
        elif kind == "VarDecl" and path.endswith(".c"):
            self.refuse(path, line, f"{name} belongs to a header of include/, declared extern")
        elif kind == "VarDecl":
            self.unit.variables.append(Variable(name, path, line))
            if node.get("storageClass") != "extern":
                self.refuse(path, line, f"{name} is not declared extern")
        elif kind == "TypedefDecl":
            whole = node["type"].get("desugaredQualType", node["type"]["qualType"])
            if is_aggregate(whole):
                self.refuse(path, line, f"{name} hides a structure: write its tag")
        else:
            self.inside(node, path, line)

    def record(self, node: dict, path: str, line: int) -> None:
        name = f"{node['tagUsed']} {node.get('name', 'without a tag')}"
        if path.endswith(".c"):
            self.refuse(path, line, f"{name} belongs to a header of include/")
            return
        members = list(self.members(node))
        self.pointed[name] = any(members)
        if node["tagUsed"] == "union" and any(members) and not all(members):
            self.refuse(path, line, f"{name} holds a pointer and another type: it turns one into the other")
        if any(is_pointer(type_of(child)) and nested is not None for child, nested in fields_of(node)):
            self.refuse(path, line, f"{name} points at a structure without a tag: name it")
        if "name" in node:
            self.unit.records.append(Record(name, path, line, tuple(unknowns_of(node))))

    def members(self, node: dict) -> Iterator[bool]:
        for child, nested in fields_of(node):
            kind = type_of(child)
            named = self.pointed.get(kind.removeprefix("const "), False)
            yield is_pointer(kind) or (any(self.members(nested)) if nested is not None else named)

    def enumeration(self, node: dict, path: str, line: int) -> None:
        before = None
        for constant in children(node):
            if constant.get("kind") != "EnumConstantDecl":
                continue
            given = [child["value"] for child in children(constant) if "value" in child]
            value = int(given[0]) if given else 0 if before is None else before + 1
            if before is not None and value <= before:
                self.refuse(path, line, f"{constant['name']} is not above the constant before it: an enumeration is not a table")
                return
            before = value

    def table(self, node: dict, path: str, line: int) -> None:
        values = constants_in(node)
        self.values += values
        if values > MOST_VALUES:
            self.refuse(path, line, f"a table of {values} values, {MOST_VALUES} at most: its bytes stay in the ROM")
        elif self.values > MOST_VALUES:
            self.refuse(path, line, f"tables of {self.values} values in one function, {MOST_VALUES} at most: their bytes stay in the ROM")

    def function(self, node: dict, path: str, line: int) -> None:
        name, written = node["name"], path.endswith(".c")
        body = any(child.get("kind") == "CompoundStmt" for child in children(node))
        if not written:
            self.unit.prototypes.append(self.prototype(node, path, line))
        if written and not body:
            self.refuse(path, line, f"{name} is declared here: its prototype belongs to a header of include/")
        if body and not written:
            self.refuse(path, line, f"{name} is defined in a header and is not static")

    def prototype(self, node: dict, path: str, line: int) -> Prototype:
        parameters = [child for child in children(node) if child.get("kind") == "ParmVarDecl"]
        types = tuple((each.get("name", ""), QUALIFIED.sub("", each["type"]["qualType"])) for each in parameters)
        whole = node["type"]["qualType"]
        return Prototype(node["name"], path, line, whole[: result_end(whole)].strip(), types)

    def refuse(self, path: str, line: int, cause: str) -> None:
        self.unit.refusals.append(Refusal(path, line, cause))


def children(node: dict) -> Iterator[dict]:
    yield from node.get("array_filler", ())
    yield from node.get("inner", ())


def constants_in(node: dict) -> int:
    if node.get("kind") == "InitListExpr":
        return sum(constants_in(child) for child in children(node))
    if node.get("kind") == "ImplicitValueInitExpr":
        return 0
    lists = list(lists_in(node))
    return sum(map(constants_in, lists)) if lists else int(is_constant(node))


def lists_in(node: dict) -> Iterator[dict]:
    for child in children(node):
        if child.get("kind") == "InitListExpr":
            yield child
        else:
            yield from lists_in(child)


def is_constant(node: dict) -> bool:
    if "referencedDecl" in node and node["referencedDecl"]["kind"] != "EnumConstantDecl":
        return False
    return all(is_constant(child) for child in children(node))


def fields_of(node: dict) -> Iterator[tuple[dict, dict | None]]:
    before: dict = {}
    for child in children(node):
        if child.get("kind") == "FieldDecl":
            yield child, before if before.get("kind") == "RecordDecl" and "name" not in before else None
        before = child


def unknowns_of(node: dict, base: str = "") -> Iterator[tuple[str, str, int]]:
    for child, nested in fields_of(node):
        name = child.get("name", "")
        found = UNKNOWN.fullmatch(name)
        if found is not None and not child.get("isBitfield"):
            yield base, name, int(found[1], 16)
        if nested is not None and not is_pointer(type_of(child)):
            kind = child["type"]["qualType"]
            ranks = "[0]" * kind[kind.rfind(")") :].count("[")
            yield from unknowns_of(nested, f"{base}{name}{ranks}." if name else base)


def type_of(node: dict) -> str:
    return ARRAY.sub("", node["type"].get("desugaredQualType", node["type"]["qualType"]))


def is_pointer(kind: str) -> bool:
    return "(*" in kind or QUALIFIED.sub("", kind).endswith("*")


def is_reread_pointer(node: dict) -> bool:
    if node.get("castKind") != "BitCast":
        return False
    given = next(children(node))
    source, target = (QUALIFIED.sub("", type_of(each)) for each in (given, node))
    pointed = QUALIFIED.sub("", target.removesuffix("*"))
    if not is_pointer(source.removesuffix("*")) or is_pointer(pointed) or "(*" in target:
        return False
    while given.get("kind") in {"ParenExpr", "ImplicitCastExpr"}:
        given = next(children(given))
    taken = given.get("kind") == "UnaryOperator" and given.get("opcode") == "&"
    return taken or (node["kind"] == "CStyleCastExpr" and pointed != "void")


def is_aggregate(kind: str) -> bool:
    return not kind.endswith("*") and re.match(r"(?:const |volatile )*(?:struct|union) ", kind) is not None


def result_end(text: str) -> int:
    depth = 0
    for rank in range(len(text) - 1, -1, -1):
        depth += {")": 1, "(": -1}.get(text[rank], 0)
        if depth == 0 and text[rank] == "(":
            return rank
    raise ValueError(text)
