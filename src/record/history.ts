import type { Atlas } from "../map/atlas.ts";
import { STATUSES } from "../map/contract.ts";
import { admit } from "../map/refusal.ts";
import { admitDay } from "./day.ts";
import { PSEUDOCODE_STATES, type Tally, tallyOf, totalOf } from "./tally.ts";

export type Point = { readonly day: string; readonly revision: string } & Pick<Tally, "status" | "pseudocode">;

function admitCounts(counts: Readonly<Record<string, number>>, kinds: readonly string[], where: string): number {
  const written = Object.keys(counts).join() === kinds.join() && Object.values(counts).every((count) => Number.isSafeInteger(count) && count >= 0);
  admit(written, () => `${where}: counts of ${kinds.join(", ")} expected`);
  return totalOf(counts);
}

export function readHistory(text: string): readonly Point[] {
  const points = JSON.parse(text) as readonly Point[];
  points.forEach(({ day, revision, status, pseudocode }, rank) => {
    const where = `history ${day}`;
    admitDay(day, where);
    admit((points[rank - 1]?.day ?? "") < day, () => `${where}: not after the day before it`);
    admit(/^[0-9a-f]{40}$/.test(revision), () => `${where}: the revision is not a commit`);
    const [located, described] = [admitCounts(status, STATUSES, where), admitCounts(pseudocode, PSEUDOCODE_STATES, where)];
    admit(located === described, () => `${where}: ${located} functions by status, ${described} by pseudocode`);
  });
  return points;
}

export function admitHistory(points: readonly Point[], atlas: Atlas): void {
  const last = points.at(-1);
  const pinned = last?.revision ?? null;
  admit(pinned === atlas.revision, () => `history: the last point is ${pinned}, map.lock pins ${atlas.revision}`);
  if (last === undefined) return;
  const { status } = tallyOf(atlas.entries);
  admit(JSON.stringify(last.status) === JSON.stringify(status), () => "history: the last point and the map do not count the same statuses");
}

export function admitContinuation(before: readonly Point[], after: readonly Point[], atlas: Atlas, today: string): void {
  admitHistory(after, atlas);
  admitDay(today, "history");
  const last = after.at(-1);
  admit((last?.day ?? "") <= today, () => `history: ${last?.day} is after ${today}`);
  if (writeHistory(before) === writeHistory(after)) return;
  const kept = last?.day === today ? before.filter(({ day }) => day !== today) : before;
  admit(writeHistory(kept) === writeHistory(after.slice(0, -1)), () => "history: a point of the past was changed, removed or added");
  const { pseudocode } = tallyOf(atlas.entries);
  admit(JSON.stringify(last?.pseudocode) === JSON.stringify(pseudocode), () => "history: the new point and the code do not count the same pseudocode");
}

export function addPoint(points: readonly Point[], atlas: Atlas, day: string): readonly Point[] {
  const { status, pseudocode } = tallyOf(atlas.entries);
  const before = points.filter((point) => point.day !== day);
  const last = before.at(-1)?.day ?? "";
  admit(last < admitDay(day, "history"), () => `history: ${day} is before ${last}`);
  return [...before, { day, revision: atlas.revision ?? "", status, pseudocode }];
}

export const writeHistory = (points: readonly Point[]): string =>
  points.length === 0 ? "[]\n" : `[\n${points.map((point) => `  ${JSON.stringify(point)}`).join(",\n")}\n]\n`;
