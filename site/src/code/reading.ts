import { admit, refuse } from "../map/refusal.ts";
import { isName, pairsOf, tokensOf, TYPE_WORDS } from "./tokens.ts";

export const HOLDERS: ReadonlySet<string> = new Set(["struct", "union", "enum"]);
const BEFORE_BLOCK = new Set([";", "{", "}", ":", "else", "do"]);
const BEFORE_GROUP = new Set(["if", "for", "while", "switch"]);

export type Reading = {
  readonly where: string;
  readonly tokens: readonly string[];
  readonly pairs: ReadonlyMap<number, number>;
  readonly types: ReadonlySet<string>;
};

export function readingOf(source: string, types: ReadonlySet<string>, where: string): Reading {
  const tokens = tokensOf(source, where);
  return { where, tokens, pairs: pairsOf(tokens, where), types };
}

export function bodyOf({ where, tokens, pairs }: Reading): { readonly name: string; readonly open: number } {
  const open = tokens.indexOf("{");
  const parameters = pairs.get(open - 1);
  const name = parameters === undefined ? undefined : tokens[parameters - 1];
  if (open < 0 || tokens[open - 1] !== ")" || !isName(name)) return refuse(`${where}: no function is defined`);
  const before = tokens.slice(0, open);
  admit(!before.includes(";") && !before.includes("="), () => `${where}: something precedes the function`);
  admit(pairs.get(open) === tokens.length - 1, () => `${where}: something follows the function`);
  return { name, open };
}

export function admitBlocks({ where, tokens, pairs }: Reading, body: number): void {
  tokens.forEach((token, rank) => {
    if (token !== "{" || rank === body) return;
    const before = tokens[rank - 1] ?? "";
    const group = before === ")" ? tokens[(pairs.get(rank - 1) ?? 0) - 1] : undefined;
    const zeroed = before === "=" && tokens[rank + 1] === "0" && tokens[rank + 2] === "}";
    const known = BEFORE_BLOCK.has(before) || BEFORE_GROUP.has(group ?? "") || zeroed;
    admit(known, () => `${where}: a table of values, or a type, after ${before}`);
  });
}

export function isType({ tokens, types }: Reading, from: number, to: number): boolean {
  let typed = false;
  for (let rank = from; rank < to; rank++) {
    const token = tokens[rank] ?? "";
    const tag = HOLDERS.has(tokens[rank - 1] ?? "") && isName(token);
    if (!tag && !TYPE_WORDS.has(token) && !types.has(token) && token !== "*") return false;
    typed ||= token !== "*";
  }
  return typed;
}

export function statementsOf({ tokens, pairs }: Reading): (readonly [first: number, last: number])[] {
  const statements: [number, number][] = [];
  let first = 0;
  for (let rank = 0; rank < tokens.length; rank++) {
    if (tokens[rank] === "{") rank = pairs.get(rank) ?? rank;
    if (tokens[rank] !== ";" && rank < tokens.length - 1) continue;
    statements.push([first, tokens[rank] === ";" ? rank - 1 : rank]);
    first = rank + 1;
  }
  return statements;
}

export function admitTypeBlocks({ where, tokens }: Reading): void {
  const open: string[] = [];
  tokens.forEach((token, rank) => {
    if (token === "{") {
      const [before = "", further = ""] = [tokens[rank - 1], tokens[rank - 2]];
      const holder = HOLDERS.has(before) ? before : further;
      admit(HOLDERS.has(holder), () => `${where}: a block that is neither a structure, a union nor an enumeration`);
      open.push(holder);
    }
    if (token === "}") open.pop();
    if (token === "=") admit(open.at(-1) === "enum", () => `${where}: a value outside an enumeration`);
  });
}
