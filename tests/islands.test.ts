import assert from "node:assert/strict";
import { test } from "node:test";
import { runInNewContext } from "node:vm";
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

function run(island: "search" | "plan", root: Element): { went: string[]; asked: string[] } {
  const [, script = "", source = ""] = new RegExp(`src="(/assets/${island}[^"]+)" data-source="([^"]+)"`).exec(page("/")) ?? [];
  const [went, asked]: string[][] = [[], []];
  const document = {
    getElementById: (id: string) => (id === island ? root : null),
    currentScript: { dataset: { source } },
    createElement: (tag: string) => element(tag),
    documentElement: { lang: "en" },
  };
  const fetch = async (path: string): Promise<object> => {
    asked?.push(path);
    const text = SAMPLE.get(path);
    return { ok: text !== undefined, status: 404, json: async () => JSON.parse(text ?? "") as unknown };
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
  const globals = { document, fetch, window, console, ResizeObserver, location: { assign: (path: string) => went?.push(path) } };
  runInNewContext(SAMPLE.get(script) ?? assert.fail(script), { ...globals, getComputedStyle: () => ({}), matchMedia: () => ({ addEventListener: () => undefined }) });
  return { went: went ?? [], asked: asked ?? [] };
}

test("the search answers by name, by word and by address, and reads only what it needs", async () => {
  const [field, input, outcome, results] = [element("div", { hidden: true }), element("input", { value: "" }), element("p"), element("ul")];
  const root = element("search");
  Object.assign(root.dataset, { none: "none", found: "{count} found", more: "{shown} shown", failed: "failed" });
  for (const [selector, part] of [[".field", field], ["input", input], [".outcome", outcome], [".results", results]] as const) root.found.set(selector, part);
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
  for (const text of ["pick_weighted_slot", "weighted_slot", "WEIGHT", "slot random", "0x021f0040 wheel", "overlay1_021f0040 pick"]) assert.deepEqual(await ask(text), [pick], text);
  assert.deepEqual(await ask("0x021f0040"), [pick, "/overlay2/0x021f0040/"]);
  assert.equal(outcome["textContent"], "2 found");
  assert.deepEqual(await ask("pick start_up"), []);
  assert.equal(outcome["textContent"], "none");
  for (const text of ["", "p", "0x02", "<>"]) {
    assert.deepEqual(await ask(text), []);
    assert.equal(outcome["textContent"], "", text);
  }
  assert.equal(new Set(asked).size, asked.length);
  assert.ok(asked.length <= 8, String(asked));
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
