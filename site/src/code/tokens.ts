import { refuse } from "../map/refusal.ts";

const TOKEN = /\s+|0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|->|\+\+|--|<<=|>>=|\.\.\.|<<|>>|[-+*/%&|^=!<>]=|&&|\|\||[-+*/%&|^~!=<>?:;,.(){}[\]#]/y;

const TYPES = ["void", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "struct", "union", "enum", "const", "volatile"];
const STATEMENTS = ["if", "else", "for", "while", "do", "switch", "case", "default", "return", "break", "continue", "goto", "sizeof"];
export const TYPE_WORDS: ReadonlySet<string> = new Set(TYPES);
export const STATEMENT_WORDS: ReadonlySet<string> = new Set(STATEMENTS);

export const isWord = (token: string | undefined): token is string => token !== undefined && /^[A-Za-z_]/.test(token);
export const isName = (token: string | undefined): token is string =>
  isWord(token) && !TYPE_WORDS.has(token) && !STATEMENT_WORDS.has(token);

export function tokensOf(source: string, where: string): string[] {
  const tokens: string[] = [];
  const pattern = new RegExp(TOKEN);
  while (pattern.lastIndex < source.length) {
    const from = pattern.lastIndex;
    const token = pattern.exec(source)?.[0];
    if (token === undefined) return refuse(`${where}: ${JSON.stringify(source.slice(from, from + 12))} is not pseudocode`);
    if (token.trim() !== "") tokens.push(token);
  }
  return tokens;
}

export function pairsOf(tokens: readonly string[], where: string): Map<number, number> {
  const closing: Record<string, string> = { ")": "(", "}": "{", "]": "[" };
  const pairs = new Map<number, number>();
  const open: number[] = [];
  tokens.forEach((token, rank) => {
    if ("([{".includes(token)) open.push(rank);
    const expected = closing[token];
    if (expected === undefined) return;
    const start = open.pop();
    if (start === undefined || tokens[start] !== expected) return refuse(`${where}: ${token} closes nothing`);
    pairs.set(start, rank);
    pairs.set(rank, start);
  });
  if (open.length > 0) refuse(`${where}: ${tokens[open[0] ?? 0]} is never closed`);
  return pairs;
}
