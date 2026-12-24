import type { Atlas } from "../map/atlas.ts";
import { extent } from "../map/coherence.ts";
import { digestOf } from "../map/lock.ts";
import { dataName, defaultName, type ModuleId } from "../map/modules.ts";
import { admit } from "../map/refusal.ts";
import { admitTypeBlocks, HOLDERS, type Reading, readingOf, statementsOf } from "./reading.ts";
import { isName, isWord } from "./tokens.ts";

const COMMON_DIGEST = "951d9e23ad059cdee480f584468991adfb1e0dceddf8a0c073de6b78504eec43";
const LINE = /^#(?:pragma once|include "\.\.\/(?:pseudocode\.h|[a-z0-9-]+\/types\.h)"|define [A-Z][A-Z0-9_]* -?(?:0x[0-9a-f]+|\d+))$/;
const REFUSED = [
  [/[^\n\x20-\x7e]/, "a character outside printable ASCII"],
  [/["'\\]/, "a character constant or a string"],
  [/\/\/|\/\*/, "a comment"],
  [/%:|\?\?|<:|<%/, "an alternative spelling of a C symbol"],
  [/\b(?:asm|typeof|static|extern|inline|_\w*)\b/, "a word that a header does not use"],
  [/\b(?:char|short|int|long|signed|unsigned)\b/, "an integer without its size"],
  [/#/, "a preprocessor line"],
] as const;
const MACROS = new Set(["SIZE", "FIELD", "VARIABLE"]);

export function admitCommon(text: string): string {
  const digest = digestOf(text);
  admit(digest === COMMON_DIGEST, () => `code/pseudocode.h: digest ${digest}, ${COMMON_DIGEST} expected`);
  return (text.match(/^typedef .*$/gm) ?? []).join("\n");
}

export function readHeader(text: string, where: string): string {
  const kept = text.split("\n").map((line) => {
    admit(!line.startsWith("#") || LINE.test(line), () => `${where}: ${line} is not admitted`);
    return line.startsWith("#") ? "" : line;
  });
  const code = kept.join("\n");
  for (const [pattern, cause] of REFUSED) admit(!pattern.test(code), () => `${where}: ${cause}`);
  return code;
}

export function typeNames(text: string, where: string): string[] {
  const { tokens, pairs } = readingOf(text, new Set(), where);
  return tokens.flatMap((token, from) => {
    if (token !== "typedef") return [];
    let name = "";
    for (let rank = from + 1; rank < tokens.length && tokens[rank] !== ";"; rank++) {
      if (tokens[rank] === "(" && tokens[rank + 1] === "*") return [tokens[rank + 2] ?? ""];
      if (isWord(tokens[rank])) name = tokens[rank] ?? "";
      if (tokens[rank] === "{" || tokens[rank] === "[") rank = pairs.get(rank) ?? rank;
    }
    return [name];
  });
}

function admitVariable(atlas: Atlas, module: ModuleId, { tokens, pairs, where }: Reading, rank: number): void {
  const [address = "", comma] = tokens.slice(rank + 2, rank + 4);
  const end = pairs.get(rank + 1) ?? rank;
  const declared = tokens.slice(rank + 4, end);
  const pointer = declared.findIndex((token, place) => token === "(" && declared[place + 1] === "*");
  const bracket = declared.indexOf("[");
  const name = (pointer < 0 ? declared.at(bracket < 0 ? -1 : bracket - 1) : declared[pointer + 2]) ?? "";
  admit(/^0x[0-9a-f]{8}$/.test(address) && comma === ",", () => `${where}: write VARIABLE(0x02000000, u32 name)`);
  const facts = atlas.modules.find((each) => each.module === module)?.facts;
  admit(facts !== undefined && extent(facts).holds(address), () => `${where}: ${address} is outside ${module}`);
  const mapped = atlas.notesAt({ module, address }).find(({ kind }) => kind !== "function")?.id ?? dataName(module, address);
  admit(name === mapped, () => `${where}: the variable ${address} is named ${name}, the map names it ${mapped}`);
}

function prototypesOf(atlas: Atlas, module: ModuleId): Set<string> {
  const entries = atlas.entries.filter((entry) => entry.module === module);
  const unresolved = entries.flatMap(({ facts }) => facts.calls).filter((place) => place.module === null);
  return new Set([...entries.map(({ name }) => name), ...unresolved.map(({ address }) => defaultName(null, address))]);
}

function admitStatements(reading: Reading): void {
  const { tokens, pairs, where } = reading;
  for (const [first, last] of statementsOf(reading)) {
    const [start = "", end = ""] = [tokens[first], tokens[last]];
    const type = HOLDERS.has(start) && (end === "}" || last === first + 1);
    const prototype = end === ")" && isName(tokens[(pairs.get(last) ?? 0) - 1]);
    admit(start === "typedef" || type || prototype, () => `${where}: ${tokens.slice(first, last + 1).join(" ")} is neither a type, a prototype nor a VARIABLE`);
  }
}

export function checkHeader(atlas: Atlas, module: ModuleId, text: string, types: ReadonlySet<string>, where: string): void {
  const reading = readingOf(text, types, where);
  const { tokens } = reading;
  const own = prototypesOf(atlas, module);
  const functions = new Set(atlas.entries.map(({ name }) => name));
  admitTypeBlocks(reading);
  admitStatements(reading);
  let statement = 0;
  tokens.forEach((token, rank) => {
    if (token === ";") statement = rank + 1;
    if (token === "VARIABLE") admitVariable(atlas, module, reading, rank);
    if (!isName(token) || MACROS.has(token)) return;
    if (types.has(token)) return admit(!functions.has(token), () => `${where}: ${token} is a function of the map, not another name`);
    if (tokens[rank + 1] === "(" && !HOLDERS.has(tokens[rank - 1] ?? "")) {
      admit(own.has(token) && tokens[statement] !== "typedef", () => `${where}: ${token} is not a function of ${module}`);
    } else admit(!functions.has(token), () => `${where}: ${token} is a function of the map, not another name`);
  });
}
