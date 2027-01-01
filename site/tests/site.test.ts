import assert from "node:assert/strict";
import { test } from "node:test";
import { BUDGET, weigh } from "../src/budget.ts";
import { DEFAULT_LOCALE, LOCALES, pathOf } from "../src/locales/index.ts";
import { amount, fill } from "../src/locales/words.ts";
import { digestOf } from "../src/map/lock.ts";
import { escape } from "../src/escape.ts";
import { tallyNote } from "../src/pages/tally.ts";
import { progressOf } from "../src/record/game.ts";
import { STATES, tallyOf, totalOf } from "../src/record/tally.ts";
import { dated } from "./content.ts";
import { pageOf, tableIn } from "./counts.ts";
import { filesOf, sampleAtlas, sampleLibrary, type Written, written } from "./fixture.ts";
import { large } from "./large.ts";
import { captures, EMPTY, page, PAGES, pagesIn, render, SAMPLE } from "./served.ts";

const EVERY = [...PAGES.map(({ html }) => html), ...pagesIn(EMPTY).map(({ html }) => html), SAMPLE.get("/404.html") ?? ""];
const LARGE = large();
const LARGE_SITE = render(LARGE);
const rendered = (change: (map: Written) => void): Map<string, string> => {
  const map = written();
  change(map);
  return render(dated(sampleAtlas(change), filesOf(map)));
};

test("each function, each module and each translated page has its address", () => {
  assert.deepEqual(PAGES.map(({ path }) => path).sort(), [
    ...["/", "/progress/", "/guide/"].flatMap((path) => LOCALES.map(({ lang }) => (lang === "en" ? path : `/${lang}${path}`))),
    ...["/arm9/", "/arm9/0x02000000/", "/arm9/0x02000040/", "/arm9/0x02000070/", "/arm9/0x02000080/"],
    ...["/overlay1/", "/overlay1/0x021f0000/", "/overlay1/0x021f0040/", "/overlay1/0x021f00c0/", "/overlay2/", "/overlay2/0x021f0040/"],
  ].sort());
});

test("a total equals the sum of its parts in every table, by row and by column", () => {
  const counted = (row: string): number[] => captures(row, /<td class="number">([^<]*)<\/td>/g).map((text) => Number(text.replaceAll(/[^\d]/g, "")));
  const sum = (values: readonly number[]): number => values.reduce((total, value) => total + value, 0);
  let [tables, summarized] = [0, 0];
  for (const site of [SAMPLE, LARGE_SITE]) {
    for (const { path, html } of pagesIn(site).filter((each) => /^\/(?:(?:fr|ja)\/)?(?:progress\/)?$/.test(each.path))) {
      const summed = html.replaceAll(/<section id="(?:c-by-(?:module|part)|by-state)">[^]*?<\/section>/g, "");
      for (const [, body = "", foot] of summed.matchAll(/<tbody>([^]*?)<\/tbody>(?:\s*<tfoot>([^]*?)<\/tfoot>)?/g)) {
        const rows = captures(body, /<tr>(.*)<\/tr>/g).map(counted);
        if (foot === undefined) {
          const figures = captures(html, /<dd>([^<]+)<\/dd>/g).slice(0, 3).map((text) => Number(text.replaceAll(/[^\d]/g, "")));
          const { state } = LOCALES.find(({ lang }) => path.startsWith(`/${lang}/`)) ?? DEFAULT_LOCALE;
          const heads = captures(html, /<th scope="col">([^<]*)<\/th>/g).slice(2);
          const columns = [0, heads.indexOf(state.outside.name), heads.indexOf(state.unknown.name)];
          assert.deepEqual(columns.map((column) => sum(rows.map((row) => row[column] ?? 0))), figures, path);
          for (const [whole, ...parts] of rows) assert.equal(whole, sum(parts), path);
          summarized += 1;
          continue;
        }
        tables += 1;
        const total = counted(foot);
        total.forEach((value, column) => assert.equal(value, sum(rows.map((row) => row[column] ?? 0)), `${path} column ${column}`));
        for (const row of [...rows, total]) assert.equal(row.at(-1), sum(row.slice(0, -1)), path);
      }
    }
  }
  assert.deepEqual([tables, summarized], [2 * 3 * 2, 2 * 3]);
});

