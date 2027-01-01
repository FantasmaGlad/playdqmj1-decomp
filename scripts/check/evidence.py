from __future__ import annotations

import json
import re
from collections import Counter
from collections.abc import Iterator
from typing import Any

from report import Refusal, Refused
from bounds import facts_in
from interface import Fingerprint
from symbols import FOLDER, Symbols
from tree import MODULES, Tree

SCHEMA = "schema/proof.schema.json"
RULES = "proof/rules.txt"
JUSTIFIED = f"{FOLDER}/justified.txt"
LARGEST_EVIDENCE = 32 << 20
LEAST_SIMULATED, LEAST_REAL = 40_000, 500
LEAST_PLANTED, MOST_PLANTED, SITES_PER_MUTANT = 10, 60, 10
TYPES = {"object": dict, "array": list, "string": str, "integer": int, "null": type(None)}
KEYWORDS = {"$schema", "$defs", "$ref", "anyOf", "title", "type", "const", "enum", "pattern", "minimum", "properties", "required", "additionalProperties", "items"}


class Schema:
    def __init__(self, root: dict[str, Any]) -> None:
        self.root = root

    def faults(self, value: Any, schema: dict[str, Any], at: str) -> Iterator[str]:
        if unknown := schema.keys() - KEYWORDS:
            raise Refused(SCHEMA, 0, f"{', '.join(sorted(unknown))} is not read by this check")
        if "$ref" in schema:
            schema = self.root["$defs"][schema["$ref"].removeprefix("#/$defs/")]
        if "anyOf" in schema and all(any(self.faults(value, choice, at)) for choice in schema["anyOf"]):
            yield f"{at} matches no form of the schema"
        if "type" in schema and (not isinstance(value, TYPES[schema["type"]]) or isinstance(value, bool)):
            yield f"{at} is not of type {schema['type']}"
            return
        if "const" in schema and value != schema["const"] or "enum" in schema and value not in schema["enum"]:
            yield f"{at} has an unexpected value"
        if isinstance(value, str) and re.fullmatch(schema.get("pattern", ".*"), value) is None:
            yield f"{at} does not match {schema['pattern']}"
        if isinstance(value, int) and value < schema.get("minimum", value):
            yield f"{at} is below {schema['minimum']}"
        if isinstance(value, dict):
            yield from self.members(value, schema, at)
        if isinstance(value, list):
            for rank, item in enumerate(value):
                yield from self.faults(item, schema["items"], f"{at}[{rank}]")

    def members(self, value: dict[str, Any], schema: dict[str, Any], at: str) -> Iterator[str]:
        properties = schema["properties"]
        for name in schema["required"]:
            if name not in value:
                yield f"{at}.{name} is missing"
        for name, member in value.items():
            if name not in properties:
                yield f"{at}.{name} is not known"
            else:
                yield from self.faults(member, properties[name], f"{at}.{name}")


def check_evidence(tree: Tree, symbols: Symbols, prints: list[Fingerprint]) -> Iterator[Refusal]:
    schema = json.loads(tree.text(SCHEMA))
    known = {each.name: each for each in prints}
    listed = Listed(tree)
    for name in sorted(listed.mutants.keys() - known.keys()):
        yield Refusal(JUSTIFIED, 0, f"no object holds {name}, whose mutants are justified")
    for name in sorted(listed.outcomes - known.keys()):
        yield Refusal(JUSTIFIED, 0, f"no object holds {name}, whose outcomes are justified")
    for path in (name for name in tree.files if name.startswith("proof/") and name != RULES):
        module = path.removeprefix("proof/").removesuffix(".json")
        if module not in MODULES or not path.endswith(".json"):
            yield Refusal(path, 0, "not the evidence of a module of the game")
            continue
        try:
            content = json.loads(tree.text(path, LARGEST_EVIDENCE))
        except (ValueError, RecursionError) as error:
            yield Refusal(path, 0, f"not JSON: {error}")
            continue
        faults = list(Schema(schema).faults(content, schema, "$"))
        yield from (Refusal(path, 0, fault) for fault in faults)
        if faults:
            continue
        if content["module"] != module:
            yield Refusal(path, 0, f"it names the module {content['module']}")
        addresses = [entry["address"] for entry in content["entries"]]
        if addresses != sorted(set(addresses)):
            yield Refusal(path, 0, "the entries are not sorted by address, or one is given twice")
        for entry in content["entries"]:
            causes = causes_of(entry, module, symbols, known.get(entry["name"]), listed)
            yield from (Refusal(path, 0, f"{entry['name']}: {cause}") for cause in causes)


