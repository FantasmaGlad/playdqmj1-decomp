from __future__ import annotations

import unittest

from content import MOST_VALUES, check_content
from lexer import read_source
from report import Refused
from style import LONGEST_FUNCTION, WIDEST, check_style

STATEMENT = "\tstop();\n"


def refused(text: str) -> list[str]:
    source = read_source("battle/wheel.c", text)
    return [refusal.cause for refusal in (*check_style(source), *check_content(source))]


def function(body: str) -> str:
    return f"void spin(void)\n{{\n{body}}}\n"


class Limits(unittest.TestCase):
    def test_a_line_has_eighty_columns(self) -> None:
        def line(columns: int) -> str:
            return function(f"\tturns = {'a' * (columns - 17)};\n")

        self.assertEqual(refused(line(WIDEST)), [])
        self.assertEqual(refused(line(WIDEST + 1)), ["81 columns, 80 at most"])

    def test_a_function_has_fifty_lines(self) -> None:
        self.assertEqual(refused(function(STATEMENT * (LONGEST_FUNCTION - 3))), [])
        self.assertEqual(refused(function(STATEMENT * (LONGEST_FUNCTION - 2))), ["spin has 51 lines, 50 at most"])

    def test_a_function_has_three_levels(self) -> None:
        kept = "\tif (a) {\n\t\tstop();\n\t} else if (b) {\n\t\twhile (c)\n\t\t\tstop();\n\t} else {\n\t\tstop();\n\t}\n"
        self.assertEqual(refused(function(kept)), [])
        self.assertEqual(refused(function(kept.replace("\t\t\tstop();", "\t\t\tif (d)\n\t\t\t\tstop();"))), ["spin has 4 levels, 3 at most"])
        cases = "\tswitch (a) {\n\tcase 1 ... 3:\n\tcase 4:\n\t\tif (b)\n\t\t\tstop();\n\t\tbreak;\n\tdefault:\n\t\tbreak;\n\t}\n"
        self.assertEqual(refused(function(cases)), [])

    def test_a_table_has_eight_values(self) -> None:
        def table(count: int) -> str:
            return f"static const u8 kept[] = {{ {', '.join('1' * count)} }};\n"

        self.assertEqual(refused(table(MOST_VALUES)), [])
        self.assertEqual(len(refused(table(MOST_VALUES + 1))), 1)
        self.assertEqual(refused(function("\tuse((struct vector){ .x = grow(a, 2), .y = 3 });\n")), [])
        self.assertEqual(refused(function("\ta = 0xffffffff;\n")), [])
        self.assertEqual(refused(function("\ta = 0x100000000;\n")), ["a constant of more than 32 bits"])

    def test_what_is_not_c_is_refused_with_its_line(self) -> None:
        for text, line in (("\n\n@", 3), ("void f(void)\n{\n\t(;\n}\n", 4), ("}\n", 1), ("/* open", 1), ("\\\n'", 2)):
            with self.assertRaises(Refused) as caught:
                refused(text)
            self.assertEqual(caught.exception.refusal.line, line, text)