test("a function page says what the map says", () => {
  const html = page("/overlay1/0x021f0040/");
  for (const text of [
    "<h1>pick_weighted_slot</h1>",
    "<dt>State</dt>\n<dd><b>Done</b></dd>",
    '<p class="state done"><b>Done</b>. Equal, reviewed, and run without a difference by a scene of the game.',
    'wheel-&gt;on_pick(wheel, <a href="/arm9/0x02000040/">draw_below</a>(tally.total));',
    "static const u8 doubled[] = { 0, 2, 4 };",
    "Called by (1)",
    '<a href="/overlay1/0x021f0000/">restart_wheel</a>',
    "<code>0x021f00a4</code>",
    "https://github.com/FantasmaGlad/playdqmj1-decomp/blob/main/battle/wheel.c",
  ]) assert.ok(html.includes(text), text);
  assert.ok(["#pragma", "#include", "halved", "stop_wheel"].every((text) => !html.includes(text)));
  const raw = page("/overlay1/0x021f0000/");
  assert.ok(raw.includes('<p class="state raw"><b>Draft</b>. Output of a decompiler, to be rewritten in C.'));
  assert.ok(raw.includes('<a href="/overlay1/#note-wheel_labels">wheel_labels</a>'));
  assert.ok(page("/overlay1/").includes('id="note-wheel_labels"'));
  assert.ok(page("/arm9/0x02000000/").includes("<p>Part of the development kit of the console. Named, without its code.</p>"));
  assert.ok(page("/arm9/0x02000070/").includes("<p>Its origin is not established. No code is published.</p>"));
  assert.match(page("/arm9/0x02000080/"), /0x021f0040<\/code> <span class="where">module not established<\/span>, .*pick_weighted_slot.* or .*overlay2_021f0040/);
  assert.match(page("/arm9/0x02000040/"), /Japanese address<\/dt>\n<dd><code>0x02000048/);
});

test("each list, each count and each address of a page is its own", () => {
  const list = (html: string, heading: string): string[] => captures(html.split(`<h2>${heading}`)[1]?.split("</section>")[0] ?? "", /<li>(.*)<\/li>/g).map((item) => item.split(/<[^>]*>/).join(""));
  const site = rendered((map) => {
    const [, draw] = map.arm9.functions;
    if (draw !== undefined) draw.writes = [{ module: null, address: "0x04000208" }];
  });
  const draw = site.get("/arm9/0x02000040/index.html") ?? "";
  assert.deepEqual(list(draw, "Data read (1)"), ["draw_state 0x02000400 ARM9"]);
  assert.deepEqual(list(draw, "Data written (1)"), ["0x04000208 module not established"]);
  const module = page("/overlay1/");
  assert.ok(module.includes("<dd><code>0x021f0000</code> to <code>0x021f01ff</code></dd>"));
  const counts = captures(module.split("By state")[1]?.split("<dt>Files")[0] ?? "", /<\/svg>([^<]+)<\/span>/g);
  assert.deepEqual(counts, ["Done: 1 (128 bytes)", "Draft: 1 (64 bytes)", "Not classified: 1 (64 bytes)"]);
  const rows = captures(module.split("<h2>Functions</h2>")[1]?.split("</table>")[0] ?? "", /<tr>(<th scope="row">.*)<\/tr>/g).map((row) => captures(row, /<td>([^<]*)<\/td>/g));
  assert.deepEqual(rows, [["Game", "Draft"], ["Game", "Done"], ["Not classified", "Not classified"]]);
});

