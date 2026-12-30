import assert from "node:assert/strict";
import { existsSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { test } from "node:test";
import type { WrittenState } from "../src/code/proof.ts";
import { escape } from "../src/escape.ts";
import { BUGS, MAP, MERGED, SCENES, SOURCE } from "../src/links.ts";
import { LOCALES, pathOf } from "../src/locales/index.ts";
import type { Locale } from "../src/locales/text.ts";
import { amount, fill } from "../src/locales/words.ts";
import { MODULES, titleOf } from "../src/map/modules.ts";
import { PATHS } from "../src/project.ts";
import { PARTS, partOf, percent } from "../src/record/game.ts";
import { type Dated, dated, sample } from "./content.ts";
import { filesOf, sampleAtlas, sampleLibrary, written } from "./fixture.ts";
import { large } from "./large.ts";
import { captures, render } from "./served.ts";

type Row = { readonly module: string; readonly size: number; readonly origin: string; readonly folder: string | undefined; readonly proven: boolean };
type Counts = { readonly all: number; readonly bytes: number; readonly c: number; readonly cBytes: number };

function rowsOf({ files, atlas }: Dated): Row[] {
  return MODULES.flatMap((module) => {
    const read = (name: string): string | undefined => files.get(`map/${module}/${name}.json`);
    const { functions } = JSON.parse(read("facts") ?? '{"functions":[]}') as { functions: { address: string; size: number }[] };
    const { entries } = JSON.parse(read("notes") ?? '{"entries":[]}') as { entries: { address: string; kind: string; origin: { value: string } }[] };
    const origins = new Map(entries.filter(({ kind }) => kind === "function").map(({ address, origin }) => [address, origin.value]));
    return functions.map(({ address, size }) => {
      const { state, file } = atlas.entryAt({ module, address })?.code ?? assert.fail(address);
      const folder = state === "raw" ? undefined : file?.split("/")[0];
      return { module, size, origin: origins.get(address) ?? "unknown", folder, proven: folder !== undefined && state !== "written" };
    });
  });
}

function countsOf(rows: readonly Row[]): Counts {
  const bytes = (some: readonly Row[]): number => some.reduce((total, { size }) => total + size, 0);
  const inC = rows.filter(({ folder }) => folder !== undefined);
  return { all: rows.length, bytes: bytes(rows), c: inC.length, cBytes: bytes(inC) };
}

const textIn = (html: string): string => captures(`>${html}<`, />([^<>]*)</g).join("");
const tableIn = (html: string, id: string): string[][] =>
  captures(html.split(`<section id="${id}">`)[1]?.split("</section>")[0] ?? "", /<tr>(.*)<\/tr>/g).map((row) => captures(row, /<t[hd][^>]*>(.*?)<\/t[hd]>/g).map(textIn));
const pageOf = (site: ReadonlyMap<string, string>, locale: Locale, path: string): string => site.get(`${pathOf(locale, path)}index.html`) ?? assert.fail(path);
const paragraph = (html: string, id: string): string => textIn(captures(html, new RegExp(`<p id="${id}">(.*?)</p>`, "g"))[0] ?? assert.fail(id));

const restated = (state: WrittenState): Dated => {
  const { names, code } = sampleLibrary();
  const picked = code.get("overlay1/0x021f0040") ?? assert.fail("sample");
  return dated(sampleAtlas(undefined, { names, code: new Map(code).set("overlay1/0x021f0040", { ...picked, state }) }), filesOf(written()));
};
const CASES = [sample(), restated("written"), restated("equal"), large()].map((content) => ({ site: render(content), rows: rowsOf(content), game: rowsOf(content).filter(({ origin }) => origin === "game") }));

test("the progress counts the C of each module against the functions that the map gives to the game", () => {
  for (const { site, game } of CASES) {
    for (const locale of LOCALES) {
      const line = (name: string, { all, bytes, c, cBytes }: Counts): string[] =>
        [name, amount(locale, c), amount(locale, all), percent(locale, c, all), amount(locale, cBytes), amount(locale, bytes), percent(locale, cBytes, bytes)];
      const { heads } = locale.progress;
      const modules = MODULES.filter((module) => game.some((row) => row.module === module));
      assert.ok(modules.length > 1);
      assert.deepEqual(tableIn(pageOf(site, locale, "/progress/"), "c-by-module"), [
        [locale.table.module, heads.written, heads.game, heads.share, heads.writtenBytes, heads.gameBytes, heads.byteShare],
        ...modules.map((module) => line(titleOf(module), countsOf(game.filter((row) => row.module === module)))),
        line(locale.table.total, countsOf(game)),
      ], locale.lang);
    }
  }
});

test("the progress counts the C of each part of the game, those without any included", () => {
  for (const { site, game } of CASES) {
    const whole = countsOf(game);
    for (const locale of LOCALES) {
      const line = (name: string, { c, cBytes }: Counts): string[] => [name, amount(locale, c), amount(locale, cBytes), percent(locale, cBytes, whole.bytes)];
      const rows = tableIn(pageOf(site, locale, "/progress/"), "c-by-part");
      const { byPart, heads } = locale.progress;
      assert.deepEqual(rows, [
        [byPart.part, heads.written, heads.writtenBytes, heads.wholeShare],
        ...PARTS.map((part) => line(locale.parts[part], countsOf(game.filter(({ folder }) => folder === part)))),
        line(locale.table.total, whole),
      ], locale.lang);
    }
  }
});

test("the sentences of the progress and of the home page give the counts of the map", () => {
  for (const { site, rows, game } of CASES) {
    const { all, bytes, c, cBytes } = countsOf(game);
    for (const locale of LOCALES) {
      const html = pageOf(site, locale, "/progress/");
      const unknown = rows.filter(({ origin }) => origin === "unknown").length;
      const { byModule, missing } = locale.progress;
      const proven = game.filter((row) => row.proven).length;
      assert.equal(paragraph(html, "counted"), escape(fill(byModule.text, { game: amount(locale, all), unknown: amount(locale, unknown) })), locale.lang);
      assert.equal(paragraph(html, "evidence"), escape(fill(missing.evidence.text, { proven: amount(locale, proven), written: amount(locale, c) })), locale.lang);
      const share = fill(locale.home.share, { functions: percent(locale, c, all), bytes: percent(locale, cBytes, bytes) });
      assert.equal(paragraph(pageOf(site, locale, "/"), "share"), escape(share + locale.home.more), locale.lang);
    }
  }
});

test("the progress says how a function in C is checked, what is missing, and where to follow the changes", () => {
  assert.ok(existsSync(join(PATHS.root, "docs/ORIGINAL_BUGS.md")));
  assert.equal(BUGS, `${SOURCE}/blob/main/docs/ORIGINAL_BUGS.md`);
  assert.equal(MERGED, `${SOURCE}/pulls?q=is%3Apr+is%3Amerged`);
  assert.equal(SCENES, `${MAP}/tree/main/scenes/library`);
  for (const locale of LOCALES) {
    const html = pageOf(CASES[0]?.site ?? new Map(), locale, "/progress/");
    const { checks, missing } = locale.progress;
    assert.equal(checks.items.length, 4);
    for (const item of checks.items) assert.ok(html.includes(`<li>${item}</li>`), item);
    assert.ok(html.includes(missing.console.text));
    for (const href of [MERGED, BUGS, SCENES]) assert.ok(html.includes(`href="${href}"`), href);
    assert.ok(pageOf(CASES[0]?.site ?? new Map(), locale, "/").includes(`<a href="${pathOf(locale, "/progress/")}">${locale.home.more}</a>`));
  }
});

test("the parts of the game are those whose dependencies are checked", () => {
  const [ranks = ""] = captures(readFileSync(join(PATHS.root, "scripts/check/layers.py"), "utf8"), /^RANKS = \{\n([^}]*)^\}$/gm);
  assert.deepEqual([...PARTS].sort(), captures(ranks, /"(\w+)"/g).sort());
});

test("a share is never rounded up, and C outside the parts of the game is refused", () => {
  const [en, fr] = LOCALES;
  assert.ok(en !== undefined && fr !== undefined);
  assert.deepEqual([[0, 5], [0, 0], [1, 1000], [9999, 10_000], [5, 5]].map(([part = 0, whole = 0]) => percent(en, part, whole)), ["0%", "0%", "0.1%", "99%", "100%"]);
  assert.equal(percent(fr, 1, 1000).replaceAll(/\s/g, " "), "0,1 %");
  assert.equal(partOf("battle/mind/walk.c"), "battle");
  assert.throws(() => partOf("misc/walk.c"), /misc\/walk\.c: misc is not a part of the game/);
});
