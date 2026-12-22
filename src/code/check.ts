import { spawnSync } from "node:child_process";
import { existsSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { type Atlas, type Entry, keyOf } from "../map/atlas.ts";
import { defaultName, MODULES, type ModuleId } from "../map/modules.ts";
import { admit, refuse } from "../map/refusal.ts";
import { callsOf } from "./calls.ts";
import type { Library } from "./library.ts";
import { readTypes, typeNames, typesPath } from "./rules.ts";
import { isName, tokensOf } from "./tokens.ts";

const COMPILER = ["--target=armv5te-none-eabi", "-std=c11", "-ffreestanding", "-nostdinc", "-fsyntax-only", "-Wall", "-Werror", "-Wno-unknown-pragmas"];
const LONGEST_MS = 120_000;
const BATCH = 500;

function compile(folder: string, files: readonly string[], options: readonly string[]): void {
  for (let from = 0; from < files.length; from += BATCH) {
    const done = spawnSync("clang", [...COMPILER, ...options, ...files.slice(from, from + BATCH)], {
      cwd: folder,
      encoding: "utf8",
      timeout: LONGEST_MS,
    });
    if (done.error !== undefined) refuse(`clang: ${done.error.message}`);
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

function checkCalls(atlas: Atlas, entry: Entry, types: ReadonlySet<string>): void {
  const where = `code/${entry.module}/${entry.facts.address}.c`;
  const { name, direct, indirect } = callsOf(entry.pseudocode.text, types, where);
  admit(name === entry.name, () => `${where}: defines ${name}, the map names it ${entry.name}`);
  const mapped = entry.facts.calls.map((place) => atlas.entryAt(place)?.name ?? defaultName(place.module, place.address));
  admitSame(direct, new Set(mapped), "calls", where);
  admitSame(indirect, new Set(entry.facts.indirect_calls), "indirect calls", where);
}

function checkPrototypes(text: string, names: ReadonlySet<string>, where: string): void {
  const tokens = tokensOf(text, where);
  tokens.forEach((token, rank) => {
    const called = tokens[rank + 1] === "(" && isName(token) && token !== "SIZE" && token !== "FIELD";
    admit(!called || names.has(token), () => `${where}: ${token} is not a function of the map`);
  });
}

function knownNames(atlas: Atlas): Set<string> {
  const names = new Set(atlas.entries.map(({ name }) => name));
  for (const { facts } of atlas.entries) {
    for (const { module, address } of facts.calls) if (module === null) names.add(defaultName(module, address));
  }
  return names;
}

export function checkOrigins(atlas: Atlas, library: Library): void {
  const entries = new Map(atlas.entries.map((entry) => [keyOf(entry.module, entry.facts.address), entry]));
  for (const key of library.keys()) {
    const entry = entries.get(key) ?? refuse(`code/${key}.c: the map has no function there`);
    admit(entry.origin === "game", () => `code/${key}.c: the origin in the map is ${entry.origin}, not game`);
  }
}

export function checkCode(folder: string, atlas: Atlas, library: Library): void {
  checkOrigins(atlas, library);
  const names = knownNames(atlas);
  const common = readFileSync(join(folder, "pseudocode.h"), "utf8").match(/^typedef .*$/gm) ?? [];
  const headers = MODULES.filter((module) => existsSync(join(folder, module, "types.h")));
  const types = new Map<ModuleId, string>();
  for (const module of headers) {
    const text = readTypes(readFileSync(join(folder, module, "types.h"), "utf8"), typesPath(module));
    checkPrototypes(text, names, typesPath(module));
    types.set(module, text);
  }
  const known = new Set(typeNames(common.join("\n"), "code/pseudocode.h"));
  for (const [module, text] of types) for (const name of typeNames(text, typesPath(module))) known.add(name);
  const reviewed = atlas.entries.filter(({ pseudocode }) => pseudocode.state === "reviewed");
  for (const entry of reviewed) checkCalls(atlas, entry, known);
  compile(folder, ["pseudocode.h", ...headers.map((module) => `${module}/types.h`)], ["-x", "c-header"]);
  compile(folder, reviewed.map(({ module, facts }) => `${module}/${facts.address}.c`), []);
}
