import assert from "node:assert/strict";
import { test } from "node:test";
import { dateOf, readDates, writeDates } from "../src/record/dates.ts";
import { standingOf, tallyOf, totalOf } from "../src/record/tally.ts";
import { pagesOf } from "../src/site.ts";
import { DAY, sample } from "./content.ts";
import { sampleAtlas } from "./fixture.ts";

const atlas = sampleAtlas();

test("each way to count the functions gives the same total", () => {
  const tally = tallyOf(atlas.entries);
  for (const counts of [tally.functions, tally.origin]) assert.equal(totalOf(counts), atlas.entries.length);
  assert.equal(totalOf(tally.bytes), atlas.entries.reduce((total, { facts }) => total + facts.size, 0));
  const none = { unreached: 0, reviewed: 0, equal: 0, written: 0 };
  assert.deepEqual(tally.functions, { done: 1, ...none, raw: 1, none: 1, outside: 1, unknown: 4 });
  assert.deepEqual(tally.bytes, { done: 0x80, ...none, raw: 0x40, none: 0x30, outside: 0x40, unknown: 0xd0 });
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

test("the state of a function of the game is that of its code, and what is not the game is told apart from what is left to do", () => {
  const [entry] = atlas.entries;
  assert.ok(entry !== undefined);
  for (const state of ["done", "unreached", "reviewed", "equal", "written", "raw", "none"] as const) {
    assert.equal(standingOf({ ...entry, origin: "game", code: { state, text: "" } }), state);
    for (const [origin, standing] of [["sdk", "outside"], ["library", "outside"], ["unknown", "unknown"]] as const) assert.equal(standingOf({ ...entry, origin, code: { state, text: "" } }), standing);
  }
});
