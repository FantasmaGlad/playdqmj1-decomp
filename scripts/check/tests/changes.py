from __future__ import annotations

from tests.sample import WRITTEN

WHEEL, HEADER, RANDOM, DRAWS = "battle/wheel.c", "include/battle/wheel.h", "lib/random.c", "include/lib/random.h"
RESET = "\twheel->turns = 0;\n"
PROTOTYPE = "void restart_wheel(struct wheel *wheel);\n"
TABLE = "static const u8 doubled"
Files = dict[str, str]


def edit(path: str, *changes: str) -> Files:
    text = WRITTEN[path]
    for old, new in zip(changes[::2], changes[1::2], strict=True):
        if old not in text:
            raise AssertionError(old)
        text = text.replace(old, new, 1)
    return {path: text}


def guarded(path: str, body: str) -> str:
    guard = path.removeprefix("include/").upper().replace("/", "_").replace(".", "_")
    return f"#ifndef {guard}\n#define {guard}\n\n{body}\n#endif\n"
