import type { Entry, PseudocodeState } from "../map/atlas.ts";
import { type Origin, STATUSES, type Status } from "../map/contract.ts";

export const PSEUDOCODE_STATES = ["reviewed", "raw", "none"] as const satisfies readonly PseudocodeState[];
export const ORIGINS = ["game", "sdk", "library", "unknown"] as const satisfies readonly Origin[];

export type Tally = {
  readonly status: Readonly<Record<Status, number>>;
  readonly pseudocode: Readonly<Record<PseudocodeState, number>>;
  readonly origin: Readonly<Record<Origin, number>>;
};

function count<K extends string>(kinds: readonly K[], values: readonly K[]): Record<K, number> {
  const counts = Object.fromEntries(kinds.map((kind) => [kind, 0])) as Record<K, number>;
  for (const value of values) counts[value] += 1;
  return counts;
}

export function tallyOf(entries: readonly Entry[]): Tally {
  return {
    status: count(STATUSES, entries.map(({ status }) => status)),
    pseudocode: count(PSEUDOCODE_STATES, entries.map(({ pseudocode }) => pseudocode.state)),
    origin: count(ORIGINS, entries.map(({ origin }) => origin)),
  };
}

export const totalOf = (counts: Readonly<Record<string, number>>): number =>
  Object.values(counts).reduce((total, value) => total + value, 0);
