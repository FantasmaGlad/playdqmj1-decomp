from __future__ import annotations

import unittest

from content import check_content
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

    def test_a_constant_has_thirty_two_bits(self) -> None:
        self.assertEqual(refused(function("\ta = 0xffffffff;\n")), [])
        self.assertEqual(refused(function("\ta = 0x100000000;\n")), ["a constant of more than 32 bits"])

    def test_a_decimal_constant_has_the_digits_of_thirty_two_bits(self) -> None:
        for kept in ("0.8", "400.0", "0.25f", "4.294967295"):
            self.assertEqual(refused(function(f"\ta = {kept};\n")), [], kept)
        self.assertEqual(refused(function("\ta = 4.294967296;\n")), ["a constant of more than 32 bits"])
        for strange in ("0x1.8p0", "1e5", "1.5e3", "1.5L", "0.8F", ".5", "5.", "0.8.1", "\u0660.\u0668"):
            self.assertEqual(refused(function(f"\ta = {strange};\n")), [f"{strange} is neither an integer nor a decimal constant"])
        longest = "1" * 5000 + ".5"
        cause = f"{longest} is neither an integer nor a decimal constant"
        self.assertEqual(refused(function(f"\ta = {longest};\n")), ["5015 columns, 80 at most", cause])

    def test_what_is_not_c_is_refused_with_its_line(self) -> None:
        for text, line in (("\n\n@", 3), ("void f(void)\n{\n\t(;\n}\n", 4), ("}\n", 1), ("/* open", 1), ("\\\n'", 2)):
            with self.assertRaises(Refused) as caught:
                refused(text)
            self.assertEqual(caught.exception.refusal.line, line, text)
