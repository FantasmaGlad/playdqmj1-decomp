import assert from "node:assert/strict";
import { test } from "node:test";
import { runInNewContext } from "node:vm";
import { searchIndex } from "../src/data/search.ts";
import { sampleAtlas } from "./fixture.ts";
import { captures, page, SAMPLE } from "./served.ts";

type Listener = (event: object) => void;

class Element {
  readonly tag: string;
  readonly children: (Element | string)[] = [];
  readonly dataset: Record<string, string> = {};
  readonly attributes = new Map<string, string>();
  readonly listeners = new Map<string, Listener>();
  readonly found = new Map<string, Element | Element[]>();
  readonly style: Record<string, string> = {};
  [property: string]: unknown;

  constructor(tag: string) {
    this.tag = tag;
  }
  querySelector(selector: string): unknown {
    return this.found.get(selector) ?? null;
  }
  querySelectorAll(selector: string): unknown {
    return this.found.get(selector) ?? [];
  }
  append(...added: (Element | string)[]): void {
    this.children.push(...added);
    for (const child of added) if (child instanceof Element) child["parentElement"] = this;
  }
  replaceChildren(...added: (Element | string)[]): void {
    this.children.length = 0;
    this.append(...added);
  }
  setAttribute(name: string, value: string): void {
    this.attributes.set(name, value);
  }
  getAttribute(name: string): string | null {
    return this.attributes.get(name) ?? null;
  }
  addEventListener(name: string, listener: Listener): void {
    this.listeners.set(name, listener);
  }
  getContext(): unknown {
    return new Proxy({}, { get: () => () => null, set: () => true });
  }
  getBoundingClientRect(): object {
    return { left: 0, top: 0, width: 640 };
  }
}

const settle = (): Promise<void> => new Promise((done) => setImmediate(done));
const element = (tag: string, more: object = {}): Element => Object.assign(new Element(tag), more);

type Response = { ok: boolean; status: number; json: () => Promise<unknown> };
type Read = (path: string) => Promise<Response>;

const served: Read = async (path) => {
  const text = SAMPLE.get(path);
  return { ok: text !== undefined, status: 404, json: async () => JSON.parse(text ?? "") as unknown };
};
const answering = (content: Readonly<Record<string, unknown>>): Read => async (path) => {
  const value = content[path.split("/").at(-1) ?? ""];
  return { ok: value !== undefined, status: 503, json: async () => value };
};

function run(island: "search" | "plan" | "curve", root: Element, read: Read = served): { went: string[]; asked: string[]; errors: unknown[] } {
  const [, script = "", source = ""] = new RegExp(`src="(/assets/${island}[^"]+)"(?: data-source="([^"]+)")?`).exec(page(island === "curve" ? "/progress/" : "/")) ?? [];
  const errors: unknown[] = [];
  const [went, asked]: string[][] = [[], []];
  const document = {
    getElementById: (id: string) => (id === island ? root : null),
    currentScript: { dataset: { source } },
    createElement: (tag: string) => element(tag),
    createElementNS: (_: string, tag: string) => element(tag),
    documentElement: { lang: "en" },
  };
  const fetch: Read = (path) => {
    asked?.push(path);
    return read(path);
  };
  class ResizeObserver {
    readonly #draw: () => void;
    constructor(draw: () => void) {
      this.#draw = draw;
    }
    observe(): void {
      this.#draw();
    }
  }
  const window = { devicePixelRatio: 1 };
  const globals = { document, fetch, window, console: { error: (error: unknown) => errors.push(error) }, ResizeObserver, location: { assign: (path: string) => went?.push(path) } };
  runInNewContext(SAMPLE.get(script) ?? assert.fail(script), { ...globals, getComputedStyle: () => ({}), matchMedia: () => ({ addEventListener: () => undefined }) });
  return { went: went ?? [], asked: asked ?? [], errors };
}

type Field = Record<"root" | "field" | "input" | "outcome" | "results", Element>;

function searchField(): Field {
  const parts = { field: element("div", { hidden: true }), input: element("input", { value: "" }), outcome: element("p"), results: element("ul") };
  const root = element("search");
  Object.assign(root.dataset, { none: "none", found: "{count} found", more: "{shown} shown", failed: "failed" });
  for (const [selector, part] of [[".field", parts.field], ["input", parts.input], [".outcome", parts.outcome], [".results", parts.results]] as const) root.found.set(selector, part);
  return { root, ...parts };
}

