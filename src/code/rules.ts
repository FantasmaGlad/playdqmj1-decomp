import type { Entry } from "../map/atlas.ts";
import { admit, refuse } from "../map/refusal.ts";
import { isLeftover, isRawName } from "./names.ts";
import { admitBlocks, bodyOf, readingOf } from "./reading.ts";
import { isName } from "./tokens.ts";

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
  [/#/, "a preprocessor line"],
];
const REVIEWED: readonly Rule[] = [
  [/'/, "a character constant"],
  [/\\/, "a backslash"],
  [/\b_\w*/, "a name reserved for the compiler"],
  [/\bgoto\b/, "goto"],
  [/\b(?:char|short|int|long|signed|unsigned)\b/, "an integer without its size"],
  [/\b(?:asm|typeof|typedef|extern|static|register|inline|auto|restrict)\b/, "a word that pseudocode does not use"],
  [/[ ]+\n/, "a space at the end of a line"],
  [new RegExp(`[^\\n]{${WIDEST + 1}}`), `a line of more than ${WIDEST} characters`],
];
const UNREADABLE = /'\\(?:[0abtnvfr]|x(?:[01][0-9a-f]|7f|[89a-f][0-9a-f]))'/g;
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
  apply(EVERYWHERE, text, where);
  if (state === "reviewed") {
    apply(REVIEWED, text, where);
    const left = text.match(/\b[A-Za-z]\w*/g)?.find(isLeftover);
    admit(left === undefined, () => `${where}: ${left} is a name left by the decompiler`);
  } else apply(RAW, text.replaceAll(UNREADABLE, "0"), where);
  return { state, text };
}

const PIECE = /^_\d{1,2}_\d_$/;

export function checkRaw({ name: mapped, facts, pseudocode }: Entry, known: ReadonlySet<string>, where: string): void {
  const reading = readingOf(pseudocode.text.replaceAll(UNREADABLE, "0"), new Set(), where);
  const { name, open } = bodyOf(reading);
  const own = [mapped, `FUN_${facts.address.slice(2)}`, ...facts.calls.map(({ address }) => `thunk_FUN_${address.slice(2)}`)];
  admit(own.includes(name), () => `${where}: defines ${name}, not the function at ${facts.address}`);
  admitBlocks(reading, open);
  reading.tokens.forEach((token, rank) => {
    const piece = reading.tokens[rank - 1] === "." && PIECE.test(token);
    admit(!isName(token) || piece || isRawName(token) || known.has(token), () => `${where}: ${token} is not a name the decompiler gives to an address`);
  });
}
