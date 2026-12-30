import { WRITTEN_STATES } from "../code/proof.ts";
import type { CodeState, Entry } from "../map/atlas.ts";
import { type Origin, STATUSES, type Status } from "../map/contract.ts";

export const CODE_STATES = [...WRITTEN_STATES, "raw", "none"] as const satisfies readonly CodeState[];
export const ORIGINS = ["game", "sdk", "library", "unknown"] as const satisfies readonly Origin[];

export const isWritten = ({ code }: Entry): boolean => WRITTEN_STATES.some((state) => state === code.state);

export type Tally = {
  readonly status: Readonly<Record<Status, number>>;
  readonly code: Readonly<Record<CodeState, number>>;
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
    code: count(CODE_STATES, entries.map(({ code }) => code.state)),
    origin: count(ORIGINS, entries.map(({ origin }) => origin)),
  };
}

export const BRIEF_STATES = ["c", "raw", "none"] as const;
export const briefly = ({ code }: Tally): Record<(typeof BRIEF_STATES)[number], number> => ({
  c: WRITTEN_STATES.reduce((total, state) => total + code[state], 0),
  raw: code.raw,
  none: code.none,
});

export const totalOf = (counts: Readonly<Record<string, number>>): number =>
  Object.values(counts).reduce((total, value) => total + value, 0);
