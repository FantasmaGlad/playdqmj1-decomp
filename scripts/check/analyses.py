from __future__ import annotations

import json
import plistlib
from collections.abc import Iterator
from dataclasses import dataclass

from bounds import SEPARATOR
from report import Refusal, Refused
from symbols import FOLDER, rows_of
from tree import Tree, object_of

EXCEPTIONS = f"{FOLDER}/analyses.txt"
LARGEST_REPORT = 64 << 20


@dataclass(frozen=True, order=True)
class Finding:
    path: str
    line: int
    tool: str
    function: str
    rule: str
    message: str

    @property
    def key(self) -> str:
        return f"{self.tool} {self.path} {self.function} {self.rule}"


def found_by_gcc(tree: Tree, source: str) -> Iterator[Finding]:
    report = object_of(source).removesuffix(".o") + ".sarif"
    try:
        (run,) = json.loads(tree.bytes(report, LARGEST_REPORT))["runs"]
        if not run["invocations"][0]["executionSuccessful"]:
            raise Refused(source, 0, "gcc did not finish its analysis")
        for each in run["results"]:
            place = each["locations"][0]
            function = place.get("logicalLocations", [{"name": "none"}])[0]["name"]
            line = place["physicalLocation"]["region"]["startLine"]
            yield Finding(source, line, "gcc", function, each["ruleId"].removeprefix("-W"), each["message"]["text"])
    except (ValueError, KeyError, IndexError, TypeError) as error:
        raise Refused(report, 0, "not a report of gcc") from error


def found_by_clang(tree: Tree, source: str) -> Iterator[Finding]:
    report = object_of(source).removesuffix(".o") + ".plist"
    try:
        for each in plistlib.loads(tree.bytes(report, LARGEST_REPORT))["diagnostics"]:
            function = each.get("issue_context", "none")
            yield Finding(source, each["location"]["line"], "clang", function, each["check_name"], each["description"])
    except (plistlib.InvalidFileException, ValueError, KeyError, TypeError) as error:
        raise Refused(report, 0, "not a report of clang") from error


def check_analyses(tree: Tree) -> Iterator[Refusal]:
    findings = [each for source in tree.sources for found in (found_by_gcc, found_by_clang) for each in found(tree, source)]
    exceptions = {row.partition(SEPARATOR)[0]: line for line, row in rows_of(tree, EXCEPTIONS)}
    for each in sorted(findings):
        if each.key not in exceptions:
            yield Refusal(each.path, each.line, f"{each.tool}, {each.function}, {each.rule}: {each.message}")
    for key in exceptions.keys() - {each.key for each in findings}:
        yield Refusal(EXCEPTIONS, exceptions[key], "no analysis finds this: delete the line")
