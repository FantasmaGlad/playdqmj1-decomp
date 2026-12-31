from __future__ import annotations

import json
import plistlib
from collections import Counter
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
    source: str

    @property
    def key(self) -> str:
        return f"{self.tool} {self.source} {self.function} {self.rule}"

    @property
    def told(self) -> str:
        origin = "" if self.path == self.source else f", from {self.source}"
        return f"{self.tool}, {self.function}, {self.rule}: {self.message}{origin}"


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
            yield Finding(source, line, "gcc", function, each["ruleId"].removeprefix("-W"), each["message"]["text"], source)
    except (ValueError, KeyError, IndexError, TypeError) as error:
        raise Refused(report, 0, "not a report of gcc") from error


def found_by_clang(tree: Tree, source: str) -> Iterator[Finding]:
    report = object_of(source).removesuffix(".o") + ".plist"
    try:
        content = plistlib.loads(tree.bytes(report, LARGEST_REPORT))
        for each in content["diagnostics"]:
            function, place = each.get("issue_context", "none"), each["location"]
            path = content["files"][place["file"]]
            yield Finding(path, place["line"], "clang", function, each["check_name"], each["description"], source)
    except (plistlib.InvalidFileException, ValueError, KeyError, IndexError, TypeError) as error:
        raise Refused(report, 0, "not a report of clang") from error


def check_analyses(tree: Tree) -> Iterator[Refusal]:
    findings = [each for source in tree.sources for found in (found_by_gcc, found_by_clang) for each in found(tree, source)]
    counts = Counter(each.key for each in findings)
    excused: Counter[str] = Counter()
    for line, row in rows_of(tree, EXCEPTIONS):
        key, _, given = row.partition(SEPARATOR)[0].rpartition(" ")
        excused[key] = counts[key]
        if given != str(counts[key]):
            yield Refusal(EXCEPTIONS, line, f"the analyses find this {counts[key]} times, not {given}")
    for each in sorted(findings):
        if each.key not in excused:
            yield Refusal(each.path, each.line, each.told)
