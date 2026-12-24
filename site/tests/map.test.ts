import assert from "node:assert/strict";
import { test } from "node:test";
import { EMPTY_LIBRARY } from "../src/code/library.ts";
import { buildAtlas, holders } from "../src/map/atlas.ts";
import { readContract } from "../src/map/contract.ts";
import { validate } from "../src/map/schema.ts";
import { filesOf, REVISION, sampleAtlas, type Written, written } from "./fixture.ts";

type Change = (map: Written) => void;
const at = <T>(items: T[], rank: number): T => items[rank] ?? assert.fail(`no item ${rank}`);
const refused = (name: string, cause: RegExp, change: Change): void => {
  assert.throws(() => sampleAtlas(change), (error: Error) => error.name === "Refusal" && cause.test(error.message), name);
};

test("the map gives each function its name, its origin, its status and its callers", () => {
  const atlas = sampleAtlas();
  const facts = atlas.entries.map(({ name, origin, status, code, callers }) => [name, origin, status, code.state, callers.map((caller) => caller.name)]);
  assert.deepEqual(facts, [
    ["start_up", "sdk", "located", "none", []],
    ["draw_below", "game", "written", "none", ["pick_weighted_slot"]],
    ["arm9_02000070", "unknown", "located", "none", ["draw_below"]],
    ["arm9_02000080", "unknown", "located", "none", []],
    ["restart_wheel", "game", "read", "raw", []],
    ["pick_weighted_slot", "game", "proven", "done", ["restart_wheel"]],
    ["overlay1_021f00c0", "unknown", "traced", "none", []],
    ["overlay2_021f0040", "unknown", "located", "none", []],
  ]);
  assert.deepEqual(holders(atlas, "0x021f0040").map(({ module }) => module), ["overlay1", "overlay2"]);
});

test("a map that breaks its schema is refused with the place and the cause", () => {
  const cases: [string, RegExp, Change][] = [
    ["an unknown field", /facts\.json: "note" is not in the schema/, (map) => Object.assign(map.arm9, { note: 1 })],
    ["a missing field", /facts\.json\.functions\[0\]: mode is missing/, (map) => Reflect.deleteProperty(at(map.arm9.functions, 0), "mode")],
    ["a short address", /address: "0x2000" does not match/, (map) => (at(map.arm9.functions, 0).address = "0x2000")],
    ["markup in an address", /does not match/, (map) => (at(map.arm9.functions, 0).address = '"><script>')],
    ["a size of zero", /size: 0 is below 1/, (map) => (at(map.arm9.functions, 0).size = 0)],
    ["a size with a fraction", /size: integer expected/, (map) => (at(map.arm9.functions, 0).size = 1.5)],
    ["a call listed twice", /calls: the same item is written twice/, (map) => at(map.overlay1.functions, 1).calls.push({ module: "arm9", address: "0x02000040" })],
    ["an unknown module", /matches no form of the schema/, (map) => (at(at(map.overlay1.functions, 1).calls, 0).module = "arm11" as never)],
    ["an unknown status", /"done" is not one of/, (map) => (at(map.status.entries, 0).value = "done" as never)],
    ["a long summary", /summary: longer than 280 characters/, (map) => (at(map.arm9Notes.entries, 0).summary = "a".repeat(281))],
    ["a name in capitals", /id: "Start" does not match/, (map) => (at(map.arm9Notes.entries, 0).id = "Start")],
    ["a script for a function of the core", /core: "javascript:alert\(1\)" does not match/, (map) => (at(map.arm9Notes.entries, 1).core = "javascript:alert(1)")],
    ["a line of the core", /core: "crates\/sample\/src\/draw\.rs:7" does not match/, (map) => (at(map.arm9Notes.entries, 1).core = "crates/sample/src/draw.rs:7")],
    ["another version", /schema: 2 read, 1 expected/, (map) => (map.arm9.schema = 2)],
    ["a line break in a text", /control or invisible character/, (map) => (at(map.arm9Notes.entries, 0).summary = "one\ntwo")],
    ["a reversed text", /control or invisible character/, (map) => (at(map.arm9Notes.entries, 0).summary = "a\u202eb")],
  ];
  for (const [name, cause, change] of cases) refused(name, cause, change);
});

