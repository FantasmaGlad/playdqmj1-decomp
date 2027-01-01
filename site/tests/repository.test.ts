import assert from "node:assert/strict";
import { createHash } from "node:crypto";
import { existsSync, mkdtempSync, readdirSync, readFileSync, rmSync } from "node:fs";
import { tmpdir } from "node:os";
import { join } from "node:path";
import { after, test } from "node:test";
import { proofFile } from "../src/code/proof.ts";
import { SYMBOL_MODULES } from "../src/code/symbols.ts";
import { SITE, STYLE_GUIDE } from "../src/links.ts";
import { writeSite } from "../src/output.ts";
import { PATHS } from "../src/project.ts";
import { SAMPLE } from "./served.ts";

const folder = mkdtempSync(join(tmpdir(), "decomp-site-"));
after(() => rmSync(folder, { recursive: true, force: true }));
const filesIn = (root: string): string[] =>
  readdirSync(root, { recursive: true, withFileTypes: true })
    .filter((entry) => entry.isFile())
    .map((entry) => join(entry.parentPath, entry.name).slice(root.length))
    .sort();

test("the published folder holds the site, the unchanged files and nothing else", () => {
  writeSite(SAMPLE, folder, PATHS.public);
  assert.deepEqual(filesIn(folder), [...filesIn(PATHS.public), ...SAMPLE.keys()].sort());
  for (const [path, text] of SAMPLE) assert.equal(readFileSync(join(folder, path), "utf8"), text);
  writeSite(new Map(), folder, PATHS.public);
  assert.deepEqual(filesIn(folder), filesIn(PATHS.public));
  assert.throws(() => writeSite(SAMPLE, folder, PATHS.public), /holds something other than the site/);
  assert.deepEqual(filesIn(folder), filesIn(PATHS.public));
  assert.throws(() => writeSite(new Map([["/CNAME", "example.org"]]), join(folder, "new"), PATHS.public), /EEXIST/);
});

test("the unchanged files answer for the domain and for the search engines", () => {
  const read = (name: string): string => readFileSync(join(PATHS.public, name), "utf8");
  assert.equal(read("CNAME"), "reverse.dqmj1.wiki\n");
  assert.equal(read(".nojekyll"), "");
  const keys = filesIn(PATHS.public).filter((name) => /^\/[0-9a-f]{32}\.txt$/.test(name));
  assert.deepEqual(keys.map((name) => `/${read(name)}.txt`), keys);
  assert.equal(keys.length, 1);
});

test("the contact file names this site, and keeps the signature of the one that every site serves", () => {
  const contact = readFileSync(join(PATHS.public, ".well-known/security.txt"), "utf8");
  assert.ok(contact.includes("Canonical: https://reverse.dqmj1.wiki/.well-known/security.txt\n"));
  const digest = createHash("sha256").update(contact).digest("hex");
  assert.equal(digest, "1e843ac7acd5c91c0691b1710344e9f6a40156b69ce11607635600b55d1d7909", "a change needs another signature");
});

