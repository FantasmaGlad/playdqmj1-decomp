from __future__ import annotations

import struct
from dataclasses import dataclass

from report import Refused

HEADER = struct.Struct("<16sHHIIIIIHHHHHH")
SECTION = struct.Struct("<10I")
SYMBOL = struct.Struct("<IIIBBH")
RELOCATION = struct.Struct("<II")
RELOCATABLE, ARM = 1, 40
PROGBITS, SYMTAB, NOBITS, REL, RELA = 1, 2, 8, 9, 4
WRITE, ALLOC, EXECUTE = 1, 2, 4
LOCAL = 0
OBJECT, FUNCTION = 1, 2
UNDEFINED, RESERVED = 0, 0xFF00


@dataclass(frozen=True)
class Relocation:
    offset: int
    kind: int
    symbol: int


@dataclass(frozen=True)
class Section:
    name: str
    kind: int
    flags: int
    size: int
    align: int
    content: bytes
    relocations: tuple[Relocation, ...]


@dataclass(frozen=True)
class ElfSymbol:
    name: str
    value: int
    size: int
    kind: int
    is_local: bool
    section: int


class Reader:
    def __init__(self, path: str, content: bytes) -> None:
        self.path, self.content = path, content

    def fail(self, cause: str) -> Refused:
        return Refused(self.path, 0, f"not an object for the ARM9: {cause}")

    def part(self, offset: int, size: int) -> bytes:
        if offset + size > len(self.content):
            raise self.fail("cut short")
        return self.content[offset : offset + size]

    def records(self, layout: struct.Struct, content: bytes) -> list[tuple]:
        if len(content) % layout.size:
            raise self.fail("a table of the wrong size")
        return list(layout.iter_unpack(content))

    def name(self, table: bytes, offset: int) -> str:
        end = table.find(b"\0", offset)
        if end < 0:
            raise self.fail("a name without an end")
        return table[offset:end].decode("ascii", "backslashreplace")


@dataclass(frozen=True)
class Elf:
    path: str
    sections: tuple[Section, ...]
    symbols: tuple[ElfSymbol, ...]


def read_elf(path: str, content: bytes) -> Elf:
    reader = Reader(path, content)
    header = HEADER.unpack(reader.part(0, HEADER.size))
    ident, kind, machine, table, width, count, names = header[0], header[1], header[2], header[6], header[11], header[12], header[13]
    if ident[:6] != b"\x7fELF\x01\x01" or (kind, machine) != (RELOCATABLE, ARM):
        raise reader.fail("wrong header")
    if width != SECTION.size or not names < count:
        raise reader.fail("wrong section table")
    headers = reader.records(SECTION, reader.part(table, width * count))
    contents = [b"" if each[1] in (NOBITS, 0) else reader.part(each[4], each[5]) for each in headers]
    tables = [rank for rank, each in enumerate(headers) if each[1] == SYMTAB]
    if len(tables) != 1 or any(each[1] == RELA for each in headers):
        raise reader.fail("one symbol table and no other form of relocation expected")
    symbols = symbols_of(reader, headers, contents, tables[0])
    relocations = relocations_of(reader, headers, contents, len(symbols))
    sections = tuple(
        Section(reader.name(contents[names], each[0]), each[1], each[2], each[5], each[8], contents[rank], relocations.get(rank, ()))
        for rank, each in enumerate(headers)
    )
    return Elf(path, sections, symbols)


def symbols_of(reader: Reader, headers: list[tuple], contents: list[bytes], table: int) -> tuple[ElfSymbol, ...]:
    if headers[table][6] >= len(headers):
        raise reader.fail("no table of names")
    names = contents[headers[table][6]]
    symbols = []
    for name, value, size, info, _, section in reader.records(SYMBOL, contents[table]):
        if section < RESERVED and section >= len(headers):
            raise reader.fail("a symbol outside the sections")
        symbols.append(ElfSymbol(reader.name(names, name), value, size, info & 15, info >> 4 == LOCAL, section))
    return tuple(symbols)


def relocations_of(reader: Reader, headers: list[tuple], contents: list[bytes], symbols: int) -> dict[int, tuple[Relocation, ...]]:
    found: dict[int, tuple[Relocation, ...]] = {}
    for rank, each in enumerate(headers):
        if each[1] != REL:
            continue
        target = each[7]
        if target >= len(headers) or target in found:
            raise reader.fail("relocations of no section, or given twice")
        rows = [Relocation(offset, info & 0xFF, info >> 8) for offset, info in reader.records(RELOCATION, contents[rank])]
        if any(row.symbol >= symbols or row.offset + 4 > headers[target][5] for row in rows):
            raise reader.fail("a relocation outside its section")
        found[target] = tuple(sorted(rows, key=lambda row: (row.offset, row.kind, row.symbol)))
    return found