test("each page shows the one scale of the C, without an empty column, and none names a program in Rust", () => {
  const { functions, bytes } = tallyOf(LARGE.atlas.entries);
  const present = STATES.filter((state) => functions[state] > 0);
  assert.deepEqual(present, ["reviewed", "raw", "outside"]);
  for (const locale of LOCALES) {
    const names = present.map((state) => locale.state[state].name);
    const home = pageOf(LARGE_SITE, locale, "/");
    const progress = pageOf(LARGE_SITE, locale, "/progress/");
    const heads = captures(home, /<thead>\n<tr>(.*)<\/tr>/g).map((row) => captures(row, /<th scope="col">([^<]*)<\/th>/g));
    assert.deepEqual(heads.map((row) => row.filter((head) => Object.values(locale.state).some(({ name }) => name === head))), [names, names]);
    assert.deepEqual(captures(home, /<li data-kind="\w+">.*?<b>([^<]+)<\/b>/g), [...names, locale.plan.data.name, locale.plan.unattributed.name]);
    const [, ...rows] = tableIn(progress, "by-state");
    assert.deepEqual(rows, [
      ...present.map((state) => [locale.state[state].name, escape(locale.state[state].meaning), amount(locale, functions[state]), amount(locale, bytes[state])]),
      [locale.table.total, "", amount(locale, totalOf(functions)), amount(locale, totalOf(bytes))],
    ]);
  }
  for (const site of [SAMPLE, LARGE_SITE, EMPTY]) for (const { path, html } of pagesIn(site)) assert.doesNotMatch(html, /\bRust\b|Traced|Tracée|記録済み/, path);
});

test("the guide gives in each language the two fingerprints of the European ROM", () => {
  for (const locale of LOCALES) {
    const section = page(pathOf(locale, "/guide/")).split('<section id="rom">')[1]?.split("</section>")[0] ?? "";
    assert.ok(section.includes(`<p>${escape(locale.guide.rom.text)}</p>`), locale.lang);
    assert.deepEqual(captures(section, /<dt>([^<]+)<\/dt>/g), ["SHA-1", "SHA-256"]);
    assert.deepEqual(captures(section, /<dd><code>([^<]+)<\/code><\/dd>/g).map((digest) => /^[0-9a-f]+$/.test(digest) && digest.length), [40, 64]);
  }
});

test("the page of an absent address speaks each language", () => {
  const missing = SAMPLE.get("/404.html") ?? "";
  for (const { lang, missing: text } of LOCALES) assert.ok(missing.includes(`<p lang="${lang}">${text} <a href="${lang === "en" ? "/" : `/${lang}/`}">`), lang);
});

