from __future__ import annotations

from collections.abc import Iterator

from lexer import Source, Token
from report import Refusal
from style import HARDWARE

MOST_VALUES = 8
WIDEST_CONSTANT = 0xFFFFFFFF
TYPES = {"u8", "u16", "u32", "u64", "s8", "s16", "s32", "s64", "bool", "true", "false"}


def value_of(token: Token) -> int | None:
    digits = token.text.lower().rstrip("ul")
    try:
        return int(digits, 8) if len(digits) > 1 and digits.isdigit() and digits[0] == "0" else int(digits, 0)
    except ValueError:
        return None


def check_literals(source: Source) -> Iterator[Refusal]:
    path = source.path
    tokens = [*source.code]
    for directive in source.directives:
        if [token.text for token in directive[1:2]] != ["include"]:
            tokens.extend(directive)
    for token in tokens:
        if token.kind == "string" and path != HARDWARE:
            yield Refusal(path, token.line, "a string")
        if token.kind == "character":
            yield Refusal(path, token.line, "a character constant")
        if token.kind == "number":
            value = value_of(token)
            if value is None:
                yield Refusal(path, token.line, f"{token.text} is not an integer")
            elif value > WIDEST_CONSTANT:
                yield Refusal(path, token.line, "a constant of more than 32 bits")


def check_tables(source: Source) -> Iterator[Refusal]:
    code, pairs = source.code, source.pairs
    rank = 0
    while rank < len(code):
        if code[rank].text != "{" or not is_initializer(source, rank):
            rank += 1
            continue
        end = pairs[rank]
        values = constants_in(source, rank)
        if values > MOST_VALUES:
            yield Refusal(source.path, code[rank].line, f"a table of {values} values, {MOST_VALUES} at most: its bytes stay in the ROM")
        rank = end


def constants_in(source: Source, rank: int) -> int:
    found, end = 0, source.pairs[rank]
    element: list[Token] = []
    for place in range(rank + 1, end + 1):
        token = source.code[place]
        if token.text in {",", "}"}:
            found += is_constant(element)
            element = []
        elif token.text == "{":
            element = []
        elif source.code[place - 1].text != ".":
            element.append(token)
    return found


def is_constant(element: list[Token]) -> bool:
    computed = any(token.kind == "name" and token.text not in TYPES and token.text.upper() != token.text for token in element)
    return not computed and any(token.kind in {"number", "name", "string", "character"} for token in element)


def is_initializer(source: Source, rank: int) -> bool:
    before = source.code[rank - 1].text if rank else ""
    if before == "=":
        return True
    if before != ")":
        return False
    opened = source.pairs[rank - 1]
    after = source.code[source.pairs[rank] + 1 : source.pairs[rank] + 2]
    ahead = source.code[opened - 1].text if opened else ""
    return ahead in {"=", "(", ",", "return", "&", "?", ":", "+", "-", "*"} and bool(after)


def check_content(source: Source) -> Iterator[Refusal]:
    yield from check_literals(source)
    yield from check_tables(source)
