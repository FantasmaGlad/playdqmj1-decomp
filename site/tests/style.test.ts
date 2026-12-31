import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { test } from "node:test";
import { PART_KINDS } from "../src/data/plan.ts";
import { swatch } from "../src/drawing/textures.ts";
import { LOCALES } from "../src/locales/index.ts";
import { captures, page, PAGES, SAMPLE } from "./served.ts";

const css = readFileSync(new URL("../src/style.css", import.meta.url), "utf8");
const themes = captures(css, /:root \{([^}]+)\}/g).map((body) =>
  Object.fromEntries([...body.matchAll(/--(\w+): (#[0-9a-f]+);/g)].map(([, name = "", color = ""]) => [name, color])),
);

const luminance = (color: string): number => {
  const wide = color.length === 4 ? [...color.slice(1)].map((digit) => digit + digit) : (color.slice(1).match(/../g) ?? []);
  const [red = 0, green = 0, blue = 0] = wide
    .map((pair) => Number.parseInt(pair, 16) / 255)
    .map((part) => (part <= 0.04045 ? part / 12.92 : ((part + 0.055) / 1.055) ** 2.4));
  return 0.2126 * red + 0.7152 * green + 0.0722 * blue;
};
const contrast = (one: string, other: string): number => {
  const [high = 0, low = 0] = [luminance(one), luminance(other)].sort((left, right) => right - left);
  return (high + 0.05) / (low + 0.05);
};

test("texts and drawings stand out in both themes", () => {
  assert.equal(themes.length, 2);
  for (const theme of themes) {
    const { ink = "", muted = "", ground = "", panel = "" } = theme;
    for (const surface of [ground, panel]) assert.ok(contrast(ink, surface) >= 7, `ink ${surface}`);
    assert.ok(contrast(muted, ground) >= 7);
    for (const mark of ["written", "proven", "unproven", "equal", "reviewed", "unreached", "done", "raw", "data"]) {
      assert.ok(contrast(theme[mark] ?? ground, ground) >= 3, `${mark} ${contrast(theme[mark] ?? ground, ground)}`);
    }
    for (const part of ["written", "proven"]) assert.ok(contrast(theme[part] ?? ground, theme["line"] ?? "") >= 4.5, `${part} on the rest of the bar`);
    const { proven = "", unproven = "", line = "" } = theme;
    for (const [one, other] of [[proven, unproven], [proven, ground], [unproven, ground], [unproven, line]] as const) assert.ok(contrast(one, other) >= 3, `${one} ${other} ${contrast(one, other)}`);
  }
  assert.match(css, /^:focus-visible \{ outline: 2px solid var\(--ink\); outline-offset: 3px; \}$/m);
  assert.equal(css.split("outline").length - 1, 2, "one rule draws the outline and none removes it");
});

test("the bar has its ground, its border and its cut, and each part its own color", () => {
  for (const rule of [
    "#in-c .bar { border: 1px solid var(--muted); background: var(--line); }",
    ".cut { stroke: var(--ground); vector-effect: non-scaling-stroke; }",
    ".swatch { flex: none; width: 1rem; height: 1rem; margin-top: 0.25rem; border: 1px solid var(--muted); }",
    ...["written", "unproven", "proven"].map((kind) => `.fill-${kind} { fill: var(--${kind}); }`),
  ]) assert.equal(css.split(`\n${rule}\n`).length, 2, rule);
});

test("the states of the C go from light to dark, or from dark to light, one step at a time", () => {
  for (const theme of themes) {
    const ladder = ["unproven", "equal", "reviewed", "unreached", "done"].map((state) => contrast(theme[state] ?? "#000", theme["ground"] ?? "#000"));
    ladder.slice(1).forEach((value, rank) => assert.ok(value > (ladder[rank] ?? 0) * 1.2, String(ladder)));
  }
});

test("a state has a name and a texture of its own beside its color", () => {
  const legend = [...page("/").matchAll(/<li data-kind="(\w+)">.*?<path class="grain" d="([^"]*)".*?<b>([^<]+)<\/b>/g)];
  assert.deepEqual(legend.map(([, kind]) => kind), ["done", "raw", "none", "outside", "unknown", "data", "unattributed"]);
  assert.equal(new Set(PART_KINDS.map(swatch).map((drawn) => /class="grain" d="([^"]*)"/.exec(drawn)?.[1])).size, PART_KINDS.length);
  for (const { state, plan } of LOCALES) assert.equal(new Set([...Object.values(state), plan.data, plan.unattributed].map(({ name }) => name)).size, PART_KINDS.length);
  for (const kind of PART_KINDS) assert.match(css, new RegExp(`\\.mark-${kind}[ ,]`), kind);
});

test("each page has one title, titles in order, a way past the menu and named tables", () => {
  for (const { path, html } of PAGES) {
    assert.match(html, /^<!doctype html>\n<html lang="(en|fr|ja)">\n<head>\n<meta charset="utf-8">\n<meta name="viewport" content="width=device-width, initial-scale=1">\n/);
    assert.equal(html.match(/<h1>/g)?.length, 1, path);
    assert.ok(!html.includes("<h3") && html.indexOf("<h1>") < html.indexOf("<h2>"), path);
    assert.match(html, /<body>\n<a class="skip" href="#content">/);
    assert.equal(html.split('<main id="content">').length, 2);
    assert.equal(html.match(/<table>/g)?.length, html.match(/<caption>[^<]+<\/caption>/g)?.length, path);
    const ids = captures(html, /\sid="([^"]+)"/g);
    assert.equal(new Set(ids).size, ids.length, path);
    for (const tag of html.match(/<svg [^>]*>/g) ?? []) assert.match(tag, /aria-hidden="true"|role="img" aria-label="[^"]+"/);
  }
  assert.ok(SAMPLE.has("/404.html"));
});
