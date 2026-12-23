import assert from "node:assert/strict";
import { test } from "node:test";
import { bar } from "../src/drawing/bar.ts";
import { curve } from "../src/drawing/curve.ts";
import type { Point } from "../src/record/history.ts";
import { REVISION } from "./fixture.ts";
import { captures } from "./served.ts";

const point = (day: string, reviewed: number, raw: number, proven: number): Point => ({
  day,
  revision: REVISION,
  status: { located: 100 - proven, read: 0, traced: 0, written: 0, proven },
  pseudocode: { reviewed, raw, none: 100 - reviewed - raw },
});
const LABELS = { title: "Functions by day", reviewed: "reviewed", raw: "raw", proven: "proven" };
const spots = (drawing: string, series: string): number[][] => {
  const group = new RegExp(`<g class="series ${series}"><path d="[^"]+"/>(<circle.*?)</g>`).exec(drawing)?.[1] ?? assert.fail(series);
  return [...group.matchAll(/cx="([^"]+)" cy="([^"]+)"/g)].map(([, x, y]) => [Number(x), Number(y)]);
};

test("a bar gives each part its share, one after the other", () => {
  const drawn = [...bar({ located: 6, read: 0, proven: 2 }).matchAll(/<rect class="fill-(\w+)" x="([^"]+)" width="([^"]+)"/g)].map(([, kind, x, width]) => [kind, Number(x), Number(width)]);
  assert.deepEqual(drawn, [["located", 0, 750], ["proven", 750, 250]]);
  assert.ok(!bar({ located: 0 }).includes("<rect"));
});

test("the curve places each count of each series at its day and its height", () => {
  const drawing = curve([point("2026-01-01", 0, 0, 0), point("2026-01-02", 10, 80, 20), point("2026-01-05", 40, 60, 30)], LABELS, String);
  const heights = captures(drawing, /<path class="rule" d="M104 ([\d.]+)H/g).map(Number);
  const scale = captures(drawing, /text-anchor="end">(\d+)<\/text>/g).map(Number);
  assert.deepEqual(scale, [0, 40, 80]);
  const [zero = 0, , top = 0] = heights;
  assert.ok(zero > top, "zero is at the bottom");
  const at = (value: number): number => zero - (value / 80) * (zero - top);
  const days = [104, 252, 696];
  const expected = (values: readonly number[]): number[][] => values.map((value, rank) => [days[rank] ?? 0, at(value)]);
  assert.deepEqual(spots(drawing, "raw"), expected([0, 80, 60]));
  assert.deepEqual(spots(drawing, "reviewed"), expected([0, 10, 40]));
  assert.deepEqual(spots(drawing, "proven"), expected([0, 20, 30]));
  assert.deepEqual(captures(drawing, /<\/svg>(\w+)<\/li>/g), ["raw", "reviewed", "proven"]);
  assert.deepEqual(captures(drawing, /text-anchor="(?:start|end)">(2026[^<]+)</g), ["2026-01-01", "2026-01-05"]);
  assert.deepEqual(captures(drawing, /<li><svg [^>]*><g class="series (\w+)">/g), ["raw", "reviewed", "proven"]);
});

test("a single point is drawn without a line and without a second date", () => {
  const drawing = curve([point("2026-01-01", 1, 2, 3)], LABELS, String);
  assert.equal(spots(drawing, "raw").length, 1);
  assert.deepEqual(captures(drawing, />(2026[^<]+)</g), ["2026-01-01"]);
});