test("the search answers by name, by word and by address, and reads only what it needs", async () => {
  const { root, field, input, outcome, results } = searchField();
  const { asked } = run("search", root);
  assert.equal(field["hidden"], false);
  assert.deepEqual(asked, []);
  const ask = async (text: string): Promise<unknown[]> => {
    input["value"] = text;
    input.listeners.get("input")?.({});
    await settle();
    return results.children.map((line) => ((line as Element).children[0] as Element)["href"]);
  };
  const pick = "/overlay1/0x021f0040/";
  for (const text of ["pick_weighted_slot", "weighted_slot", "WEIGHT", "slot random", "the slot and its wheel", "0x021f0040 wheel", "overlay1_021f0040 pick"]) assert.deepEqual(await ask(text), [pick], text);
  assert.deepEqual(await ask("0x021f0040"), [pick, "/overlay2/0x021f0040/"]);
  assert.equal(outcome["textContent"], "2 found");
  assert.deepEqual(await ask("pick start_up"), []);
  assert.equal(outcome["textContent"], "none");
  for (const text of ["", "p", "0x02", "<>"]) {
    assert.deepEqual(await ask(text), []);
    assert.equal(outcome["textContent"], "", text);
  }
  assert.equal(new Set(asked).size, asked.length);
  assert.ok(asked.length <= 10, String(asked));
});

test("the search shows the first fifty results and says how many there are", async () => {
  const rows = Array.from({ length: 51 }, (_, rank) => [`/arm9/0x${rank}/`, `amber_${rank}`, ""]);
  const amber = [["amber", rows.map((_, rank) => Math.min(rank, 1))]];
  const { root, input, outcome, results } = searchField();
  run("search", root, answering({ "index.json": { keys: ["50", "amb"], common: [], rows: 40 }, "50.json": [["50", [50]]], "amb.json": amber, "rows-0.json": rows.slice(0, 40), "rows-1.json": rows.slice(40) }));
  const ask = async (text: string): Promise<void> => {
    input["value"] = text;
    input.listeners.get("input")?.({});
    await settle();
  };
  await ask("amber");
  assert.equal(outcome["textContent"], "51 found. 50 shown");
  assert.equal(results.children.length, 50);
  for (const name of ["amber_7", "amber_50"]) {
    await ask(name);
    assert.equal(((results.children[0] as Element).children[0] as Element)["textContent"], name);
  }
  await ask("amber_5");
  assert.equal(outcome["textContent"], "2 found");
});

test("a search that fails says so, and is asked again the next time", async () => {
  const { root, input, outcome, results } = searchField();
  let working = false;
  const { errors } = run("search", root, (path) => (working ? served(path) : answering({})(path)));
  const ask = async (): Promise<void> => {
    input["value"] = "pick";
    input.listeners.get("input")?.({});
    await settle();
  };
  await ask();
  assert.equal(outcome["textContent"], "failed");
  assert.equal(results.children.length, 0);
  assert.match(String(errors[0]), /index\.json: 503/);
  working = true;
  await ask();
  assert.equal(results.children.length, 1);
});

test("the exact name of a function finds it, whatever its words", async () => {
  const names = ["is_alive", "has_item", "on_pick", "to_fixed", "for_each_slot", "no_op", "hp_below", "is_on"];
  const atlas = sampleAtlas((map) => {
    const [note] = map.arm9Notes.entries.splice(0);
    const [routine] = map.arm9.functions.splice(0);
    if (note === undefined || routine === undefined) assert.fail("sample");
    map.arm9.data = [];
    map.arm9.unattributed = [{ address: "0x02000080", size: map.arm9.image.size - 0x80 }];
    map.status.entries = map.status.entries.filter(({ module }) => module !== "arm9");
    names.forEach((id, rank) => {
      const address = `0x020000${(rank * 0x10).toString(16).padStart(2, "0")}`;
      map.arm9.functions.push({ ...routine, address, size: 0x10, calls: [], indirect_calls: [], reads: [], writes: [], regions: {} });
      map.arm9Notes.entries.push({ ...note, address, id, summary: "Described." });
      map.status.entries.splice(rank, 0, { module: "arm9", address, value: "located" });
    });
  });
  const content = Object.fromEntries([...searchIndex(atlas).files].map(([path, text]) => [path.split("/").at(-1) ?? "", JSON.parse(text) as unknown]));
  const { root, input, results } = searchField();
  run("search", root, answering(content));
  for (const name of names) {
    input["value"] = name;
    input.listeners.get("input")?.({});
    await settle();
    assert.equal(((results.children[0] as Element | undefined)?.children[0] as Element | undefined)?.["textContent"], name, name);
  }
});

test("a late answer never replaces the answer to a newer question", async () => {
  const { root, input, outcome } = searchField();
  const rows = ["slow", "fast", "faster"].map((name) => [`/arm9/${name}/`, name, ""]);
  const waiting = new Map<string, () => void>();
  const content: Record<string, unknown> = { "index.json": { keys: ["slo", "fas"], common: [], rows: 3 }, "slo.json": [["slow", [0]]], "fas.json": [["fast", [1]], ["faster", [2]]], "rows-0.json": rows };
  run("search", root, async (path) => {
    if (path.endsWith("/slo.json")) await new Promise<void>((done) => waiting.set("slow", done));
    return answering(content)(path);
  });
  for (const text of ["slow", "fast"]) {
    input["value"] = text;
    input.listeners.get("input")?.({});
    await settle();
  }
  assert.equal(outcome["textContent"], "2 found");
  waiting.get("slow")?.();
  await settle();
  assert.equal(outcome["textContent"], "2 found");
});