test("what the map says never becomes markup", () => {
  const hostile = `<img src=x onerror=alert(1)>"'&`;
  const site = rendered((map) => {
    for (const note of [...map.arm9Notes.entries, ...map.overlay1Notes.entries]) {
      Object.assign(note, { summary: hostile, inputs: [hostile], outputs: [hostile], draws: [hostile], bench: hostile });
      note.origin.evidence = hostile;
    }
  });
  let shown = 0;
  for (const { path, html } of pagesIn(site)) {
    assert.ok(!html.includes("<img") && !/<[^>]*\sonerror=/.test(html.replaceAll(/"[^"]*"/g, '""')), path);
    shown += html.split("&lt;img src=x onerror=alert(1)&gt;&quot;'&amp;").length - 1;
  }
  assert.ok(shown > 20, String(shown));
  const { names, code: before } = sampleLibrary();
  const code = new Map(before).set("overlay1/0x021f0000", { state: "raw", file: "code/overlay1/0x021f0000.c", text: "a < b && c > d; <script>\n" });
  const html = render(dated(sampleAtlas(undefined, { names, code }), filesOf(written()))).get("/overlay1/0x021f0000/index.html") ?? "";
  assert.ok(html.includes("a &lt; b &amp;&amp; c &gt; d; &lt;script&gt;"));
});

test("a page holds no inline style or script, and asks no other host for anything", () => {
  for (const html of EVERY) {
    assert.doesNotMatch(html, /\sstyle=|<style|<iframe|<img|\son\w+=/i);
    for (const [tag] of html.matchAll(/<script[^>]*>/gi)) assert.match(tag, /^<script (?:type="application\/ld\+json"|src="\/assets\/(?:search|plan)\.[0-9a-f]{16}\.js" data-source="\/[^"]+" defer)>$/);
    assert.deepEqual(captures(html, /<link rel="stylesheet" href="([^"]+)">/g).map((href) => /^\/assets\/site\.[0-9a-f]{16}\.css$/.test(href)), [true]);
    for (const path of captures(html, /(?:src|data-source|rel="stylesheet" href)="([^"]+)"/g)) assert.ok(SAMPLE.has(path) || EMPTY.has(path), path);
  }
  for (const [path, script] of SAMPLE) {
    if (path.endsWith(".js")) assert.doesNotMatch(script, /HTML(?:Unsafe)?\b|\bwrite(?:ln)?\(|https?:\/\/(?!www\.w3\.org\/2000\/svg)/, path);
  }
});

test("every link inside the site leads somewhere", () => {
  for (const { path, html } of [...PAGES, { path: "/404.html", html: SAMPLE.get("/404.html") ?? "" }]) {
    for (const href of captures(html, /<a [^>]*?href="([^"]+)"/g)) {
      if (href.startsWith("https://")) continue;
      const [address = "", anchor] = href.split("#");
      const target = address === "" ? html : (SAMPLE.get(address.endsWith("/") ? `${address}index.html` : address) ?? assert.fail(`${path} leads to ${href}`));
      if (anchor !== undefined) assert.ok(target.includes(`id="${anchor}"`), `${path} leads to ${href}`);
    }
  }
});

test("every page names the holders of the rights and links the rest of the project in its language", () => {
  for (const { path, html } of PAGES) {
    const lang = /^\/(fr|ja)\//.exec(path)?.[1];
    const home = lang === undefined ? "/" : `/${lang}/`;
    const footer = html.slice(html.indexOf("<footer>"));
    for (const holder of ["ARMOR PROJECT", "BIRD STUDIO", "SQUARE ENIX", "SUGIYAMA KOBO"]) assert.ok(footer.includes(holder), `${path} ${holder}`);
    assert.deepEqual(captures(footer, /href="(https:[^"]+)"/g), [
      `https://play.dqmj1.wiki${home}`,
      `https://play.dqmj1.wiki${home}leaderboards`,
      `https://play.dqmj1.wiki${home}replays`,
      `https://play.dqmj1.wiki${home}status`,
      `https://dqmj1.wiki${home}project/`,
      "https://github.com/FantasmaGlad/playdqmj1-decomp",
      "https://codeberg.org/FantasmaGlad/playdqmj1-decomp",
      `https://music.dqmj1.wiki${home}`,
      `https://packages.dqmj1.wiki${home}`,
      "https://github.com/FantasmaGlad/playdqmj1-decomp/blob/main/docs/CONTRIBUTING.md",
      `https://security.dqmj1.wiki${home}`,
    ]);
    const { decompilation } = (LOCALES.find((locale) => locale.lang === (lang ?? "en")) ?? assert.fail(path)).footer.project;
    assert.ok(footer.includes(`<a href="${home}"${path === home ? ' aria-current="page"' : ""}>${decompilation}</a>`), path);
  }
});

test("the home page and the progress say in each language how many functions are drafts, with the count of the map", () => {
  const { raw } = tallyOf(LARGE.atlas.entries).functions;
  assert.ok(raw > 0);
  for (const locale of LOCALES) {
    for (const path of ["/", "/progress/"]) {
      const html = LARGE_SITE.get(`${pathOf(locale, path)}index.html`) ?? "";
      const [note = ""] = captures(html, /<p id="tally">([^<]+)<\/p>/g);
      assert.deepEqual(note.match(/\d[\d,\u202f]*/g), [amount(locale, raw)], `${locale.lang} ${path}`);
    }
  }
});

test("the home page says once how many functions are in C and how many are drafts", () => {
  const { raw } = tallyOf(LARGE.atlas.entries).functions;
  const c = progressOf(LARGE.atlas.entries).written;
  for (const locale of LOCALES) {
    const main = (LARGE_SITE.get(`${pathOf(locale)}index.html`) ?? "").split("<main")[1]?.split("</main>")[0] ?? "";
    const numbers = captures(main, />([^<>]+)</g).flatMap((text) => text.match(/\d+(?:[,.\u202f]\d+)*/g) ?? []);
    for (const count of [c, raw]) assert.equal(numbers.filter((number) => number === amount(locale, count)).length, 1, `${locale.lang} ${count}`);
  }
});

test("without a draft, no sentence counts the drafts", () => {
  const { atlas } = LARGE;
  const finished = { ...atlas, entries: atlas.entries.filter(({ code }) => code.state !== "raw") };
  for (const locale of LOCALES) {
    const { complete, drafts } = locale.tally;
    assert.ok(drafts.startsWith(complete) && drafts.length > complete.length, locale.lang);
    assert.equal(tallyNote(locale, finished), `<p id="tally">${escape(complete)}</p>`);
  }
});

test("without a map, the site says so and shows no figure", () => {
  assert.equal(pagesIn(EMPTY).length, 9);
  assert.ok((EMPTY.get("/index.html") ?? "").includes("This repository pins no map: there is no function to show."));
  for (const { html } of pagesIn(EMPTY)) assert.ok(!html.includes("<table") && !html.includes("<script src"));
});

test("a page, a file and a site that weigh too much are refused", () => {
  const dense = Array.from({ length: 4000 }, (_, rank) => digestOf(String(rank))).join("");
  assert.throws(() => weigh(new Map([["/a.html", "a".repeat(BUDGET.page + 1)]])), /\/a\.html: 1048577 bytes, 1048576 at most/);
  assert.throws(() => weigh(new Map([["/a.html", dense]])), /\/a\.html: \d+ bytes once compressed, 102400 at most/);
  assert.throws(() => weigh(new Map([["/assets/a.json", dense + [...dense].reverse().join("")]])), /\/assets\/a\.json: \d+ bytes once compressed, 204800 at most/);
  assert.throws(() => weigh(new Map([["/search/a.json", dense + [...dense].reverse().join("")]])), /\/search\/a\.json: \d+ bytes once compressed/);
  assert.throws(() => weigh(new Map([["/progress/a.svg", "a".repeat(BUDGET.image + 1)]])), /\/progress\/a\.svg: 2049 bytes, 2048 at most/);
  assert.throws(() => weigh(new Map([["/a.json", "a".repeat(BUDGET.file + 1)]])), /\/a\.json: 104857601 bytes, 104857600 at most/);
  const big = "a".repeat(BUDGET.file);
  assert.throws(() => weigh(new Map(["a", "b", "c", "d", "e"].map((name) => [`/${name}.json`, big]))), /the site weighs 524288000 bytes, 419430400 at most/);
  const { files, page: heaviest } = weigh(SAMPLE);
  assert.equal(files, SAMPLE.size);
  assert.equal(heaviest, Math.max(...EVERY.slice(0, PAGES.length).map((html) => Buffer.byteLength(html))));
});

test("ten thousand described functions stay within the budgets", () => {
  const { entries } = LARGE.atlas;
  const { site, sent } = weigh(LARGE_SITE);
  assert.ok(entries.length > 10_000 && entries.every(({ note }) => note !== undefined));
  assert.ok(site < BUDGET.site && sent < BUDGET.sentPage);
});

test("a text keeps the names it has no value for", () => {
  assert.equal(fill("{count} of {total}", { count: "3" }), "3 of {total}");
});
