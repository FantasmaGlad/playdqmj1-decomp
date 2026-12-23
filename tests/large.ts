import { buildAtlas } from "../src/map/atlas.ts";
import type { Origin, Status } from "../src/map/contract.ts";
import { digestOf, type Files } from "../src/map/lock.ts";
import { hex, type ModuleId } from "../src/map/modules.ts";
import type { Point } from "../src/record/history.ts";
import type { Written } from "../src/code/rules.ts";
import { type Dated, dated } from "./content.ts";
import { REVISION } from "./fixture.ts";

type Shape = { readonly module: ModuleId; readonly start: number; readonly count: number };
type Random = (below: number) => number;

const SHAPES: readonly Shape[] = [
  { module: "arm9", start: 0x02000000, count: 2900 },
  { module: "arm9-itcm", start: 0x01ff8000, count: 60 },
  { module: "arm9-dtcm", start: 0x027e0000, count: 1 },
  { module: "overlay0", start: 0x021f0000, count: 1900 },
  { module: "overlay1", start: 0x021f0000, count: 1700 },
  { module: "overlay2", start: 0x021f0000, count: 2800 },
  { module: "arm7", start: 0x02380000, count: 330 },
  { module: "arm7-wram", start: 0x037f8000, count: 500 },
];
const WORDS = ["amber", "bridge", "copper", "delta", "ember", "forest", "granite", "harbor", "island", "jasper", "kettle", "lantern"];
const VERBS = ["Clears", "Draws", "Keeps", "Reads", "Sorts", "Writes"];
const STATUSES: readonly Status[] = ["located", "located", "read", "traced", "written", "proven"];

function generator(seed: number): Random {
  let state = seed;
  return (below) => {
    state = (Math.imul(state, 1_103_515_245) + 12_345) >>> 0;
    return (state >>> 8) % below;
  };
}

function starts({ start, count }: Shape, random: Random): { address: string; size: number }[] {
  let next = start;
  return Array.from({ length: count }, () => {
    const span = { address: hex(next), size: 4 * (4 + random(120)) };
    next += span.size;
    return span;
  });
}

function moduleFiles(shape: Shape, random: Random, arm9: readonly string[]): { facts: object; notes: object; statuses: object[]; code: [string, Written][] } {
  const { module, start } = shape;
  const spans = starts(shape, random);
  const end = spans.reduce((total, { size }) => total + size, start);
  const pick = (from: readonly string[]): string => from[random(from.length)] ?? "";
  const own = spans.map(({ address }) => address);
  const functions = spans.map(({ address, size }) => {
    const calls = Array.from({ length: random(6) }, () => (random(3) === 0 && arm9.length > 0 ? { module: "arm9", address: pick(arm9) } : { module, address: pick(own) }));
    const reads = Array.from({ length: random(4) }, () => ({ module, address: hex(end + 4 * random(512)) }));
    const unique = <T>(items: T[]): T[] => [...new Map(items.map((item) => [JSON.stringify(item), item])).values()];
    return { address, size, mode: "arm", signature: digestOf(module + address), calls: unique(calls), indirect_calls: [], reads: unique(reads), writes: [], regions: {} };
  });
  const statuses: object[] = [];
  const code: [string, Written][] = [];
  const entries = own.flatMap((address, rank) => {
    const value: Status = STATUSES[random(STATUSES.length)] ?? "located";
    const origin: Origin = (["game", "game", "game", "sdk", "library"] as const)[random(5)] ?? "game";
    statuses.push({ module, address, value });
    const lines = Array.from({ length: 8 + random(60) }, (_, line) => `  iVar${line} = *(int *)(param_1 + 0x${line.toString(16)});`);
    if (origin === "game") code.push([`${module}/${address}`, { state: random(4) === 0 ? "reviewed" : "raw", text: `void FUN_${address.slice(2)}(int param_1)\n\n{\n${lines.join("\n")}\n}\n` }]);
    const id = `${pick(WORDS)}_${pick(WORDS)}_${module.replace("-", "_")}_${rank}`;
    return [{ address, id, kind: "function", origin: { value: origin, evidence: `Uses the variable at 0x02099e04, as arm9 ${address} does, a function of the game.` }, summary: `Moves the ${pick(WORDS)} of the ${pick(WORDS)} to the ${pick(WORDS)}, then counts each ${pick(WORDS)} by its rank in the table ${rank}. ${pick(VERBS)} the ${pick(WORDS)} left.`, core: `crates/sample/src/${pick(WORDS)}.rs::rule_${random(300)}` }];
  });
  const image = { region: "eur", sha256: digestOf(module), address: hex(start), size: end - start + 0x3000, zeroed: 0x1000 };
  const facts = { schema: 1, module, image, functions, data: [{ address: hex(end), size: 0x2c00 }], unattributed: [{ address: hex(end + 0x2c00), size: 0x400 }] };
  return { facts, notes: { schema: 1, module, entries }, statuses, code };
}

export function large(): Dated {
  const random = generator(20_260_102);
  const files = new Map<string, string>();
  const code = new Map<string, Written>();
  const statuses: object[] = [];
  let arm9: string[] = [];
  for (const shape of SHAPES) {
    const made = moduleFiles(shape, random, arm9);
    if (shape.module === "arm9") arm9 = (made.facts as { functions: { address: string }[] }).functions.map(({ address }) => address);
    files.set(`map/${shape.module}/facts.json`, JSON.stringify(made.facts));
    files.set(`map/${shape.module}/notes.json`, JSON.stringify(made.notes));
    statuses.push(...made.statuses);
    for (const [key, text] of made.code) code.set(key, text);
  }
  files.set("map/status.json", JSON.stringify({ schema: 1, core_revision: "b".repeat(40), entries: statuses }));
  const atlas = buildAtlas(REVISION, files as Files, code);
  const total = atlas.entries.length;
  const earlier = [0, 1, 2, 3].map((week): Point => {
    const [reviewed, raw, proven] = [week * 90, week * 700, week * 60];
    return {
      day: `2025-12-${String(4 + week * 7).padStart(2, "0")}`,
      revision: REVISION,
      status: { located: total - proven, read: 0, traced: 0, written: 0, proven },
      pseudocode: { reviewed, raw, none: total - reviewed - raw },
    };
  });
  return dated(atlas, files, earlier);
}