test("a schema that asks for more than the reader knows is refused", () => {
  assert.throws(() => validate({ type: "object", minProperties: 1 }, {}, "x"), /unknown keyword minProperties/);
  assert.throws(() => validate({ type: "number" }, 1, "x"), /unknown type number/);
  assert.throws(() => validate({ $ref: "#/$defs/absent" }, 1, "x"), /no definition/);
  assert.throws(() => readContract("facts", "{", "facts.json"), /^Refusal: facts\.json: /);
});

test("a map whose parts do not fit together is refused", () => {
  const cases: [string, RegExp, Change][] = [
    ["a hole", /0x020003c0 follows a part that ends at 0x020003b0/, (map) => (at(map.arm9.data, 0).size -= 0x10)],
    ["an overlap", /0x02000040 follows a part that ends at 0x02000044/, (map) => (at(map.arm9.functions, 0).size += 4)],
    ["an end too short", /the parts end at 0x02000400, the image at 0x02000404/, (map) => (map.arm9.image.size += 4)],
    ["functions out of order", /functions: 0x02000000 follows 0x02000040/, (map) => map.arm9.functions.unshift(...map.arm9.functions.splice(1, 1))],
    ["an image beyond the address space", /beyond the address space/, (map) => (map.arm9.image.zeroed = 2 ** 32)],
    ["another module in the folder", /map\/arm9\/facts\.json describes overlay2/, (map) => (map.arm9.module = "overlay2")],
    ["an ARM function on an odd half", /is not aligned for arm/, (map) => {
      at(map.arm9.functions, 0).size += 2;
      Object.assign(at(map.arm9.functions, 1), { address: "0x02000042", size: 0x2e });
    }],
    ["a call to no function", /calls arm9\/0x02000044, which is not a function/, (map) => (at(at(map.overlay1.functions, 1).calls, 0).address = "0x02000044")],
    ["a read outside the module", /reaches overlay1\/0x02300000, outside the module/, (map) => (at(at(map.overlay1.functions, 0).reads, 0).address = "0x02300000")],
    ["an indirect call outside the function", /the indirect call 0x021f0000 is outside 0x021f0040/, (map) => (at(map.overlay1.functions, 1).indirect_calls[0] = "0x021f0000")],
    ["a note on no function", /points at no function/, (map) => (at(map.arm9Notes.entries, 1).address = "0x02000044")],
    ["a table outside the module", /points at no address of the module/, (map) => (at(map.arm9Notes.entries, 2).address = "0x02000500")],
    ["two notes on one function", /has two function notes/, (map) => map.arm9Notes.entries.unshift({ ...at(map.arm9Notes.entries, 0), id: "other" })],
    ["one name for two functions", /the name start_up already belongs to arm9\/0x02000000/, (map) => (at(map.overlay1Notes.entries, 0).id = "start_up")],
    ["the default name of another function", /points at another address/, (map) => (at(map.overlay1Notes.entries, 0).id = "arm9_02000070")],
    ["a function without a status", /arm9\/0x02000000 has no status/, (map) => map.status.entries.shift()],
    ["a status without a function", /overlay2\/0x021f0000 is not a function/, (map) => map.status.entries.push({ module: "overlay2", address: "0x021f0000", value: "located" })],
    ["two statuses", /has two statuses/, (map) => map.status.entries.push({ ...at(map.status.entries, 0), value: "proven" })],
    ["proven without a line of the core", /proven without a function of the core/, (map) => Reflect.deleteProperty(at(map.overlay1Notes.entries, 1), "core")],
    ["a write outside the module", /reaches arm9\/0x02300000, outside the module/, (map) => (at(at(map.arm9.functions, 1).writes, 0).address = "0x02300000")],
    ["a Thumb function on an odd address", /0x02000081 is not aligned for thumb/, (map) => {
      at(map.arm9.functions, 2).size += 1;
      Object.assign(at(map.arm9.functions, 3), { address: "0x02000081", size: 0x3f });
    }],
  ];
  for (const [name, cause, change] of cases) refused(name, cause, change);
});

test("a map without one of its files is refused", () => {
  const files = filesOf(written());
  files.delete("map/overlay1/facts.json");
  assert.throws(() => buildAtlas(REVISION, files, EMPTY_LIBRARY), /map\/overlay1\/facts\.json is missing/);
  assert.throws(() => buildAtlas(null, new Map(), { names: new Map(), code: new Map([["arm9/0x02000000", { state: "raw", text: "", file: "code/arm9/0x02000000.c" }]]) }), /map\.lock pins no map/);
});
