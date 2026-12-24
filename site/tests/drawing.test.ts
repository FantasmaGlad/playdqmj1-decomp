import assert from "node:assert/strict";
import { test } from "node:test";
import { bar } from "../src/drawing/bar.ts";

test("a bar gives each part its share, one after the other", () => {
  const drawn = [...bar({ located: 6, read: 0, proven: 2 }).matchAll(/<rect class="fill-(\w+)" x="([^"]+)" width="([^"]+)"/g)].map(([, kind, x, width]) => [kind, Number(x), Number(width)]);
  assert.deepEqual(drawn, [["located", 0, 750], ["proven", 750, 250]]);
  assert.ok(!bar({ located: 0 }).includes("<rect"));
});
