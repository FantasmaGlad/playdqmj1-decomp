from __future__ import annotations

import re
from bisect import bisect_right
from collections.abc import Iterator
from dataclasses import dataclass

from report import Refused

TOKEN = re.compile(
    r"""(?P<space>\s+)
    |(?P<comment>//[^\n]*|/\*.*?\*/)
    |(?P<string>(?:u8|[uUL])?"(?:[^"\\\n]|\\.)*")
    |(?P<character>[uUL]?'(?:[^'\\\n]|\\.)*')
    |(?P<name>[A-Za-z_]\w*)
    |(?P<number>\.?\d(?:[eEpP][+-]|[\w.])*)
    |(?P<mark>\.\.\.|<<=|>>=|->|\+\+|--|<<|>>|[-+*/%&|^=!<>]=|&&|\|\||\#\#|<:|:>|<%|%>|%:|[-+*/%&|^~!=<>?:;,.(){}\[\]\#])""",
    re.VERBOSE | re.DOTALL,
)
OPENING = {"(": ")", "[": "]", "{": "}"}


@dataclass(frozen=True)
class Token:
    kind: str
    text: str
    line: int
    start: int
    first: bool


@dataclass(frozen=True)
class Source:
    path: str
    text: str
    code: tuple[Token, ...]
    comments: tuple[Token, ...]
    directives: tuple[tuple[Token, ...], ...]
    pairs: dict[int, int]


class Lines:
    def __init__(self, text: str) -> None:
        self.joined = text.replace("\\\n", "")
        self.starts = [0] + [found.end() for found in re.finditer("\n", self.joined)]
        pieces = text.split("\\\n")[:-1]
        self.cuts = []
        place = 0
        for piece in pieces:
            place += len(piece)
            self.cuts.append(place)

    def line(self, offset: int) -> int:
        return bisect_right(self.starts, offset) + bisect_right(self.cuts, offset)


def tokens_of(path: str, lines: Lines) -> Iterator[Token]:
    offset, first = 0, True
    while offset < len(lines.joined):
        found = TOKEN.match(lines.joined, offset)
        if found is None:
            raise Refused(path, lines.line(offset), f"{lines.joined[offset]!r} is not C")
        kind = found.lastgroup or ""
        if kind == "mark" and lines.joined.startswith("/*", offset):
            raise Refused(path, lines.line(offset), "a comment that never ends")
        if kind != "space":
            yield Token(kind, found[0], lines.line(offset), offset, first)
        first = "\n" in found[0] if kind == "space" else first and kind == "comment"
        offset = found.end()


def pairs_of(path: str, code: tuple[Token, ...]) -> dict[int, int]:
    pairs, opened = {}, []
    for rank, token in enumerate(code):
        if token.text in OPENING:
            opened.append(rank)
        elif token.text in OPENING.values():
            if not opened or OPENING[code[opened[-1]].text] != token.text:
                raise Refused(path, token.line, f"{token.text} closes nothing")
            pairs[opened[-1]] = rank
            pairs[rank] = opened.pop()
    if opened:
        raise Refused(path, code[opened[-1]].line, f"{code[opened[-1]].text} is never closed")
    return pairs


def read_source(path: str, text: str) -> Source:
    lines = Lines(text)
    code, comments, directives = [], [], []
    inside = False
    for token in tokens_of(path, lines):
        if token.kind == "comment":
            comments.append(token)
            continue
        if token.first:
            inside = token.text == "#"
            if inside:
                directives.append([])
        (directives[-1] if inside else code).append(token)
    kept = tuple(code)
    return Source(path, text, kept, tuple(comments), tuple(map(tuple, directives)), pairs_of(path, kept))
