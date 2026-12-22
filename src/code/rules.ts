import { admit, refuse } from "../map/refusal.ts";
import type { ModuleId } from "../map/modules.ts";
import { isWord, pairsOf, tokensOf } from "./tokens.ts";

export type Written = { readonly state: "raw" | "reviewed"; readonly text: string };
type Rule = readonly [pattern: RegExp, cause: string];

const HEADER = /^#pragma pseudocode (raw|reviewed)\n/;
const INCLUDE = '#include "types.h"\n';
const WIDEST = 80;

const EVERYWHERE: readonly Rule[] = [
  [/[^\n\x20-\x7e]/, "a character outside printable ASCII"],
  [/"/, "a string"],
  [/\/\/|\/\*/, "a comment"],
  [/%:|\?\?|<:|<%/, "an alternative spelling of a C symbol"],
];
const CODE: readonly Rule[] = [
  [/#/, "a preprocessor line"],
  [/=\s*\{(?!\s*0\s*\})/, "a table of values"],
];
const REVIEWED: readonly Rule[] = [
  [/'/, "a character constant"],
  [/\\/, "a backslash"],
  [/\b_\w*/, "a name reserved for the compiler"],
  [/\bgoto\b/, "goto"],
  [/\b(?:asm|typeof|extern|static|register|inline|auto)\b/, "a word that pseudocode does not use"],
  [/\b(?:undefined\d?|[a-z]{1,4}Var\d+|param_\d+|[a-z]*local_\w+|[a-z]*Stack_?\w*|(?:FUN|DAT|LAB|PTR|SUB)_\w+|code|byte|word|dword|uint|ushort|uchar|ulong)\b/, "a name left by the decompiler"],
  [/[ ]+\n/, "a space at the end of a line"],
  [new RegExp(`[^\\n]{${WIDEST + 1}}`), `a line of more than ${WIDEST} characters`],
];
const RAW_CONSTANT = /'\\(?:0|x[0-9a-f]{1,2})'/g;
const RAW: readonly Rule[] = [
  [/'/, "a readable character constant"],
  [/\\/, "a backslash"],
];

function apply(rules: readonly Rule[], text: string, where: string): void {
  for (const [pattern, cause] of rules) {
    const found = pattern.exec(text);
    if (found === null) continue;
    const line = text.slice(0, found.index).split("\n").length;
    refuse(`${where}: ${cause}, line ${line} of the code`);
  }
}

export function readPseudocode(file: string, where: string): Written {
  const header = HEADER.exec(file);
  if (header === null) return refuse(`${where}: the first line is neither "#pragma pseudocode raw" nor "#pragma pseudocode reviewed"`);
  const state = header[1] as Written["state"];
  let text = file.slice(header[0].length);
  if (state === "reviewed") {
    admit(text.startsWith(INCLUDE), () => `${where}: the second line is not ${INCLUDE.trim()}`);
    text = text.slice(INCLUDE.length);
  }
  text = text.replace(/^\n/, "");
  admit(/[^\n]\n$/.test(text), () => `${where}: the file does not end with one line break`);
  apply([...EVERYWHERE, ...CODE], text, where);
  if (state === "reviewed") apply(REVIEWED, text, where);
  else apply(RAW, text.replaceAll(RAW_CONSTANT, "0"), where);
  return { state, text };
}

const TYPE_LINE = /^#(?:pragma once|include "\.\.\/(?:pseudocode\.h|[a-z0-9-]+\/types\.h)"|define [A-Z][A-Z0-9_]* -?(?:0x[0-9a-f]+|\d+))$/;

export function readTypes(file: string, where: string): string {
  const lines = file.split("\n");
  for (const line of lines) admit(!line.startsWith("#") || TYPE_LINE.test(line), () => `${where}: ${line} is not admitted`);
  const text = lines.map((line) => (line.startsWith("#") ? "" : line)).join("\n");
  apply([...EVERYWHERE, [/#/, "a preprocessor line"], [/=(?!\s*-?\w+\s*[,}\n])/, "a value"], [/'|\\/, "a character constant"], [/\)\s*\{/, "the body of a function"]], text, where);
  return text;
}

function defined(tokens: readonly string[], pairs: ReadonlyMap<number, number>, from: number): string[] {
  let name = "";
  for (let rank = from; rank < tokens.length && tokens[rank] !== ";"; rank++) {
    if (tokens[rank] === "(" && tokens[rank + 1] === "*") return [tokens[rank + 2] ?? ""];
    if (isWord(tokens[rank])) name = tokens[rank] ?? "";
    rank = tokens[rank] === "{" || tokens[rank] === "[" ? (pairs.get(rank) ?? rank) : rank;
  }
  return [name];
}

export function typeNames(text: string, where: string): string[] {
  const tokens = tokensOf(text, where);
  const pairs = pairsOf(tokens, where);
  return tokens.flatMap((token, rank) => (token === "typedef" ? defined(tokens, pairs, rank + 1) : []));
}

export const typesPath = (module: ModuleId): string => `code/${module}/types.h`;
