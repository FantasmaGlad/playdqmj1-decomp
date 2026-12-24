import { admit, refuse } from "../map/refusal.ts";
import { isName, pairsOf, tokensOf } from "./tokens.ts";

const BEFORE_BLOCK = new Set([";", "{", "}", ":", "else", "do"]);
const BEFORE_GROUP = new Set(["if", "for", "while", "switch"]);

export type Reading = {
  readonly where: string;
  readonly tokens: readonly string[];
  readonly pairs: ReadonlyMap<number, number>;
};

export function readingOf(source: string, where: string): Reading {
  const tokens = tokensOf(source, where);
  return { where, tokens, pairs: pairsOf(tokens, where) };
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
