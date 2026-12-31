import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { test } from "node:test";
import { bytesByKind } from "../src/data/plan.ts";
import { digestOf } from "../src/map/lock.ts";
import { totalOf } from "../src/record/tally.ts";
import { filesOf, sampleAtlas, written } from "./fixture.ts";
import { captures, page, SAMPLE } from "./served.ts";

const json = <T>(path: string): T => JSON.parse(SAMPLE.get(path) ?? assert.fail(path)) as T;
const source = (island: string): string => captures(page("/"), new RegExp(`src="/assets/${island}[^"]+" data-source="([^"]+)"`, "g"))[0] ?? "";

test("the plan holds every byte of each module once, in order", () => {
  const { kinds, modules } = json<{ kinds: string[]; modules: { id: string; start: number; parts: [number, number, string?][] }[] }>(source("plan"));
  assert.deepEqual(kinds, ["done", "unreached", "reviewed", "equal", "written", "raw", "none", "outside", "unknown", "data", "unattributed"]);
  for (const { module, facts } of sampleAtlas().modules) {
    const drawn = modules.find(({ id }) => id === module) ?? assert.fail(module);
    assert.equal(drawn.start, Number(facts.image.address));
    assert.equal(drawn.parts.reduce((total, [size]) => total + size, 0), facts.image.size);
  }
  const overlay = modules.find(({ id }) => id === "overlay1");
  assert.deepEqual(overlay?.parts, [[0x40, 5, "restart_wheel"], [0x80, 0, "pick_weighted_slot"], [0x40, 8], [0x100, 9]]);
  for (const module of sampleAtlas().modules) assert.equal(totalOf(bytesByKind(module)), module.facts.image.size);
});

test("the search index finds a function by its address and by each word", () => {
  const index = source("search");
  const { keys, common, rows } = json<{ keys: string[]; common: string[]; rows: number }>(index);
  const file = <T>(name: string): T => json<T>(index.replace("index.json", `${name}.json`));
  const found = file<[string, string, string, string][]>("rows-0");
  const paths = found.map(([path]) => path);
  assert.deepEqual(
    found.map(([, , , state]) => state),
    ["outside", "none", "unknown", "unknown", "raw", "done", "unknown", "unknown"],
  );
  assert.ok(paths.length <= rows);
  const bucket = (key: string): string[] => {
    const ranks = new Set<number>();
    for (const [, steps] of keys.includes(key) ? file<[string, number[]][]>(key) : []) {
      steps.reduce((rank, step) => {
        ranks.add(rank + step);
        return rank + step;
      }, 0);
    }
    return [...ranks].toSorted((one, other) => one - other).map((rank) => paths[rank] ?? assert.fail(`${key} ${rank}`));
  };
  assert.deepEqual(bucket("x021f0"), ["/overlay1/0x021f0000/", "/overlay1/0x021f0040/", "/overlay1/0x021f00c0/", "/overlay2/0x021f0040/"]);
  for (const key of ["pic", "wei", "slo", "ran"]) assert.ok(bucket(key).includes("/overlay1/0x021f0040/"), key);
  for (const word of ["and", "of"]) assert.ok(common.includes(word) && !keys.includes(word), word);
  assert.ok(keys.every((key) => key.length === 2 || key.length === 3 || /^x[0-9a-f]{5}$/.test(key)));
  assert.equal([...SAMPLE.keys()].filter((path) => path.startsWith("/search/")).length, keys.length + 2);
});

test("the downloads are the files of the map, unchanged, without the scale of another program", () => {
  for (const [path, text] of filesOf(written())) assert.equal(SAMPLE.get(path.replace("map/", "/data/")), path === "map/status.json" ? undefined : text, path);
  for (const kind of ["facts", "notes", "progress"]) {
    const name = `${kind}.schema.json`;
    assert.equal(SAMPLE.get(`/data/schema/${name}`), readFileSync(new URL(`../../schema/${name}`, import.meta.url), "utf8"));
  }
  assert.equal(
    SAMPLE.get("/data/arm9/symbols.txt"),
    [
      "start_up kind:function(arm,size=0x40) addr:0x02000000",
      "draw_below kind:function(arm,size=0x30) addr:0x02000040",
      "arm9_02000070 kind:function(arm,size=0x10) addr:0x02000070",
      "arm9_02000080 kind:function(thumb,size=0x40) addr:0x02000080",
      "",
    ].join("\n"),
  );
});

test("an asset is named after its content", () => {
  const assets = [...SAMPLE].filter(([path]) => path.startsWith("/assets/"));
  assert.equal(assets.length, 4);
  for (const [path, text] of assets) assert.equal(path.split(".")[1], digestOf(text).slice(0, 16));
});
