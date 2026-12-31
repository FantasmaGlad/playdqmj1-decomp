from __future__ import annotations

import functools
from collections.abc import Callable, Iterator
from pathlib import Path

from analyses import check_analyses
from arguments import check_arguments
from bounds import Bounds
from clang import Options, check_units, read_units, run
from content import check_content
from drafts import check_drafts
from evidence import check_evidence
from gamemap import GameMap
from interface import Fingerprint, Interfaces
from layers import check_homes, check_layers
from layout import Declared, Kind, check_prototypes, check_records, check_variables, measure, merged
from lexer import Source, read_source
from lock import check_lock
from maintainers import check_maintainers
from objects import Object, Programs, check_objects, check_tables, common_functions, read_objects
from report import Refusal, Refused
from style import check_style
from symbols import Symbols, check_symbols
from tree import Tree
from walk import Unit


class Session:
    def __init__(self, root: Path, options: Options, formatter: str) -> None:
        self.tree, self.options, self.formatter = Tree(root), options, formatter
        self.game = GameMap(self.tree)
        self.notes: list[Refusal] = []
        self.checks: dict[str, Callable[[], Iterator[Refusal]]] = {
            "maintainers": lambda: check_maintainers(self.tree),
            "style": self._style,
            "content": self._content,
            "format": self._format,
            "layers": lambda: check_layers(self.tree, self.sources),
            "symbols": lambda: check_symbols(self.symbols),
            "bounds": lambda: Bounds(self.tree, self.game, self.symbols, self.declared.prototypes, self.types, lambda name, kind: self.programs.sizes(name, kind)).check(),
            "syntax": lambda: check_units(self.units),
            "variables": lambda: check_variables(self.symbols, self.declared.variables),
            "records": self._records,
            "prototypes": lambda: check_prototypes(self.symbols, self.declared.prototypes, common_functions(self.objects)),
            "arguments": lambda: check_arguments(self.types, self.game, self.symbols, self.declared.prototypes, self.notes),
            "homes": lambda: check_homes(self.declared.prototypes, self.owners),
            "objects": lambda: check_objects(self.tree, self.objects, self.game),
            "tables": lambda: check_tables(self.tree, self.symbols),
            "analyses": lambda: check_analyses(self.tree),
            "drafts": lambda: check_drafts(self.tree, self.game, self.objects),
            "evidence": lambda: check_evidence(self.tree, self.symbols, self.fingerprints),
            "lock": lambda: check_lock(self.tree, self.objects),
        }

    @functools.cached_property
    def sources(self) -> list[Source]:
        return [read_source(path, self.tree.text(path)) for path in (*self.tree.headers, *self.tree.sources)]

    @functools.cached_property
    def symbols(self) -> Symbols:
        return Symbols(self.tree, self.game)

    @functools.cached_property
    def units(self) -> list[Unit]:
        return read_units(self.tree, self.options, (*self.tree.headers, *self.tree.sources))

    @functools.cached_property
    def declared(self) -> Declared:
        return merged(self.units)

    @functools.cached_property
    def types(self) -> dict[str, Kind]:
        return measure(self.tree, self.options, self.declared)

    @functools.cached_property
    def fingerprints(self) -> list[Fingerprint]:
        interfaces = Interfaces(self.tree, self.game, self.symbols, self.declared.prototypes, self.types)
        return interfaces.fingerprints(self.objects)

    @functools.cached_property
    def objects(self) -> list[Object]:
        return read_objects(self.tree, self.symbols)

    @functools.cached_property
    def programs(self) -> Programs:
        return Programs(self.objects)

    @property
    def owners(self) -> dict[str, str]:
        return {name: each.source for each in self.objects for name in each.functions}

    def refusals(self, names: list[str]) -> list[Refusal]:
        found: set[Refusal] = set()
        for name in names:
            try:
                found.update(self.checks[name]())
            except Refused as refused:
                found.add(refused.refusal)
        return sorted(found)

    def _style(self) -> Iterator[Refusal]:
        for source in self.sources:
            yield from check_style(source)

    def _content(self) -> Iterator[Refusal]:
        for source in self.sources:
            yield from check_content(source)

    def _format(self) -> Iterator[Refusal]:
        for path in (*self.tree.headers, *self.tree.sources):
            done = run([self.formatter, "--style=file", "--fallback-style=none", path], self.tree)
            if done.returncode:
                raise Refused(path, 0, f"{self.formatter} refuses it: {done.stderr.strip()[:2000]}")
            expected, written = done.stdout.split("\n"), self.tree.text(path).split("\n")
            if expected != written:
                pairs = zip(expected, written, strict=False)
                line = next((rank for rank, (one, other) in enumerate(pairs, 1) if one != other), min(len(expected), len(written)))
                yield Refusal(path, line, "not formatted: run make format")

    def _records(self) -> Iterator[Refusal]:
        headers = [source for source in self.sources if source.path in self.tree.headers]
        yield from check_records(self.tree, self.options, headers, self.declared.records)
