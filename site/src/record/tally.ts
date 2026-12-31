import { WRITTEN_STATES } from "../code/proof.ts";
import type { Entry } from "../map/atlas.ts";
import type { Origin } from "../map/contract.ts";

export const STATES = [...WRITTEN_STATES, "raw", "none", "outside", "unknown"] as const;
export type State = (typeof STATES)[number];
export const ORIGINS = ["game", "sdk", "library", "unknown"] as const satisfies readonly Origin[];

export function standingOf({ origin, code }: Entry): State {
  if (origin === "game") return code.state;
  return origin === "unknown" ? "unknown" : "outside";
}

export const isWritten = (entry: Entry): boolean => WRITTEN_STATES.some((state) => state === standingOf(entry));
export const isProven = (entry: Entry): boolean => isWritten(entry) && standingOf(entry) !== "written";

type Counts<K extends string> = Readonly<Record<K, number>>;
export type Tally = { readonly functions: Counts<State>; readonly bytes: Counts<State>; readonly origin: Counts<Origin> };

export function sumBy<K extends string>(kinds: readonly K[], values: readonly (readonly [kind: K, amount: number])[]): Record<K, number> {
  const sums = Object.fromEntries(kinds.map((kind) => [kind, 0])) as Record<K, number>;
  for (const [kind, amount] of values) sums[kind] += amount;
  return sums;
}

export function tallyOf(entries: readonly Entry[]): Tally {
  return {
    functions: sumBy(STATES, entries.map((entry) => [standingOf(entry), 1])),
    bytes: sumBy(STATES, entries.map((entry) => [standingOf(entry), entry.facts.size])),
    origin: sumBy(ORIGINS, entries.map(({ origin }) => [origin, 1])),
  };
}

export const presentIn = <K extends string>(kinds: readonly K[], counts: Counts<K>): K[] => kinds.filter((kind) => counts[kind] > 0);

export const totalOf = (counts: Readonly<Record<string, number>>): number =>
  Object.values(counts).reduce((total, value) => total + value, 0);