test("the plan opens the function under the pointer and moves from one to the next by keyboard", async () => {
  const holder = element("div", { clientWidth: 640 });
  const root = element("section");
  Object.assign(root.dataset, { choose: "Function of {module}", scale: "{bytes} per pixel", size: "{bytes} bytes" });
  root.found.set(".strips", holder);
  root.found.set("[data-kind]", captures(page("/"), /<li data-kind="(\w+)">/g).map((kind) => {
    const item = element("li");
    item.dataset["kind"] = kind;
    item.found.set("b", element("b", { textContent: kind }));
    return item;
  }));
  const { went } = run("plan", root);
  await settle();
  const [scale, ...strips] = holder.children as Element[];
  assert.equal(scale?.["textContent"], "16 per pixel");
  assert.equal(strips.length, 3);
  const [, canvas, slider, readout] = (strips[1]?.children ?? []) as Element[];
  assert.ok(canvas !== undefined && slider !== undefined && readout !== undefined);
  assert.equal(slider.getAttribute("aria-label"), "Function of Overlay 1");
  assert.equal(slider["max"], "2");
  slider["value"] = "1";
  slider.listeners.get("input")?.({});
  assert.equal(slider.getAttribute("aria-valuetext"), "pick_weighted_slot, proven, 128 bytes");
  const open = (x: number): unknown => {
    canvas.listeners.get("click")?.({ clientX: x, clientY: 5 });
    return went.at(-1);
  };
  assert.equal(open(0), "/overlay1/0x021f0000/");
  assert.equal(open(5), "/overlay1/0x021f0040/");
  assert.equal(open(13), "/overlay1/0x021f00c0/");
  assert.equal(open(17), "/overlay1/0x021f00c0/");
  const before = went.length;
  open(28);
  assert.equal(went.length, before);
  assert.equal((readout.children[0] as Element).tag, "span");
});

test("the plan finds a function on the second line of a strip, and leaves the drawing out of the accessible page", async () => {
  const holder = element("div", { clientWidth: 640 });
  const root = element("section");
  Object.assign(root.dataset, { choose: "{module}", scale: "{bytes}", size: "{bytes}" });
  root.found.set(".strips", holder);
  const parts = [[640 * 16, 0], [64, 1, "below"], [64, 5]];
  const { went } = run("plan", root, async () => ({ ok: true, status: 200, json: async () => ({ kinds: ["located", "read", "traced", "written", "proven", "data"], modules: [{ id: "arm9", title: "ARM9", start: 0x02000000, parts }] }) }));
  await settle();
  const canvas = ((holder.children[1] as Element).children[1] ?? assert.fail()) as Element;
  assert.equal(canvas["ariaHidden"], "true");
  canvas.listeners.get("click")?.({ clientX: 2, clientY: 5 });
  canvas.listeners.get("click")?.({ clientX: 2, clientY: 15 });
  assert.deepEqual(went, ["/arm9/0x02000000/", "/arm9/0x02002800/"]);
});

test("a plan that cannot be read says so", async () => {
  const holder = element("div", { clientWidth: 640 });
  const root = element("section");
  root.dataset["failed"] = "failed";
  root.found.set(".strips", holder);
  const { errors } = run("plan", root, answering({}));
  await settle();
  assert.deepEqual(holder.children.map((child) => (child as Element)["textContent"]), ["failed"]);
  assert.equal(errors.length, 1);
});

test("the curve reads out the day under the pointer, the last one first", () => {
  const cells = (...texts: string[]): object[] => texts.map((textContent) => ({ textContent }));
  const section = element("section");
  section.found.set("tbody tr", [element("tr", { cells: cells("2026-01-03", "7") }), element("tr", { cells: cells("2026-01-01", "5") })]);
  section.found.set("thead th", [element("th", { textContent: "Day" }), element("th", { textContent: "Raw" })]);
  const drawing = element("svg", { viewBox: { baseVal: { width: 640 } } });
  drawing.found.set(".series.raw circle", [104, 600].map((value) => element("circle", { cx: { baseVal: { value } } })));
  const figure = element("figure", { parentElement: section });
  figure.found.set('svg[role="img"]', drawing);
  run("curve", figure);
  const [readout] = figure.children as Element[];
  assert.equal(readout?.["textContent"], "2026-01-03, Raw 7");
  drawing.listeners.get("mousemove")?.({ clientX: 120 });
  assert.equal(readout?.["textContent"], "2026-01-01, Raw 5");
  assert.match((drawing.children[0] as Element).getAttribute("d") ?? "", /^M104 /);
});
