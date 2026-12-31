from __future__ import annotations

import argparse
import json
import shlex
import sys
from pathlib import Path

from clang import Options
from lock import PATH, check_same_code, write_lock
from reached import reached_by
from report import Refused
from session import Session

ROOT = Path(__file__).resolve().parents[2]


def arguments() -> argparse.Namespace:
    parser = argparse.ArgumentParser(prog="scripts/check", description="Check the C of this repository without the ROM. Exit status: 0 when nothing is refused, 1 when something is, 2 for a wrong command.")
    parser.add_argument("checks", nargs="*", metavar="check", help="the checks to run, all of them by default")
    parser.add_argument("--list", action="store_true", help="name the checks")
    parser.add_argument("--fingerprints", action="store_true", help="print the fingerprints of each function in JSON, as proof/ holds them")
    parser.add_argument("--reached", nargs="+", type=Path, metavar="scene", help="name the written functions that these scenes of playdqmj1-reverse reach")
    parser.add_argument("--write-lock", action="store_true", help=f"write the digests of the objects to {PATH}")
    parser.add_argument("--same-code", metavar="folder", help="refuse the objects of this folder whose machine code is not that of build/")
    parser.add_argument("--json", action="store_true", help="answer in JSON")
    parser.add_argument("--root", type=Path, default=ROOT, help="the tree to check")
    parser.add_argument("--gcc", type=shlex.split, required=True, help="the compiler of the objects and its options")
    parser.add_argument("--clang", type=shlex.split, required=True, help="clang and its options")
    parser.add_argument("--clang-format", default="clang-format", help="the formatter")
    return parser.parse_args()


def show(answer: dict, lines: list[str], as_json: bool) -> None:
    print(json.dumps(answer, indent=2) if as_json else "\n".join(lines))


def main() -> int:
    choice = arguments()
    session = Session(choice.root.resolve(), Options(tuple(choice.clang), tuple(choice.gcc)), choice.clang_format)
    unknown = [name for name in choice.checks if name not in session.checks]
    if unknown:
        print(f"error: no check is named {', '.join(unknown)}: {', '.join(session.checks)}", file=sys.stderr)
        return 2
    if choice.same_code and choice.checks:
        print("error: --same-code is a check of its own", file=sys.stderr)
        return 2
    if choice.list:
        show({"checks": list(session.checks)}, list(session.checks), choice.json)
        return 0
    try:
        if choice.write_lock:
            count = write_lock(session.tree, session.objects)
            show({"objects": count}, [f"{PATH}: {count} objects"], choice.json)
            return 0
        if choice.reached:
            names = reached_by(choice.reached, session.symbols, session.objects)
            show({"functions": names}, names, choice.json)
            return 0
        if choice.fingerprints:
            rows = ",".join(f"\n  {json.dumps(vars(each))}" for each in session.fingerprints)
            print(f'{{"schema": 1, "functions": [{rows}]}}')
            return 0
    except Refused as refused:
        print(f"error: {refused}", file=sys.stderr)
        return 1
    if choice.same_code:
        session.checks = {"same-code": lambda: check_same_code(session.tree, session.objects, choice.same_code)}
    names = choice.checks or list(session.checks)
    refusals = session.refusals(names)
    tree = session.tree
    summary = f"{len(names)} checks, {len(tree.sources)} sources, {len(tree.headers)} headers: {len(refusals)} refused, {len(session.notes)} uncertain"
    answer = {"checks": names, "sources": len(tree.sources), "headers": len(tree.headers), "refusals": [vars(each) for each in refusals], "uncertain": [vars(each) for each in session.notes]}
    show(answer, [*map(str, refusals), *(f"uncertain: {each}" for each in session.notes), summary], choice.json)
    return 1 if refusals else 0


if __name__ == "__main__":
    sys.exit(main())
