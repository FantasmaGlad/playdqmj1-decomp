import { spawnSync } from "node:child_process";
import { existsSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { type Atlas, type Entry, keyOf } from "../map/atlas.ts";
import { defaultName, MODULES, type ModuleId } from "../map/modules.ts";
import { admit, refuse } from "../map/refusal.ts";
import { callsOf } from "./calls.ts";
import { admitCommon, checkHeader, readHeader, typeNames } from "./headers.ts";
import type { Library } from "./library.ts";
import { admitBlocks, bodyOf, readingOf } from "./reading.ts";
import { checkRaw } from "./rules.ts";

const WARNINGS = [
  ...["implicit-function-declaration", "implicit-int", "int-conversion", "incompatible-pointer-types", "incompatible-function-pointer-types"],
  ...["pointer-sign", "return-type", "uninitialized", "sometimes-uninitialized", "unused-variable", "unused-but-set-variable", "unused-value"],
  ...["parentheses", "shift-count-overflow", "shift-count-negative", "constant-conversion", "array-bounds", "tautological-compare"],
  ...["self-assign", "implicit-fallthrough", "vexing-parse", "missing-declarations", "excess-initializers"],
];
const COMPILER = ["--target=armv5te-none-eabi", "-std=c11", "-ffreestanding", "-nostdinc", "-fsyntax-only", "-Wno-everything"];

export type Compiler = { readonly command: string; readonly longestMs: number; readonly batch: number };
export const CLANG: Compiler = { command: "clang", longestMs: 120_000, batch: 500 };

function compile(folder: string, files: readonly string[], options: readonly string[], { command, longestMs, batch }: Compiler): void {
  const fixed = [...COMPILER, ...WARNINGS.map((name) => `-Werror=${name}`), ...options];
  for (let from = 0; from < files.length; from += batch) {
    const done = spawnSync(command, [...fixed, ...files.slice(from, from + batch)], { cwd: folder, encoding: "utf8", timeout: longestMs });
    if (done.error !== undefined) refuse(`${command}: ${done.error.message}`);
    admit(done.status === 0, () => `the C syntax is refused:\n${done.stderr}`);
  }
}

const difference = (one: ReadonlySet<string>, other: ReadonlySet<string>): string[] => [...one].filter((item) => !other.has(item)).sort();

function admitSame(written: ReadonlySet<string>, mapped: ReadonlySet<string>, what: string, where: string): void {
  const absent = difference(mapped, written);
  const added = difference(written, mapped);
  admit(absent.length === 0, () => `${where}: the map has the ${what} ${absent.join(", ")}, the code does not`);
  admit(added.length === 0, () => `${where}: the code has the ${what} ${added.join(", ")}, the map does not`);
}

const fileOf = ({ module, facts }: Entry): string => `code/${module}/${facts.address}.c`;

function checkReviewed(atlas: Atlas, entry: Entry, types: ReadonlySet<string>): void {
  const where = fileOf(entry);
  const { name, direct, indirect } = callsOf(entry.pseudocode.text, types, where);
  const reading = readingOf(entry.pseudocode.text, types, where);
  admitBlocks(reading, bodyOf(reading).open);
  admit(name === entry.name, () => `${where}: defines ${name}, the map names it ${entry.name}`);
  const mapped = entry.facts.calls.map((place) => atlas.entryAt(place)?.name ?? defaultName(place.module, place.address));
  admitSame(direct, new Set(mapped), "calls", where);
  admitSame(indirect, new Set(entry.facts.indirect_calls), "indirect calls", where);
}

function checkOrigins(atlas: Atlas, library: Library): void {
  const entries = new Map(atlas.entries.map((entry) => [keyOf(entry.module, entry.facts.address), entry]));
  for (const key of library.keys()) {
    const entry = entries.get(key) ?? refuse(`code/${key}.c: the map has no function there`);
    admit(entry.origin === "game", () => `code/${key}.c: the origin in the map is ${entry.origin}, not game`);
  }
}

export function checkCoverage(atlas: Atlas): void {
  const missing = atlas.entries.filter(({ origin, pseudocode }) => origin === "game" && pseudocode.state === "none");
  const [first] = missing;
  if (first !== undefined) refuse(`${fileOf(first)} is missing: ${missing.length} functions of the game have no pseudocode`);
}

function headerTypes(folder: string, atlas: Atlas, modules: readonly ModuleId[]): Set<string> {
  const pathOf = (module: ModuleId): string => `code/${module}/types.h`;
  const known = new Set(typeNames(admitCommon(readFileSync(join(folder, "pseudocode.h"), "utf8")), "code/pseudocode.h"));
  const texts = modules.map((module) => [module, readHeader(readFileSync(join(folder, module, "types.h"), "utf8"), pathOf(module))] as const);
  for (const [module, text] of texts) for (const name of typeNames(text, pathOf(module))) known.add(name);
  for (const [module, text] of texts) checkHeader(atlas, module, text, known, pathOf(module));
  return known;
}

export function checkCode(folder: string, atlas: Atlas, library: Library, compiler: Compiler = CLANG): void {
  checkOrigins(atlas, library);
  const modules = MODULES.filter((module) => existsSync(join(folder, module, "types.h")));
  const types = headerTypes(folder, atlas, modules);
  const names = new Set([...atlas.entries.map(({ name }) => name), ...atlas.modules.flatMap(({ notes }) => notes.map(({ id }) => id))]);
  const written = (state: "raw" | "reviewed"): Entry[] => atlas.entries.filter(({ pseudocode }) => pseudocode.state === state);
  for (const entry of written("raw")) checkRaw(entry, names, fileOf(entry));
  const reviewed = written("reviewed");
  for (const entry of reviewed) checkReviewed(atlas, entry, types);
  compile(folder, ["pseudocode.h", ...modules.map((module) => `${module}/types.h`)], ["-x", "c-header"], compiler);
  compile(folder, reviewed.map(({ module, facts }) => `${module}/${facts.address}.c`), [], compiler);
}
