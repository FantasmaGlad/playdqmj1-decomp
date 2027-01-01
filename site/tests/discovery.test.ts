import assert from "node:assert/strict";
import { test } from "node:test";
import { robots } from "../src/crawlers.ts";
import { LOCALES, pathOf } from "../src/locales/index.ts";
import { MODULES } from "../src/map/modules.ts";
import { functionPage } from "../src/pages/function.ts";
import { modulePage } from "../src/pages/module.ts";
import { DAY, dated } from "./content.ts";
import { filesOf, sampleAtlas, sampleLibrary, written } from "./fixture.ts";
import { captures, page, PAGES, render, SAMPLE, SITE } from "./served.ts";

const one = (html: string, pattern: RegExp): string => {
  const found = captures(html, new RegExp(pattern, "g"));
  assert.equal(found.length, 1, String(pattern));
  return found[0] ?? "";
};
const structured = (html: string): Record<string, unknown>[] =>
  captures(html, /<script type="application\/ld\+json">([^<]+)<\/script>/g).map((text) => JSON.parse(text) as Record<string, unknown>);
const HIDDEN = '<meta name="robots" content="noindex">';
const TRANSLATED = ["/", "/progress/", "/guide/"];

test("only a page with something to say is offered to the search engines", () => {
  const shown = PAGES.filter(({ html }) => !html.includes(HIDDEN)).map(({ path }) => path).sort();
  assert.deepEqual(shown, [...TRANSLATED.flatMap((path) => LOCALES.map((locale) => pathOf(locale, path))), "/arm9/", "/overlay1/", "/overlay1/0x021f0040/", "/overlay2/"].sort());
  const listed = [...(SAMPLE.get("/sitemap.xml") ?? "").matchAll(/<url><loc>([^<]+)<\/loc><lastmod>([^<]+)<\/lastmod><\/url>/g)];
  assert.deepEqual(listed.map(([, url]) => url), shown.map((path) => `${SITE}${path}`));
  for (const [, , day] of listed) assert.equal(day, DAY);
  assert.ok((SAMPLE.get("/404.html") ?? "").includes(HIDDEN));
  assert.equal(robots, `User-agent: *\nAllow: /\n\nSitemap: ${SITE}/sitemap.xml\n`);
});

test("the page of a function is offered once its C is reviewed, not before", () => {
  const { names, code } = sampleLibrary();
  const written = code.get("overlay1/0x021f0040") ?? assert.fail("sample");
  for (const [state, offered] of [["done", true], ["unreached", true], ["reviewed", true], ["equal", false], ["written", false], ["raw", false]] as const) {
    const atlas = sampleAtlas(undefined, { names, code: new Map(code).set("overlay1/0x021f0040", { ...written, state }) });
    const entry = atlas.entryAt({ module: "overlay1", address: "0x021f0040" }) ?? assert.fail("sample");
    assert.equal(functionPage(atlas, entry).indexed, offered, state);
  }
});

test("a page names its address, its title and its description once, each its own", () => {
  for (const { path, html } of PAGES) {
    assert.equal(one(html, /<link rel="canonical" href="([^"]+)">/), `${SITE}${path}`);
    const [title, description] = [one(html, /<title>([^<]+)<\/title>/), one(html, /<meta name="description" content="([^"]+)">/)];
    const length = (text: string): number => text.replaceAll(/&\w+;/g, "&").length;
    assert.ok(length(title) <= 60, `${length(title)} ${title}`);
    assert.ok(length(description) >= 50 && length(description) <= 160, `${length(description)} ${description}`);
    const property = (name: string): string => one(html, new RegExp(`<meta property="${name}" content="([^"]+)">`));
    assert.deepEqual([property("og:url"), property("og:title"), property("og:description"), property("og:site_name")], [`${SITE}${path}`, title, description, "PlayDQMJ1"]);
  }
  for (const pattern of [/<title>([^<]+)<\/title>/, /<meta name="description" content="([^"]+)">/]) {
    assert.equal(new Set(PAGES.map(({ html }) => one(html, pattern))).size, PAGES.length);
  }
});

test("a translated page links each language, and a page in English alone claims none", () => {
  for (const { path, html } of PAGES) {
    const links = [...html.matchAll(/<link rel="alternate" hreflang="([^"]+)" href="([^"]+)">/g)].map(([, lang, href]) => [lang, href]);
    const plain = path.replace(/^\/(?:fr|ja)\//, "/");
    const expected = TRANSLATED.includes(plain) ? [...LOCALES.map((locale) => [locale.lang, `${SITE}${pathOf(locale, plain)}`]), ["x-default", `${SITE}${plain}`]] : [];
    assert.deepEqual(links, expected, path);
    assert.equal(html.includes('<html lang="en">'), plain === path, path);
  }
});

test("the home page names the site, and a reviewed function is an article", () => {
  assert.deepEqual(structured(page("/")).map((fact) => [fact["@type"], fact["name"], fact["url"]]), [["WebSite", "Dragon Quest Monsters Joker function map", `${SITE}/`]]);
  for (const path of ["/", "/overlay1/0x021f0040/"]) assert.deepEqual(structured(page(path))[0]?.["author"], { "@type": "Person", name: "FantasmaGlad", url: "https://github.com/FantasmaGlad" }, path);
  const [article, trail] = structured(page("/overlay1/0x021f0040/"));
  assert.equal(article?.["@type"], "TechArticle");
  assert.equal(article?.["url"], `${SITE}/overlay1/0x021f0040/`);
  assert.deepEqual((trail?.["itemListElement"] as { name: string; item: string }[]).map(({ name, item }) => [name, item]), [
    ["Map", `${SITE}/`],
    ["Overlay 1", `${SITE}/overlay1/`],
    ["pick_weighted_slot", `${SITE}/overlay1/0x021f0040/`],
  ]);
  assert.deepEqual(structured(page("/overlay1/0x021f0000/")), []);
});

test("a page never says when the work was done", () => {
  for (const { path, html } of PAGES) assert.doesNotMatch(html, /\b20\d{2}-\d{2}-\d{2}\b|\b(?:January|February|March|April|May|June|July|August|September|October|November|December|janvier|février|mars|avril|mai|juin|juillet|août|septembre|octobre|novembre|décembre) 20\d{2}\b|20\d{2} ?年|datetime=|dateModified|datePublished/, path);
});

test("the title of each module fits", () => {
  const [module] = sampleAtlas().modules;
  assert.ok(module !== undefined);
  for (const id of MODULES) {
    const { title } = modulePage({ ...module, module: id });
    assert.ok(title.length <= 60, `${title.length} ${title}`);
  }
});

test("the longest name still gives a page a title and a description", () => {
  const map = written();
  const long = `a${"b".repeat(62)}c`;
  const rename = (each: typeof map): void => {
    const note = each.arm9Notes.entries[0];
    if (note !== undefined) Object.assign(note, { id: long, summary: "word ".repeat(56).trim() });
  };
  rename(map);
  const html = render(dated(sampleAtlas(rename), filesOf(map))).get("/arm9/0x02000000/index.html") ?? "";
  assert.equal(one(html, /<title>([^<]+)<\/title>/), long);
  assert.ok(one(html, /<meta name="description" content="([^"]+)">/).length <= 160);
});
