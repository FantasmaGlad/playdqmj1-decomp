import { admit, refuse } from "../map/refusal.ts";
import { isName, isWord, pairsOf, STATEMENT_WORDS, tokensOf, TYPE_WORDS } from "./tokens.ts";

export type Calls = { readonly name: string; readonly direct: ReadonlySet<string>; readonly indirect: ReadonlySet<string> };

const CONTROL = new Set(["if", "while", "for", "switch"]);
const SITE = /^0x[0-9a-f]{8}$/;

type Reading = {
  readonly where: string;
  readonly tokens: readonly string[];
  readonly pairs: ReadonlyMap<number, number>;
  readonly types: ReadonlySet<string>;
};

function isType({ tokens, types }: Reading, from: number, to: number): boolean {
  let typed = false;
  for (let rank = from; rank < to; rank++) {
    const token = tokens[rank] ?? "";
    const tag = ["struct", "union", "enum"].includes(tokens[rank - 1] ?? "") && isName(token);
    if (!tag && !TYPE_WORDS.has(token) && !types.has(token) && token !== "*") return false;
    typed ||= token !== "*";
  }
  return typed;
}

function site(reading: Reading, open: number): string {
  const { tokens, pairs, where } = reading;
  const address = tokens[open + 1] ?? "";
  const called = tokens[(pairs.get(open) ?? 0) + 1] === "(";
  admit(SITE.test(address) && tokens[open + 2] === "," && called, () => `${where}: write INDIRECT(0x02000000, pointer)(arguments)`);
  return address;
}

function named(reading: Reading, open: number): string {
  const { tokens, types, where } = reading;
  const [before, name = ""] = [tokens[open - 2], tokens[open - 1]];
  if (before === "." || before === "->") refuse(`${where}: the call through ${name} is not written with INDIRECT`);
  const declared = (isWord(before) && !STATEMENT_WORDS.has(before)) || (before === "*" && types.has(tokens[open - 3] ?? ""));
  if (declared) refuse(`${where}: ${name} is declared inside the function`);
  return name;
}

function admitGroup(reading: Reading, open: number): void {
  const { tokens, pairs, where } = reading;
  if (tokens[open - 1] === "]") refuse(`${where}: a call through a table is not written with INDIRECT`);
  if (tokens[open - 1] !== ")") return;
  const start = pairs.get(open - 1) ?? 0;
  const before = tokens[start - 1] ?? "";
  const known = CONTROL.has(before) || before === "INDIRECT" || isType(reading, start + 1, open - 1);
  admit(known, () => `${where}: a call through an expression is not written with INDIRECT`);
}

function bodyOf({ where, tokens, pairs }: Reading): { name: string; open: number } {
  const open = tokens.indexOf("{");
  const parameters = pairs.get(open - 1);
  const name = parameters === undefined ? undefined : tokens[parameters - 1];
  if (open < 0 || tokens[open - 1] !== ")" || !isName(name)) return refuse(`${where}: no function is defined`);
  const before = tokens.slice(0, open);
  admit(!before.includes(";") && !before.includes("="), () => `${where}: something precedes the function`);
  admit(pairs.get(open) === tokens.length - 1, () => `${where}: something follows the function`);
  return { name, open };
}

export function callsOf(source: string, types: ReadonlySet<string>, where: string): Calls {
  const tokens = tokensOf(source, where);
  const reading: Reading = { where, tokens, pairs: pairsOf(tokens, where), types };
  const { name, open } = bodyOf(reading);
  const direct = new Set<string>();
  const indirect = new Set<string>();
  for (let rank = open; rank < tokens.length; rank++) {
    if (tokens[rank] !== "(") continue;
    const before = tokens[rank - 1];
    if (before === "sizeof") {
      const measured = tokens.slice(rank + 1, reading.pairs.get(rank));
      admit(!measured.includes("("), () => `${where}: sizeof measures a call`);
    }
    if (before === "INDIRECT") indirect.add(site(reading, rank));
    else if (isName(before)) direct.add(named(reading, rank));
    else admitGroup(reading, rank);
  }
  return { name, direct, indirect };
}
