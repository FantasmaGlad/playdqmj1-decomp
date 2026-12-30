import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { test } from "node:test";
import { type Gauge, gaugeBar, gaugeImage } from "../src/drawing/gauge.ts";
import { themesOf } from "../src/drawing/palette.ts";
import { escape } from "../src/escape.ts";
import { DEFAULT_LOCALE, LOCALES, pathOf } from "../src/locales/index.ts";
import type { Locale } from "../src/locales/text.ts";
import { amount, fill } from "../src/locales/words.ts";
import { gaugeOf, gaugeSection } from "../src/pages/gauge.ts";
import { percent } from "../src/record/game.ts";
import { CASES, countsOf, pageOf, type Row } from "./counts.ts";
import { checkLayout, drawingOf, legendOf } from "./image.ts";
import { captures, EMPTY, SAMPLE } from "./served.ts";

const css = readFileSync(new URL("../src/style.css", import.meta.url), "utf8");
const [light = {}, dark = {}] = captures(css, /:root \{([^}]+)\}/g).map((body) => Object.fromEntries([...body.matchAll(/--(\w+): (#[0-9a-f]+);/g)].map(([, name = "", color = ""]) => [name, color])));
const blockOf = (html: string): string => captures(html, /(<section id="in-c">[^]*?<\/section>)/g)[0] ?? assert.fail("no block");
const near = (value: number, expected: number, what: string): void => assert.ok(Math.abs(value - expected) <= 0.11, `${what}: ${value}, not ${expected}`);
const STATES = ["none", "some", "all"] as const;
type State = (typeof STATES)[number];

type Expected = { readonly state: State; readonly heading: string; readonly share: string; readonly base: string; readonly legend: (readonly [kind: string, text: string])[]; readonly kinds: string[]; readonly ends: number[] };
function expectedOf(locale: Locale, game: readonly Row[]): Expected {
  const { all, bytes, c, cBytes } = countsOf(game);
  const proven = game.filter((row) => row.proven).length;
  const state = proven === 0 ? "none" : proven === c ? "all" : "some";
  const { gauge } = locale;
  const values = { proven: amount(locale, proven), written: amount(locale, c), functions: amount(locale, all), bytes: percent(locale, cBytes, bytes) };
  const legend = [["proven", gauge.legend.proven], ["unproven", gauge.legend.unproven]] as const;
  return {
    state,
    heading: state === "none" ? gauge.written.heading : gauge.proven.heading,
    share: percent(locale, state === "none" ? c : proven, all),
    base: fill(state === "none" ? gauge.written.base : gauge.proven[state], values),
    legend: { none: [], some: [...legend], all: [legend[0]] }[state],
    kinds: { none: ["written"], some: ["proven", "unproven"], all: ["proven"] }[state],
    ends: state === "some" ? [proven / all, c / all] : [c / all],
  };
}
const caseOf = (state: State): (typeof CASES)[number] => CASES.find(({ game }) => expectedOf(DEFAULT_LOCALE, game).state === state) ?? assert.fail(state);
const partsIn = (bar: string): { kind: string; x: number; width: number }[] =>
  [...bar.matchAll(/<rect class="fill-(\w+)" x="([\d.]+)" width="([\d.]+)" height="12"/g)].map(([, kind = "", x, width]) => ({ kind, x: Number(x), width: Number(width) }));

test("the block of the home page and of the progress gives the counts of the map, and the same ones", () => {
  const states = new Set<State>();
  for (const { site, game } of CASES) {
    for (const locale of LOCALES) {
      const [home = "", progress = ""] = ["/", "/progress/"].map((path) => blockOf(pageOf(site, locale, path)));
      assert.equal(home, progress, locale.lang);
      const { state, heading, share, base, legend, kinds, ends } = expectedOf(locale, game);
      states.add(state);
      assert.ok(home.startsWith(`<section id="in-c">\n<h2>${escape(heading)}</h2>\n<p class="share">${share}</p>\n<svg class="bar"`), home);
      assert.ok(home.includes(`</svg>\n<p>${escape(base)}</p>`), home);
      const lines = [...home.matchAll(/<li><svg class="swatch" viewBox="0 0 16 16" aria-hidden="true"><rect class="fill-(\w+)" width="16" height="16"\/><\/svg>([^<]+)<\/li>/g)];
      assert.deepEqual(lines.map(([, kind, text]) => [kind, text]), legend.map(([kind, text]) => [kind, escape(text)]), locale.lang);
      assert.equal(home.split("<li>").length - 1, legend.length);
      const parts = partsIn(home);
      assert.deepEqual(parts.map(({ kind }) => kind), kinds);
      parts.forEach(({ x, width }, rank) => {
        near(x, 1000 * (rank === 0 ? 0 : (ends[rank - 1] ?? -1)), "start");
        near(x + width, 1000 * (ends[rank] ?? -1), "end");
      });
      assert.deepEqual(captures(home, /<path class="cut" d="M([\d.]+) 0V12"\/>/g).map(Number), parts.slice(1).map(({ x }) => x));
    }
  }
  assert.deepEqual([...states].sort(), [...STATES].sort());
});

test("the block reads as a sentence in each language", () => {
  const texts = STATES.map((state) => LOCALES.map((locale) => captures(blockOf(pageOf(caseOf(state).site, locale, "/")), />([^<>\n]+)</g).map((text) => text.replaceAll(/\s/g, " "))));
  assert.deepEqual(texts, [
    [
      ["The game in C", "33%", "1 of the 3 functions of the game, and 53% of their bytes."],
      ["Le jeu en C", "33 %", "1 des 3 fonctions du jeu, et 53 % de leurs octets."],
      ["C で書かれた部分", "33%", "ゲームの関数 3 個のうち 1 個、バイト数では 53% です。"],
    ],
    [
      ["The game in C, proven", "33%", "Functions proven: 1, of 2 in C and 3 in the game.", "C proven equal to the original", "C written, not proven yet"],
      ["Le jeu en C, prouvé", "33 %", "Fonctions prouvées : 1, sur 2 en C et 3 dans le jeu.", "C prouvé égal à l’original", "C écrit, pas encore prouvé"],
      ["C で書かれた部分（検証済み）", "33%", "検証済みの関数は 1 個（C の関数 2 個、ゲーム全体 3 個のうち）", "元の関数との一致を検証した C", "未検証の C"],
    ],
    [
      ["The game in C, proven", "33%", "Functions proven: 1, all those in C, of 3 in the game.", "C proven equal to the original"],
      ["Le jeu en C, prouvé", "33 %", "Fonctions prouvées : 1, tout le C, sur 3 dans le jeu.", "C prouvé égal à l’original"],
      ["C で書かれた部分（検証済み）", "33%", "C の関数 1 個はすべて検証済み（ゲーム全体 3 個のうち）", "元の関数との一致を検証した C"],
    ],
  ]);
});

test("without evidence, the block and the image stay as they were", () => {
  const { site } = caseOf("none");
  assert.equal(blockOf(pageOf(site, DEFAULT_LOCALE, "/")), `<section id="in-c">
<h2>The game in C</h2>
<p class="share">33%</p>
<svg class="bar" viewBox="0 0 1000 12" preserveAspectRatio="none" aria-hidden="true"><rect class="fill-written" x="0" width="333.3" height="12"/></svg>
<p>1 of the 3 functions of the game, and 53% of their bytes.</p>
</section>`);
  assert.equal(site.get("/progress/en.svg"), `<svg xmlns="http://www.w3.org/2000/svg" xml:lang="en" width="480" height="64" viewBox="0 0 480 64" role="img" font-family="system-ui, -apple-system, 'Segoe UI', sans-serif" font-size="13" fill="#000">
<title>The game in C</title>
<desc>33% 1 of the 3 functions of the game, and 53% of their bytes.</desc>
<text y="20" font-size="22" font-weight="600">33%</text>
<text x="480" y="20" text-anchor="end">The game in C</text>
<rect x="0.5" y="28.5" width="479" height="11" fill="#d9d9d9" stroke="#595959"/>
<rect x="1" y="29" width="159.3" height="10" fill="#0e3d7e"/>
<text y="58">1 of the 3 functions of the game, and 53% of their bytes.</text>
</svg>
`);
});

test("each language has its image in both themes, with the counts of the map and the colors of the site", () => {
  for (const { site, game } of CASES) {
    const paths = [...site.keys()].filter((path) => path.endsWith(".svg"));
    assert.deepEqual(paths.sort(), LOCALES.flatMap(({ lang }) => [`/progress/${lang}.svg`, `/progress/${lang}-dark.svg`]).sort());
    for (const locale of LOCALES) {
      const { heading, share, base, legend, kinds, ends } = expectedOf(locale, game);
      const texts = [share, base, ...legend.map(([, text]) => text)];
      for (const [name, theme] of [[locale.lang, light], [`${locale.lang}-dark`, dark]] as const) {
        const image = site.get(`/progress/${name}.svg`) ?? assert.fail(name);
        assert.ok(image.startsWith(`<svg xmlns="http://www.w3.org/2000/svg" xml:lang="${locale.lang}" `), name);
        const drawing = drawingOf(image);
        checkLayout(drawing, name);
        assert.deepEqual(drawing.texts.map(({ text }) => text), [share, heading, ...texts.slice(1)], name);
        assert.ok(image.includes(`<title>${escape(heading)}</title>\n<desc>${escape(texts.join(" "))}</desc>`), name);
        assert.deepEqual(legendOf(drawing), legend.map(([kind, text]) => [theme[kind], text]), name);
        assert.deepEqual(drawing.parts.map((part) => part.fill), kinds.map((kind) => theme[kind]), name);
        drawing.parts.forEach(({ left, right }, rank) => {
          near(left, 1 + 478 * (rank === 0 ? 0 : (ends[rank - 1] ?? -1)), name);
          near(right, 1 + 478 * (ends[rank] ?? -1), name);
        });
        for (const { stroke } of drawing.cuts) assert.equal(stroke, theme["ground"], name);
        assert.ok(image.includes(`fill="${theme["line"]}" stroke="${theme["muted"]}"`) && image.includes(`font-size="13" fill="${theme["ink"]}">`), name);
        assert.doesNotMatch(image, /style|<script|<image|href|url\(|gradient|animate|\srx=/i);
      }
    }
  }
  assert.ok([...EMPTY.keys()].every((path) => !path.endsWith(".svg")));
});

test("a tiny part stays visible on a narrow screen, close to its share, and never hides its neighbor", () => {
  const { light: theme } = themesOf(css);
  const drawn = (shares: Gauge["shares"]): { name: string; widths: number[]; whole: number; scale: number; least: number }[] => [
    { name: "page", widths: partsIn(gaugeBar(shares)).map(({ width }) => width), whole: 1000, scale: 254 / 1000, least: 1.5 },
    { name: "image", widths: drawingOf(gaugeImage({ lang: "en", heading: "a", share: "b", base: "c", legend: [], shares }, theme)).parts.map(({ left, right }) => right - left), whole: 478, scale: 328 / 480, least: 1.3 },
  ];
  for (const [proven, written, functions] of [[0, 1, 4684], [1, 1, 4684], [1, 174, 4684], [173, 174, 4684], [1, 2, 100_000], [4683, 4684, 4684]] as const) {
    const counts = [proven, written - proven].filter((count) => count > 0);
    for (const { name, widths, whole, scale, least } of drawn({ proven, written, whole: functions })) {
      const what = `${name} ${proven} ${written} ${widths.join(" ")}`;
      assert.equal(widths.length, counts.length, what);
      widths.forEach((width, rank) => {
        assert.ok(width * scale >= least, what);
        if (counts[rank] === 1) assert.ok(width * scale <= 2.5, what);
      });
      assert.ok(widths.reduce((total, width) => total + width, 0) <= whole + 0.01, what);
    }
  }
  for (const whole of [0, 5]) assert.ok(!gaugeBar({ proven: 0, written: 0, whole }).includes("<rect"));
});

test("the texts of the image fit with a wide font, whatever the counts", () => {
  const { light: theme } = themesOf(css);
  for (const locale of LOCALES) {
    const count = amount(locale, 4684);
    const { written, proven, legend } = locale.gauge;
    const share = percent(locale, 99, 100);
    const values = { proven: count, written: count, functions: count, bytes: share };
    const both = [["proven", legend.proven], ["unproven", legend.unproven]] as const;
    for (const [heading, base, lines] of [[written.heading, written.base, []], [proven.heading, proven.some, both], [proven.heading, proven.all, both.slice(0, 1)]] as const) {
      const image = gaugeImage({ lang: locale.lang, heading, share, base: fill(base, values), legend: lines, shares: { proven: lines.length, written: 2, whole: 4684 } }, theme);
      checkLayout(drawingOf(image), `${locale.lang} ${base}`);
      assert.ok(Buffer.byteLength(image) < 2048, `${Buffer.byteLength(image)} bytes`);
    }
  }
});

test("a text that holds markup stays a text, in the page and in the image", () => {
  const hostile = '</text><b a="1">&';
  const gauge = { written: { heading: hostile, base: hostile }, proven: { heading: hostile, some: hostile, all: hostile }, legend: { proven: hostile, unproven: hostile } };
  const locale: Locale = { ...DEFAULT_LOCALE, gauge };
  const { atlas } = caseOf("some");
  const image = gaugeImage({ ...gaugeOf(locale, atlas), share: hostile }, themesOf(css).light);
  for (const [text, count] of [[gaugeSection(locale, atlas), 4], [image, 10]] as const) {
    assert.ok(!text.includes("<b "), text);
    assert.equal(text.split("&lt;/text&gt;&lt;b a=&quot;1&quot;&gt;&amp;").length - 1, count, text);
  }
});

test("a style without its two themes or without a color is refused", () => {
  assert.throws(() => themesOf(css.replace("@media (prefers-color-scheme: dark) {\n  :root", "@media (prefers-color-scheme: dark) {\n  html")), /style\.css does not hold two themes/);
  assert.throws(() => themesOf(css.replaceAll("--proven: #", "--proved: #")), /style\.css: a theme has no color proven/);
});

test("the home page leads to the progress once outside its menu, and says no count twice in a sentence", () => {
  for (const locale of LOCALES) {
    const main = pageOf(SAMPLE, locale, "/").split("<main")[1]?.split("</main>")[0] ?? "";
    assert.equal(main.split(`href="${pathOf(locale, "/progress/")}"`).length, 2, locale.lang);
    assert.ok(!Object.values(locale.tally).some((text) => text.includes("{written}")));
    for (const text of [locale.gauge.written.base, locale.gauge.proven.some, locale.gauge.proven.all]) {
      const places = text.match(/\{\w+\}/g) ?? [];
      assert.equal(new Set(places).size, places.length, text);
    }
  }
});
