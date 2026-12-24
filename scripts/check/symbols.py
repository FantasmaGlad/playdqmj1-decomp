from __future__ import annotations

import re
from collections.abc import Iterator
from dataclasses import dataclass

from gamemap import GameMap, Place
from report import Refusal, Refused
from tree import MODULES, Tree

FOLDER = "rom/eur"
LINE = re.compile(r"(?P<name>[A-Za-z_]\w*) (?P<address>0x[0-9a-f]{8})")
NAME = re.compile(r"[a-z][a-z0-9]*(?:_[a-z0-9]+)*")
DEFAULT = re.compile(r"(?P<module>arm9_itcm|arm9|overlay[012])_(?:data_)?(?P<address>[0-9a-f]{8})")
RUNTIME = re.compile(r"__aeabi_\w+")


@dataclass(frozen=True)
class Symbol:
    name: str
    module: str
    address: int
    is_function: bool
    path: str
    line: int

    @property
    def place(self) -> Place:
        return self.module, self.address


def path_of(module: str) -> str:
    return f"{FOLDER}/{module}.sym"


def rows_of(tree: Tree, path: str) -> Iterator[tuple[int, str]]:
    text = tree.text(path)
    if text and not text.endswith("\n"):
        raise Refused(path, text.count("\n") + 1, "no line break at the end of the file")
    yield from enumerate(text.split("\n")[:-1], 1)


class Symbols:
    def __init__(self, tree: Tree, game: GameMap) -> None:
        self.refusals: list[Refusal] = []
        self.by_name: dict[str, Symbol] = {}
        for module in MODULES:
            self._read(tree, game, module)

    def functions(self) -> Iterator[Symbol]:
        return (symbol for symbol in self.by_name.values() if symbol.is_function)

    def is_function(self, name: str) -> bool:
        return name in self.by_name and self.by_name[name].is_function

    def _refuse(self, path: str, line: int, cause: str) -> None:
        self.refusals.append(Refusal(path, line, cause))

    def _read(self, tree: Tree, game: GameMap, module: str) -> None:
        path = path_of(module)
        before: Symbol | None = None
        for line, row in rows_of(tree, path):
            found = LINE.fullmatch(row)
            if found is None:
                self._refuse(path, line, "write <name> 0x<eight lowercase digits>")
                continue
            address = int(found["address"], 16)
            symbol = Symbol(found["name"], module, address, (module, address) in game.functions, path, line)
            self._admit(game, symbol, before)
            before = symbol

    def _admit(self, game: GameMap, symbol: Symbol, before: Symbol | None) -> None:
        name, path, line = symbol.name, symbol.path, symbol.line
        extent = game.extents[symbol.module]
        runtime = RUNTIME.fullmatch(name) is not None
        if not runtime and NAME.fullmatch(name) is None:
            self._refuse(path, line, f"{name} is not in lower_snake_case")
        if not extent.start <= symbol.address < extent.end:
            self._refuse(path, line, f"{symbol.address:#010x} is outside {symbol.module}")
        default = DEFAULT.fullmatch(name)
        own = (symbol.module.replace("-", "_"), f"{symbol.address:08x}")
        if default is not None and (default["module"], default["address"]) != own:
            self._refuse(path, line, f"{name} points at another address")
        if before is not None and (before.address, before.name) >= (symbol.address, name):
            self._refuse(path, line, f"{name} is not in the order of the addresses")
        if before is not None and before.address == symbol.address and not runtime:
            self._refuse(path, line, f"{name} and {before.name} share one address")
        if name in self.by_name:
            first = self.by_name[name]
            self._refuse(path, line, f"{name} is already at {first.path}:{first.line}")
            return
        self.by_name[name] = symbol


def check_symbols(symbols: Symbols) -> Iterator[Refusal]:
    yield from symbols.refusals
