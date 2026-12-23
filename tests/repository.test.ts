import assert from "node:assert/strict";
import { mkdtempSync, readdirSync, readFileSync, rmSync } from "node:fs";
import { tmpdir } from "node:os";
import { join } from "node:path";
import { after, test } from "node:test";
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
