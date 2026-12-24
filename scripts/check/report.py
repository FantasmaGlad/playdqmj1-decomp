from __future__ import annotations

from dataclasses import dataclass


@dataclass(frozen=True, order=True)
class Refusal:
    path: str
    line: int
    cause: str

    def __str__(self) -> str:
        place = f"{self.path}:{self.line}" if self.line else self.path
        return f"{place}: {self.cause}"


class Refused(Exception):
    def __init__(self, path: str, line: int, cause: str) -> None:
        super().__init__(str(Refusal(path, line, cause)))
        self.refusal = Refusal(path, line, cause)