class Listed:
    def __init__(self, tree: Tree) -> None:
        text = tree.text(RULES)
        if re.fullmatch(r"[1-9]\d{0,5}\n", text) is None:
            raise Refused(RULES, 1, "write the number of the rules of the test bench, alone")
        self.rules = int(text)
        self.infeasible = Counter(row["function"] for row in facts_in(tree, "infeasible.txt"))
        justified = list(facts_in(tree, "justified.txt"))
        self.mutants = Counter(row["function"] for row in justified if "mark" in row)
        self.outcomes = {row["function"] for row in justified if "program" in row}


def causes_of(entry: dict[str, Any], module: str, symbols: Symbols, known: Fingerprint | None, listed: Listed) -> Iterator[str]:
    name, mutants = entry["name"], entry["mutants"]
    symbol = symbols.by_name.get(name)
    if symbol is None or symbol.place != (module, int(entry["address"], 16)):
        yield f"{entry['address']} is not its address"
    if known is None:
        yield "no object holds it"
    elif known.object != entry["object"]:
        yield "the evidence is that of another object: prove it again"
    elif known.interface != entry["interface"]:
        yield "the evidence is that of other prototypes or other bounds: prove it again"
    for mode in ("simulated", "real"):
        if entry[mode]["reached"] > entry[mode]["outcomes"]:
            yield f"more outcomes reached than there are in {mode}"
    if not mutants["refused"] + mutants["equivalent"] <= mutants["planted"] <= mutants["sites"]:
        yield "more mutants judged than planted, or planted than there are sites"
    if entry["rules"] != listed.rules:
        yield f"the evidence is that of the rules {entry['rules']}, {RULES} has {listed.rules}: prove it again"
    if entry["infeasible"] != listed.infeasible[name]:
        yield f"{entry['infeasible']} impossible outcomes, {listed.infeasible[name]} in infeasible.txt"
    if mutants["justified"] != listed.mutants[name]:
        yield f"{mutants['justified']} mutants justified, {listed.mutants[name]} in justified.txt"
    if mutants["justified"] > mutants["equivalent"]:
        yield "more mutants justified than equivalent"
    if entry["reviewed"] is not None:
        yield "a review is claimed, and nothing checks it yet"
    if entry["scenes"]:
        yield "a scene is claimed, and nothing checks it yet"
    if entry["verdict"] == "equal":
        yield from weaknesses_of(entry)


def weaknesses_of(entry: dict[str, Any]) -> Iterator[str]:
    simulated, mutants = entry["simulated"], entry["mutants"]
    if simulated["reached"] < simulated["outcomes"]:
        yield "equal, with an outcome that is not reached"
    if mutants["refused"] + mutants["equivalent"] < mutants["planted"]:
        yield "equal, with a mutant that survives"
    if simulated["cases"] < LEAST_SIMULATED or entry["real"]["cases"] < LEAST_REAL:
        yield f"equal, with less than {LEAST_SIMULATED} simulated cases or {LEAST_REAL} real ones"
    needed = min(max(LEAST_PLANTED, -(-mutants["sites"] // SITES_PER_MUTANT)), MOST_PLANTED)
    if not mutants["planted"] or mutants["planted"] < min(needed, mutants["sites"]):
        yield f"equal, with less than {needed} mutants and sites left aside"
