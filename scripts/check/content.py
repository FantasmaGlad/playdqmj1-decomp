from __future__ import annotations

import re
from collections.abc import Iterator

from lexer import Source, Token
from report import Refusal
from style import HARDWARE

WIDEST_CONSTANT = 0xFFFFFFFF
DECIMAL = re.compile(r"[0-9]+\.[0-9]+f?")
CHANGING = re.compile(r"__(?:[A-Z_]+|func)__")


def value_of(token: Token) -> int | None:
    digits = token.text.lower().rstrip("ul")
    try:
        if DECIMAL.fullmatch(token.text):
            return int(token.text.rstrip("f").replace(".", ""))
        return int(digits, 8) if len(digits) > 1 and digits.isdigit() and digits[0] == "0" else int(digits, 0)
    except ValueError:
        return None


def check_content(source: Source) -> Iterator[Refusal]:
    path = source.path
    tokens = [*source.code]
    for directive in source.directives:
        if [token.text for token in directive[1:2]] != ["include"]:
            tokens.extend(directive)
    for token in tokens:
        if token.kind == "string" and path != HARDWARE:
            yield Refusal(path, token.line, "a string")
        if CHANGING.fullmatch(token.text):
            yield Refusal(path, token.line, f"{token.text} depends on where or when the code is compiled")
        if token.kind == "character":
            yield Refusal(path, token.line, "a character constant")
        if token.kind == "number":
            value = value_of(token)
            if value is None:
                yield Refusal(path, token.line, f"{token.text} is neither an integer nor a decimal constant")
            elif value > WIDEST_CONSTANT:
                yield Refusal(path, token.line, "a constant of more than 32 bits")
