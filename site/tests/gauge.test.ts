import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { test } from "node:test";
import { gaugeBar, gaugeImage, spansOf } from "../src/drawing/gauge.ts";
import { themesOf } from "../src/drawing/palette.ts";
import { escape } from "../src/escape.ts";
import { LOCALES, pathOf } from "../src/locales/index.ts";
import { amount, fill } from "../src/locales/words.ts";
import { percent } from "../src/record/game.ts";
import { CASES, countsOf, pageOf } from "./counts.ts";
import { captures, EMPTY, SAMPLE } from "./served.ts";

const css = readFileSync(new URL("../src/style.css", import.meta.url), "utf8");
const [light = {}, dark = {}] = captures(css, /:root \{([^}]+)\}/g).map((body) => Object.fromEntries([...body.matchAll(/--(\w+): (#[0-9a-f]+);/g)].map(([, name = "", color = ""]) => [name, color])));
const blockOf = (html: string): string => captures(html, /<section id="in-c">([^]*?)<\/section>/g)[0] ?? assert.fail("no block");
const near = (value: number, expected: number, what: string): void => assert.ok(Math.abs(value - expected) <= 0.11, `${what}: ${value}, not ${expected}`);

test("the block of the home page and of the progress gives the counts of the map, and the same ones", () => {
  const states = new Set<string>();
  for (const { site, game } of CASES) {
    const { all, bytes, c, cBytes } = countsOf(game);
    const proven = game.filter((row) => row.proven).length;
    states.add(proven === 0 ? "written" : proven === c ? "proven" : "both");
    for (const locale of LOCALES) {
      const [home, progress] = ["/", "/progress/"].map((path) => pageOf(site, locale, path));
      const block = blockOf(home ?? "");
      assert.equal(block, blockOf(progress ?? ""), locale.lang);
      const { heading, base, legend } = locale.gauge;
      assert.ok(block.includes(`<h2>${heading}</h2>\n<p class="share">${percent(locale, c, all)}</p>`), block);
      const values = { written: amount(locale, c), functions: amount(locale, all), bytes: percent(locale, cBytes, bytes) };
      assert.ok(block.includes(`<p>${escape(fill(base, values))}</p>`), block);
      const lines = proven === 0 ? [] : [fill(legend.proven, { count: amount(locale, proven) }), fill(legend.written, { count: amount(locale, c - proven) })];
      assert.deepEqual(captures(block, /<li><svg.*<\/svg>([^<]+)<\/li>/g), lines, locale.lang);
      const parts = [...block.matchAll(/<rect class="fill-(\w+)" x="([\d.]+)" width="([\d.]+)" height="12"/g)].map(([, kind, x, width]) => ({ kind, x: Number(x), width: Number(width) }));
      assert.deepEqual(parts.map(({ kind }) => kind), [...(proven > 0 ? ["proven"] : []), ...(proven < c ? ["written"] : [])]);
      near(parts[0]?.x ?? -1, 0, "start");
      near(parts.reduce((total, { width }) => total + width, 0), (1000 * c) / all, "end");
      if (proven > 0) near(parts[0]?.width ?? -1, (1000 * proven) / all, "proven");
    }
  }
  assert.deepEqual([...states].sort(), ["both", "proven", "written"]);
});

test("the block reads as a sentence in each language", () => {
  const texts = LOCALES.map((locale) => captures(blockOf(pageOf(SAMPLE, locale, "/")), />([^<>\n]+)</g).map((text) => text.replaceAll(/\s/g, " ")));
  assert.deepEqual(texts, [
    ["The game in C", "33%", "1 of the 3 functions of the game, and 53% of their bytes.", "Proven: 1", "Written, not proven yet: 0"],
    ["Le jeu en C", "33 %", "1 des 3 fonctions du jeu, et 53 % de leurs octets.", "Prouvées : 1", "Écrites, pas encore prouvées : 0"],
    ["C で書かれた部分", "33%", "ゲームの関数 3 個のうち 1 個、バイト数では 53% です。", "検証済み：1 個", "記述済み、未検証：0 個"],
  ]);
});

test("each language has its image in both themes, with the counts of the map and the colors of the site", () => {
  for (const { site, game } of CASES) {
    const { all, bytes, c, cBytes } = countsOf(game);
    const proven = game.filter((row) => row.proven).length;
    const paths = [...site.keys()].filter((path) => path.endsWith(".svg"));
    assert.deepEqual(paths.sort(), LOCALES.flatMap(({ lang }) => [`/progress/${lang}.svg`, `/progress/${lang}-dark.svg`]).sort());
    for (const locale of LOCALES) {
      for (const [name, theme] of [[locale.lang, light], [`${locale.lang}-dark`, dark]] as const) {
        const image = site.get(`/progress/${name}.svg`) ?? assert.fail(name);
        const { heading, base, legend } = locale.gauge;
        const sentence = escape(fill(base, { written: amount(locale, c), functions: amount(locale, all), bytes: percent(locale, cBytes, bytes) }));
        const lines = proven === 0 ? [] : [fill(legend.proven, { count: amount(locale, proven) }), fill(legend.written, { count: amount(locale, c - proven) })];
        assert.deepEqual(captures(image, /<text[^>]*>([^<]+)<\/text>/g), [percent(locale, c, all), heading, sentence, ...lines], name);
        assert.ok(image.includes(`<title>${heading}</title>\n<desc>${[percent(locale, c, all), sentence, ...lines].join(" ")}</desc>`), name);
        const parts = [...image.matchAll(/<rect x="([\d.]+)" y="29" width="([\d.]+)" height="10" fill="([^"]+)"/g)].map(([, x, width, fill]) => ({ x: Number(x), width: Number(width), fill }));
        assert.deepEqual(parts.map((part) => part.fill), [...(proven > 0 ? [theme["proven"]] : []), ...(proven < c ? [theme["written"]] : [])], name);
        near(parts[0]?.x ?? -1, 1, name);
        near(parts.reduce((total, { width }) => total + width, 0), (478 * c) / all, name);
        if (proven > 0) near(parts[0]?.width ?? -1, (478 * proven) / all, name);
        assert.ok(image.includes(`fill="${theme["line"]}" stroke="${theme["muted"]}"`) && image.includes(`font-size="13" fill="${theme["ink"]}">`), name);
        assert.doesNotMatch(image, /style|<script|<image|href|url\(|gradient|animate|\srx=/i);
      }
    }
  }
  assert.ok([...EMPTY.keys()].every((path) => !path.endsWith(".svg")));
});

test("a tiny part stays visible on the narrowest screen, and never hides its neighbor", () => {
  const narrowest = 254 / 1000;
  for (const [proven, written, whole] of [[0, 1, 4684], [1, 1, 4684], [1, 174, 4684], [173, 174, 4684], [1, 2, 100_000], [4683, 4684, 4684]] as const) {
    const { proven: cut, end } = spansOf({ proven, written, whole }, 1000, 6);
    if (proven > 0) assert.ok(cut * narrowest >= 1.5, `${proven} ${cut}`);
    if (proven < written) assert.ok((end - cut) * narrowest >= 1.5, `${written} ${end}`);
    assert.ok(end <= 1000);
  }
  assert.deepEqual(spansOf({ proven: 0, written: 0, whole: 0 }, 1000, 6), { proven: 0, end: 0 });
  assert.ok(!gaugeBar({ proven: 0, written: 0, whole: 5 }).includes("<rect"));
});

test("the texts of the image fit with a wide font, whatever the counts", () => {
  const { light: theme } = themesOf(css);
  const width = (text: string, size: number): number => [...text].reduce((total, char) => total + (/[\u3000-\u9fff\uff00-\uffefmw%]/.test(char) ? 1 : /[\s.,:]/.test(char) ? 0.36 : 0.62) * size, 0);
  for (const locale of LOCALES) {
    const count = amount(locale, 4684);
    const { heading, base, legend } = locale.gauge;
    const share = percent(locale, 99, 100);
    const image = gaugeImage({
      lang: locale.lang, heading, share, base: fill(base, { written: count, functions: count, bytes: share }),
      legend: [["proven", fill(legend.proven, { count })], ["written", fill(legend.written, { count })]],
      shares: { proven: 1, written: 2, whole: 4684 },
    }, theme);
    const texts = [...image.matchAll(/<text(?: x="(\d+)")? y="(\d+)"(?: font-size="(\d+)")?[^>]*>([^<]+)</g)].map(([, x = "0", y, size = "13", text = ""]) => ({ x: Number(x), y, end: Number(x) + width(text, Number(size)) }));
    const [first, title, sentence, proven, rest] = texts;
    assert.ok((first?.end ?? 480) + width(heading, 13) < 480 && title?.x === 480, locale.lang);
    assert.ok((sentence?.end ?? 481) <= 480 && (rest?.end ?? 481) <= 480, `${locale.lang} ${sentence?.end} ${rest?.end}`);
    assert.ok((proven?.end ?? 481) < 160, `${locale.lang} ${proven?.end}`);
    assert.ok(Buffer.byteLength(image) < 2048, `${Buffer.byteLength(image)} bytes`);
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
    assert.ok(!locale.tally.includes("{written}"));
  }
});
