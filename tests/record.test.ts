import assert from "node:assert/strict";
import { test } from "node:test";
import { dateOf, readDates, writeDates } from "../src/record/dates.ts";
import { addPoint, admitContinuation, admitHistory, type Point, readHistory, writeHistory } from "../src/record/history.ts";
import { tallyOf, totalOf } from "../src/record/tally.ts";
import { pagesOf } from "../src/site.ts";
import { DAY, sample } from "./content.ts";
import { REVISION, sampleAtlas } from "./fixture.ts";

const atlas = sampleAtlas();
const point = (day: string, change: Partial<Point> = {}): Point => ({ ...tallyOf(atlas.entries), day, revision: REVISION, ...change });
const { status, pseudocode } = tallyOf(atlas.entries);

test("each way to count the functions gives the same total", () => {
  const tally = tallyOf(atlas.entries);
  for (const counts of Object.values(tally)) assert.equal(totalOf(counts), atlas.entries.length);
  assert.deepEqual(tally.pseudocode, { reviewed: 1, raw: 1, none: 6 });
  assert.deepEqual(tally.status, { located: 4, read: 1, traced: 1, written: 1, proven: 1 });
});

test("a newer map adds a point, and the same day replaces its own", () => {
  const first = addPoint([], atlas, "2026-01-01");
  const second = addPoint(first, atlas, DAY);
  assert.deepEqual(second.map(({ day }) => day), ["2026-01-01", DAY]);
  assert.deepEqual(addPoint(second, atlas, DAY), second);
  assert.deepEqual(readHistory(writeHistory(second)), second);
  assert.deepEqual(readHistory(writeHistory([])), []);
  assert.throws(() => addPoint(second, atlas, "2025-12-31"), /2025-12-31 is before 2026-01-02/);
  assert.throws(() => addPoint([], atlas, "2026-02-30"), /is not a day/);
});

test("a curve that contradicts itself or the map is refused", () => {
  const read = (...points: Point[]): unknown => readHistory(JSON.stringify(points.map(({ day, revision, status: one, pseudocode: other }) => ({ day, revision, status: one, pseudocode: other }))));
  assert.throws(() => read(point(DAY), point("2026-01-01")), /not after the day before it/);
  assert.throws(() => read(point(DAY, { status: { ...status, located: 9 } })), /13 functions by status, 8 by pseudocode/);
  assert.throws(() => read(point(DAY, { pseudocode: { ...pseudocode, raw: -1 } })), /counts of reviewed, raw, none expected/);
  assert.throws(() => read(point(DAY, { revision: "main" })), /not a commit/);
  assert.throws(() => admitHistory([], atlas), /the last point is null/);
  assert.throws(() => admitHistory([point(DAY, { status: { ...status, located: 3, proven: 2 } })], atlas), /do not count the same statuses/);
});

test("a page keeps its published day while its content stays, and takes the day of the commit when it changes", () => {
  const content = sample();
  const pages = pagesOf(content);
  assert.deepEqual(dateOf(pages, content.dates, "2026-03-04"), content.dates);
  const changed = pages.map((page) => (page.path === "/overlay1/" ? { ...page, main: `${page.main} ` } : page));
  const dates = dateOf(changed, content.dates, "2026-03-04");
  assert.deepEqual(Object.entries(dates).filter(([, { changed: day }]) => day !== DAY).map(([path]) => path), ["/overlay1/"]);
  assert.equal(dates["/overlay1/"]?.changed, "2026-03-04");
  assert.equal(dateOf(changed, content.dates, "2025-01-01")["/overlay1/"]?.changed, DAY);
  assert.deepEqual(readDates(writeDates(dates)), dates);
  assert.deepEqual(Object.keys(dateOf(pages.filter(({ path }) => path !== "/guide/"), content.dates, DAY)).includes("/guide/"), false);
  assert.throws(() => dateOf(pages, {}, "today"), /is not a day/);
  assert.throws(() => readDates('{"/": {"changed": "2026-13-01", "digest": "0123456789abcdef"}}'), /is not a day/);
  assert.throws(() => readDates('{"/": {"changed": "2026-01-01"}}'), /has no day or no digest/);
});

test("a curve keeps its past, and its new point counts the map and the code of the day", () => {
  const old = point("2026-01-01", { status: { ...status, located: 5, proven: 0 }, pseudocode: { reviewed: 0, raw: 0, none: 8 } });
  const kept = (after: readonly Point[], before: readonly Point[] = [old], today = "2026-01-05"): void => admitContinuation(before, after, atlas, today);
  const next = point(DAY);
  kept([old, next]);
  kept([old, next], [old, next]);
  const earlier = point(DAY, { pseudocode: { reviewed: 0, raw: 1, none: 7 } });
  kept([old, next], [old, earlier], DAY);
  assert.throws(() => kept([old, next], [old, earlier]), /a point of the past was changed, removed or added/);
  assert.throws(() => kept([point("2026-01-01", { status: old.status, pseudocode: { reviewed: 8, raw: 0, none: 0 } }), next]), /a point of the past was changed/);
  assert.throws(() => kept([next]), /a point of the past was changed, removed or added/);
  assert.throws(() => kept([point("2025-12-31"), old, next]), /a point of the past was changed, removed or added/);
  assert.throws(() => kept([old, point(DAY, { pseudocode: { reviewed: 8, raw: 0, none: 0 } })]), /do not count the same pseudocode/);
  assert.throws(() => kept([old, point("2026-01-06")]), /2026-01-06 is after 2026-01-05/);
  assert.throws(() => kept([old, next], [old, next], "2026-01-01"), /2026-01-02 is after 2026-01-01/);
});
