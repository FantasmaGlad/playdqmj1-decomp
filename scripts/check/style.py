from __future__ import annotations

from collections.abc import Iterator
from dataclasses import dataclass
from itertools import pairwise

from lexer import Source, Token
from report import Refusal

WIDEST = 80
TAB = 8
LONGEST_FUNCTION = 50
DEEPEST = 3
ALTERNATIVE = {"<:", ":>", "<%", "%>", "%:"}
HARDWARE = "include/system/hardware.h"
MACRO_HOLDERS = {"include/types.h", HARDWARE}
CONTROL = {"if", "for", "while", "switch"}
STATEMENTS = CONTROL | {"{", "}", ";", ",", "do", "else", "return", "break", "continue", "case", "default", "goto"}


def check_text(source: Source) -> Iterator[Refusal]:
    path = source.path
    for comment in source.comments:
        yield Refusal(path, comment.line, "a comment")
    for line, text in enumerate(source.text.split("\n"), 1):
        if not text.replace("\t", "").isprintable():
            yield Refusal(path, line, "a control character")
        width = len(text.expandtabs(TAB))
        if width > WIDEST:
            yield Refusal(path, line, f"{width} columns, {WIDEST} at most")
    for token in (*source.code, *(token for each in source.directives for token in each)):
        if token.text in ALTERNATIVE:
            yield Refusal(path, token.line, f"{token.text} is an alternative spelling")
        if token.text == "goto":
            yield Refusal(path, token.line, "goto")


def check_directives(source: Source) -> Iterator[Refusal]:
    path, directives = source.path, source.directives
    guard = path.removeprefix("include/").upper().replace("/", "_").replace(".", "_").replace("-", "_")
    expected = [["#", "ifndef", guard], ["#", "define", guard], ["#", "endif"]]
    kept = directives
    if path.endswith(".h"):
        ends = [[token.text for token in each] for each in (*directives[:2], *directives[-1:])]
        outside = source.code and directives and not directives[0][0].line < source.code[0].line <= source.code[-1].line < directives[-1][0].line
        if ends != expected or outside:
            yield Refusal(path, 1, f"the header is not guarded by {guard}")
        kept = directives[2:-1]
    for directive in kept:
        yield from (Refusal(path, directive[0].line, cause) for cause in causes_of(path, directive))


def causes_of(path: str, directive: tuple[Token, ...]) -> Iterator[str]:
    name = directive[1].text if len(directive) > 1 else ""
    if name == "include":
        if len(directive) != 3 or directive[2].kind != "string":
            yield 'write #include "<subsystem>/<header>.h"'
    elif name != "define":
        yield f"#{name} is not admitted"
    elif path not in MACRO_HOLDERS:
        if any(token.text in STATEMENTS for token in directive[3:]):
            yield "a macro that holds statements"
        if len(directive) > 3 and directive[3].text == "(" and directive[3].start == directive[2].start + len(directive[2].text):
            yield "a macro with parameters: write a static inline function"


@dataclass
class Function:
    name: str
    line: int
    length: int
    deepest: int = 0
    deepest_line: int = 0


@dataclass
class Statements:
    source: Source
    function: Function

    def text(self, rank: int) -> str:
        return self.source.code[rank].text

    def group(self, rank: int) -> int:
        return self.source.pairs[rank] + 1

    def block(self, rank: int, level: int) -> int:
        end = self.source.pairs[rank]
        rank += 1
        while rank < end:
            rank = self.statement(rank, level)
        return end + 1

    def body(self, rank: int, level: int) -> int:
        return self.block(rank, level) if self.text(rank) == "{" else self.statement(rank, level)

    def statement(self, rank: int, level: int) -> int:
        rank = self.labels(rank)
        text = self.text(rank)
        if text == "}":
            return rank
        if level > self.function.deepest:
            self.function.deepest, self.function.deepest_line = level, self.source.code[rank].line
        if text == "{":
            return self.block(rank, level + 1)
        if text == "if":
            return self.condition(rank, level)
        if text in CONTROL:
            return self.body(self.group(rank + 1), level + 1)
        if text == "do":
            rank = self.body(rank + 1, level + 1)
        return self.simple(rank)

    def condition(self, rank: int, level: int) -> int:
        rank = self.body(self.group(rank + 1), level + 1)
        if self.text(rank) != "else":
            return rank
        if self.text(rank + 1) == "if":
            return self.condition(rank + 1, level)
        return self.body(rank + 1, level + 1)

    def labels(self, rank: int) -> int:
        while True:
            if self.text(rank) == "case":
                questions = 0
                while self.text(rank) != ":" or questions:
                    questions += {"?": 1, ":": -1}.get(self.text(rank), 0)
                    rank += 1
                rank += 1
            elif self.text(rank + 1) == ":" and self.source.code[rank].kind == "name":
                rank += 2
            else:
                return rank

    def simple(self, rank: int) -> int:
        while self.text(rank) != ";":
            rank = self.group(rank) if self.text(rank) in {"(", "[", "{"} else rank + 1
        return rank + 1


def functions_of(source: Source) -> Iterator[Function]:
    code, pairs = source.code, source.pairs
    rank = start = 0
    while rank < len(code):
        text = code[rank].text
        if text == "{" and rank and code[rank - 1].text == ")":
            name = code[pairs[rank - 1] - 1].text
            end = pairs[rank]
            function = Function(name, code[start].line, code[end].line - code[start].line + 1)
            Statements(source, function).block(rank, 1)
            yield function
            rank = start = end + 1
        elif text in {"(", "[", "{"}:
            rank = pairs[rank] + 1
        else:
            rank += 1
            start = rank if text == ";" else start


def check_functions(source: Source) -> Iterator[Refusal]:
    for before, token in pairwise(source.code):
        if (before.text, token.text) == ("(", "{"):
            yield Refusal(source.path, token.line, "a block inside an expression")
    try:
        functions = list(functions_of(source))
    except (IndexError, KeyError):
        yield Refusal(source.path, 0, "the statements cannot be read")
        return
    for function in functions:
        if function.length > LONGEST_FUNCTION:
            yield Refusal(source.path, function.line, f"{function.name} has {function.length} lines, {LONGEST_FUNCTION} at most")
        if function.deepest > DEEPEST:
            yield Refusal(source.path, function.deepest_line, f"{function.name} has {function.deepest} levels, {DEEPEST} at most")


def check_style(source: Source) -> Iterator[Refusal]:
    yield from check_text(source)
    yield from check_directives(source)
    yield from check_functions(source)