test("the contributing guide holds the section that the site names, and its links lead to files", () => {
  const folder = join(PATHS.root, "docs");
  const guide = readFileSync(join(folder, "CONTRIBUTING.md"), "utf8");
  const sections = [...guide.matchAll(/^## (.+)$/gm)].map(([, title = ""]) => title.toLowerCase().replaceAll(" ", "-"));
  assert.ok(sections.includes(new URL(STYLE_GUIDE).hash.slice(1)), STYLE_GUIDE);
  const links = [...guide.matchAll(/\]\((?!https:)([^)#]+)\)/g)].map(([, path = ""]) => path);
  assert.ok(links.length > 4);
  for (const path of links) assert.ok(existsSync(join(folder, path)), path);
});

test("the links of each README lead to files", () => {
  for (const name of ["README.md", "docs/README.fr.md", "docs/README.ja.md"]) {
    const file = join(PATHS.root, name);
    const links = [...readFileSync(file, "utf8").matchAll(/(?:\]\(|(?:src|href|srcset)=")(?!https?:|#)([^)"#\s]+)/g)].map(([, path = ""]) => path);
    assert.ok(links.length > 4, name);
    for (const path of links) assert.ok(existsSync(join(file, "..", path)), `${name}: ${path}`);
  }
});

test("each README leaves the number of functions in C to the progress page of its language", () => {
  for (const [name, page, count] of [
    ["README.md", "/progress/", /\d+ (?:other )?functions/],
    ["docs/README.fr.md", "/fr/progress/", /\d+ (?:autres )?fonctions/],
    ["docs/README.ja.md", "/ja/progress/", /関数 ?\d+ ?個/],
  ] as const) {
    const text = readFileSync(join(PATHS.root, name), "utf8");
    assert.ok(text.includes(`(https://reverse.dqmj1.wiki${page})`), name);
    assert.doesNotMatch(text, count, name);
    const [state = "", ...others] = text.split("\n\n").filter((part) => part.includes(`(https://reverse.dqmj1.wiki${page})`));
    assert.equal(others.length, 0, name);
    assert.doesNotMatch(state.replaceAll(/\]\([^)]*\)/g, "]"), /\p{N}/u, name);
  }
});

test("each README shows the image of its language, in both themes, and leads to the progress page", () => {
  for (const [name, lang, page, title] of [["README.md", "en", "/progress/", "Progress of the game in C"], ["docs/README.fr.md", "fr", "/fr/progress/", "Avancement du jeu en C"], ["docs/README.ja.md", "ja", "/ja/progress/", "ゲームの C 化の進み具合"]] as const) {
    const [picture = "", ...others] = readFileSync(join(PATHS.root, name), "utf8").split("\n\n").filter((part) => part.includes(".svg") && part.includes(`${SITE}/progress/`));
    assert.equal(others.length, 0, name);
    const [, href, dark, light, alt = ""] = /<a href="([^"]+)"><picture><source media="\(prefers-color-scheme: dark\)"\s+srcset="([^"]+)"><img\s+src="([^"]+)" alt="([^"]+)"><\/picture><\/a>/.exec(picture) ?? [];
    assert.deepEqual([href, dark, light], [page, `/progress/${lang}-dark.svg`, `/progress/${lang}.svg`].map((path) => SITE + path), name);
    for (const address of [dark, light]) assert.ok(SAMPLE.has((address ?? "").slice(SITE.length)), address);
    assert.equal(alt, title, name);
  }
});

test("each README says that the battle is written in C as long as none of its functions is a draft, and no longer", () => {
  const drafts = join(PATHS.root, "code", "overlay1");
  const written = !existsSync(drafts) || readdirSync(drafts).length === 0;
  for (const [name, sentence] of [
    ["README.md", "the whole battle module, written in C"],
    ["docs/README.fr.md", "le module de combat, entièrement écrit en C"],
    ["docs/README.ja.md", "C で書き終えたバトルのモジュール"],
  ] as const) assert.equal(readFileSync(join(PATHS.root, name), "utf8").includes(sentence), written, name);
});

test("each README says that the evidence is not published as long as none is, and no longer", () => {
  const texts = [
    ["README.md", /\bevidence\b[^.]*\bnot (?:yet )?published\b/g],
    ["docs/README.fr.md", /\bpreuves? [^.]*\bpas (?:encore )?publiées?(?!\p{L})/gu],
    ["docs/README.ja.md", /検証結果[^。]*公開していません/g],
  ] as const;
  const refusals = (published: boolean, read: (name: string) => string): string[] =>
    texts.filter(([name, sentence]) => (read(name).match(sentence)?.length ?? 0) !== (published ? 0 : 1)).map(([name]) => name);
  const all = texts.map(([name]) => name);
  const kept = (name: string): string => readFileSync(join(PATHS.root, name), "utf8");
  const saying = (name: string): string => ({ "README.md": "The evidence of those in C is not published.", "docs/README.fr.md": "La preuve de celles en C n'est pas publiée.", "docs/README.ja.md": "C で書いた関数の検証結果はまだ公開していません。" })[name] ?? assert.fail(name);
  assert.deepEqual([refusals(false, saying), refusals(true, saying)], [[], all]);
  assert.deepEqual([refusals(false, () => ""), refusals(true, () => "")], [all, []]);
  const published = SYMBOL_MODULES.some((module) => existsSync(join(PATHS.root, proofFile(module))));
  assert.deepEqual(refusals(published, kept), [], published ? "evidence is published: remove the sentence" : "no evidence is published: say it");
});
