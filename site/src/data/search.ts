import { type Atlas, type Entry, pathTo } from "../map/atlas.ts";
import { digestOf } from "../map/lock.ts";
import { type State, standingOf } from "../record/tally.ts";

export const WORD_KEY = 3;
export const ADDRESS_KEY = 5;
export const ROWS = 200;
type Row = readonly [path: string, name: string, summary: string, state: State];
type Holders = Map<string, number[]>;

export const COMMON = ["an", "and", "are", "as", "at", "be", "by", "each", "for", "from", "has", "if", "in", "into", "is", "it", "its", "no", "not", "of", "on", "one", "or", "that", "the", "then", "this", "to", "when", "with"];

const wordsOf = (text: string): string[] => text.toLowerCase().match(/[a-z0-9]{2,}/g) ?? [];
const telling = (words: readonly string[]): string[] => words.filter((word) => !COMMON.includes(word));

function wordsOfName(name: string): string[] {
  const words = wordsOf(name.replaceAll("_", " "));
  const kept = telling(words);
  return kept.length > 0 ? kept : words;
}

function placesOf({ name, note, facts }: Entry): (readonly [key: string, word: string])[] {
  const address = facts.address.slice(2);
  const words = note === undefined ? [] : [...wordsOfName(name), ...telling(wordsOf(note.summary))];
  return [[`x${address.slice(0, ADDRESS_KEY)}`, address], ...[...new Set(words)].map((word) => [word.slice(0, WORD_KEY), word] as const)];
}

const steps = (ranks: readonly number[]): number[] => ranks.map((rank, place) => rank - (ranks[place - 1] ?? 0));

export type SearchIndex = { readonly path: string; readonly files: ReadonlyMap<string, string> };

export function searchIndex(atlas: Atlas): SearchIndex {
  const buckets = new Map<string, Holders>();
  atlas.entries.forEach((entry, rank) => {
    for (const [key, word] of placesOf(entry)) {
      const holders = buckets.get(key) ?? new Map<string, number[]>();
      buckets.set(key, holders);
      const ranks = holders.get(word) ?? [];
      holders.set(word, ranks);
      ranks.push(rank);
    }
  });
  const keys = [...buckets.keys()].sort();
  const rows = atlas.entries.map((entry): Row => [pathTo(entry), entry.name, entry.note?.summary ?? "", standingOf(entry)]);
  const parts = Array.from({ length: Math.ceil(rows.length / ROWS) }, (_, part) => rows.slice(part * ROWS, (part + 1) * ROWS));
  const contents = [
    ...keys.map((key) => [key, JSON.stringify([...(buckets.get(key) ?? [])].map(([word, ranks]) => [word, steps(ranks)]))] as const),
    ...parts.map((part, rank) => [`rows-${rank}`, JSON.stringify(part)] as const),
  ];
  const folder = `/search/${digestOf(JSON.stringify(contents)).slice(0, 16)}`;
  const path = `${folder}/index.json`;
  return { path, files: new Map([[path, JSON.stringify({ keys, common: COMMON, rows: ROWS })], ...contents.map(([name, text]) => [`${folder}/${name}.json`, text] as const)]) };
}
