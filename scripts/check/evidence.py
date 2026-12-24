from __future__ import annotations

import json
import re
from collections.abc import Iterator
from typing import Any

from gamemap import GameMap
from report import Refusal, Refused
from symbols import Symbols
from tree import MODULES, Tree

SCHEMA = "schema/proof.schema.json"
LARGEST_EVIDENCE = 32 << 20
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


def check_evidence(tree: Tree, game: GameMap, symbols: Symbols, fingerprints: dict[str, str]) -> Iterator[Refusal]:
    schema = json.loads(tree.text(SCHEMA))
    for path in (name for name in tree.files if name.startswith("proof/")):
        module = path.removeprefix("proof/").removesuffix(".json")
        if module not in MODULES or not path.endswith(".json"):
            yield Refusal(path, 0, "not the evidence of a module of the game")
            continue
        try:
            content = json.loads(tree.text(path, LARGEST_EVIDENCE))
        except ValueError as error:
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
            causes = causes_of(entry, module, game, symbols, fingerprints)
            yield from (Refusal(path, 0, f"{entry['name']}: {cause}") for cause in causes)


def causes_of(entry: dict[str, Any], module: str, game: GameMap, symbols: Symbols, fingerprints: dict[str, str]) -> Iterator[str]:
    name, place = entry["name"], (module, int(entry["address"], 16))
    symbol = symbols.by_name.get(name)
    if symbol is None or symbol.place != place or place not in game.functions:
        yield f"{entry['address']} is not its address"
    if name not in fingerprints:
        yield "no object holds it"
    elif fingerprints[name] != entry["object"]:
        yield "the evidence is that of another object: prove it again"
    for mode in ("simulated", "real"):
        if entry[mode]["reached"] > entry[mode]["outcomes"]:
            yield f"more outcomes reached than there are in {mode}"
    mutants = entry["mutants"]
    if mutants["refused"] + mutants["equivalent"] > mutants["planted"]:
        yield "more mutants judged than planted"
    if entry["verdict"] == "equal":
        yield from weaknesses_of(entry)


def weaknesses_of(entry: dict[str, Any]) -> Iterator[str]:
    simulated, mutants = entry["simulated"], entry["mutants"]
    if simulated["reached"] + entry["infeasible"] < simulated["outcomes"]:
        yield "equal, with an outcome neither reached nor infeasible"
    if mutants["refused"] + mutants["equivalent"] < mutants["planted"]:
        yield "equal, with a mutant that survives"
    if not simulated["cases"] or not entry["real"]["cases"]:
        yield "equal, without a case"
