import assert from "node:assert/strict";
import { test } from "node:test";
import { bar } from "../src/drawing/bar.ts";

test("a bar gives each part its share, one after the other", () => {
  const drawn = [...bar({ raw: 6, none: 0, done: 2 }).matchAll(/<rect class="mark-(\w+)" x="([^"]+)" width="([^"]+)"/g)].map(([, kind, x, width]) => [kind, Number(x), Number(width)]);
  assert.deepEqual(drawn, [["raw", 0, 750], ["done", 750, 250]]);
  assert.ok(!bar({ raw: 0 }).includes("<rect"));
});
