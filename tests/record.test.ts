import assert from "node:assert/strict";
import { test } from "node:test";
import { admitDates, readDates, refreshDates, writeDates } from "../src/record/dates.ts";
import { addPoint, admitHistory, type Point, readHistory, writeHistory } from "../src/record/history.ts";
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

test("a page keeps its day until its content changes, and a change without its day is refused", () => {
  const content = sample();
  const pages = pagesOf(content);
  const later = refreshDates(pages, content.dates, "2026-03-04");
  assert.deepEqual(later, content.dates);
  const changed = pages.map((page) => (page.path === "/overlay1/" ? { ...page, main: `${page.main} ` } : page));
  assert.throws(() => admitDates(changed, content.dates), /1 pages changed without their day, \/overlay1\/ first/);
  const dates = refreshDates(changed, content.dates, "2026-03-04");
  assert.deepEqual(Object.entries(dates).filter(([, { changed: day }]) => day !== DAY).map(([path]) => path), ["/overlay1/"]);
  admitDates(changed, dates);
  assert.throws(() => refreshDates(changed, content.dates, "2025-01-01"), /already changed on 2026-01-02/);
  assert.throws(() => admitDates(pages.filter(({ path }) => path !== "/guide/"), content.dates), /\/guide\/ first/);
  assert.deepEqual(readDates(writeDates(dates)), dates);
});
