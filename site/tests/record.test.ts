import assert from "node:assert/strict";
import { test } from "node:test";
import { dateOf, readDates, writeDates } from "../src/record/dates.ts";
import { briefly, tallyOf, totalOf } from "../src/record/tally.ts";
import { pagesOf } from "../src/site.ts";
import { DAY, sample } from "./content.ts";
import { sampleAtlas } from "./fixture.ts";

const atlas = sampleAtlas();

test("each way to count the functions gives the same total", () => {
  const tally = tallyOf(atlas.entries);
  for (const counts of Object.values(tally)) assert.equal(totalOf(counts), atlas.entries.length);
  assert.deepEqual(tally.code, { done: 1, unreached: 0, reviewed: 0, equal: 0, written: 0, raw: 1, none: 6 });
  assert.deepEqual(briefly(tally), { c: 1, raw: 1, none: 6 });
  assert.deepEqual(tally.status, { located: 4, read: 1, traced: 1, written: 1, proven: 1 });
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
