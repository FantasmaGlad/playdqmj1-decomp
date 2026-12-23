import { type Atlas, type Entry, pathTo } from "../map/atlas.ts";
import { digestOf } from "../map/lock.ts";

export const WORD_KEY = 3;
export const ADDRESS_KEY = 5;
type Row = readonly [path: string, name: string, status: string, summary: string, words: string];

export const COMMON = ["an", "and", "are", "as", "at", "be", "by", "each", "for", "from", "has", "if", "in", "into", "is", "it", "its", "no", "not", "of", "on", "one", "or", "that", "the", "then", "this", "to", "when", "with"];

const wordsOf = (text: string): string[] => text.toLowerCase().match(/[a-z0-9]{2,}/g) ?? [];
const telling = (words: readonly string[]): string[] => words.filter((word) => !COMMON.includes(word));

function wordsOfName(name: string): string[] {
  const words = wordsOf(name.replaceAll("_", " "));
  const kept = telling(words);
  return kept.length > 0 ? kept : words;
}

function tokensOf({ name, note, facts }: Entry): { words: string[]; address: string } {
  const words = note === undefined ? [] : [...wordsOfName(name), ...telling(wordsOf(note.summary))];
  return { words: [...new Set(words)], address: facts.address.slice(2) };
}

export type SearchIndex = { readonly path: string; readonly files: ReadonlyMap<string, string> };

export function searchIndex(atlas: Atlas): SearchIndex {
  const buckets = new Map<string, Row[]>();
  for (const entry of atlas.entries) {
    const { words, address } = tokensOf(entry);
    const row: Row = [pathTo(entry), entry.name, entry.status, entry.note?.summary ?? "", [address, ...words].join(" ")];
    const keys = new Set([`x${address.slice(0, ADDRESS_KEY)}`, ...words.map((word) => word.slice(0, WORD_KEY))]);
    for (const key of keys) {
      const rows = buckets.get(key) ?? [];
      rows.push(row);
      buckets.set(key, rows);
    }
  }
  const keys = [...buckets.keys()].sort();
  const contents = keys.map((key) => [key, JSON.stringify(buckets.get(key))] as const);
  const folder = `/search/${digestOf(JSON.stringify(contents)).slice(0, 16)}`;
  const path = `${folder}/index.json`;
  return { path, files: new Map([[path, JSON.stringify({ keys, common: COMMON })], ...contents.map(([key, rows]) => [`${folder}/${key}.json`, rows] as const)]) };
}
