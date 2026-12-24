import { admit, refuse } from "../map/refusal.ts";
import { bodyOf, isType, type Reading, readingOf } from "./reading.ts";
import { isName, isWord, STATEMENT_WORDS, TYPE_WORDS } from "./tokens.ts";

export type Calls = { readonly name: string; readonly direct: ReadonlySet<string>; readonly indirect: ReadonlySet<string> };

const CONTROL = new Set(["if", "while", "for", "switch"]);
const SITE = /^0x[0-9a-f]{8}$/;

function site({ tokens, pairs, where }: Reading, open: number): string {
  const address = tokens[open + 1] ?? "";
  const called = tokens[(pairs.get(open) ?? 0) + 1] === "(";
  admit(SITE.test(address) && tokens[open + 2] === "," && called, () => `${where}: write INDIRECT(0x02000000, pointer)(arguments)`);
  return address;
}

function named({ tokens, where }: Reading, open: number): string {
  const [before, name = ""] = [tokens[open - 2], tokens[open - 1]];
  if (before === "." || before === "->") refuse(`${where}: the call through ${name} is not written with INDIRECT`);
  if (isWord(before) && !STATEMENT_WORDS.has(before)) refuse(`${where}: ${name} is declared inside the function`);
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

function admitSizes({ tokens, pairs, where }: Reading): void {
  tokens.forEach((token, rank) => {
    if (token !== "sizeof") return;
    const measured = tokens.slice(rank + 2, pairs.get(rank + 1) ?? rank + 2);
    admit(tokens[rank + 1] === "(" && !measured.includes("("), () => `${where}: sizeof measures something else than one name in parentheses`);
  });
}

function startsType({ tokens, types }: Reading, rank: number): boolean {
  const token = tokens[rank] ?? "";
  return TYPE_WORDS.has(token) || types.has(token);
}

function declared(reading: Reading, from: number): string[] {
  const { tokens, pairs, where, types } = reading;
  const names: string[] = [];
  let rank = from;
  while (TYPE_WORDS.has(tokens[rank] ?? "") || types.has(tokens[rank] ?? "") || ["struct", "union", "enum"].includes(tokens[rank - 1] ?? "")) rank += 1;
  for (let expected = true; rank < tokens.length && tokens[rank] !== ";"; rank++) {
    const token = tokens[rank] ?? "";
    if (expected && token !== "*" && token !== "const" && token !== "volatile") {
      const next = tokens[rank + 1] ?? "";
      admit(isName(token) && ["[", "=", ",", ";"].includes(next), () => `${where}: ${token} ${next} is not the declaration of a variable`);
      names.push(token);
      expected = false;
    } else if (token === ",") expected = true;
    if ("([{".includes(token)) rank = pairs.get(rank) ?? rank;
  }
  return names;
}

function variables(reading: Reading, body: number): string[] {
  const { tokens, pairs } = reading;
  const names = tokens.slice(pairs.get(body - 1), body).filter((token, rank, all) => isName(token) && [",", ")", "["].includes(all[rank + 1] ?? ""));
  for (let rank = body; rank < tokens.length; rank++) {
    const token = tokens[rank] ?? "";
    const opens = [";", "{", "}", ":"].includes(token) || (token === "(" && tokens[rank - 1] === "for");
    if (opens && startsType(reading, rank + 1)) names.push(...declared(reading, rank + 1));
  }
  return names;
}

export function callsOf(source: string, types: ReadonlySet<string>, where: string): Calls {
  const reading = readingOf(source, types, where);
  const { tokens } = reading;
  const { name, open } = bodyOf(reading);
  admitSizes(reading);
  const direct = new Set<string>();
  const indirect = new Set<string>();
  const local = new Set(variables(reading, open));
  for (let rank = open; rank < tokens.length; rank++) {
    if (tokens[rank] !== "(") continue;
    const before = tokens[rank - 1];
    if (before === "INDIRECT") indirect.add(site(reading, rank));
    else if (isName(before)) direct.add(named(reading, rank));
    else admitGroup(reading, rank);
  }
  for (const called of direct) admit(!local.has(called), () => `${where}: ${called} is a variable, its call is not written with INDIRECT`);
  return { name, direct, indirect };
}
