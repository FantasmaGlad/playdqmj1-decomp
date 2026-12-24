import { mkdirSync, writeFileSync } from "node:fs";
import { join } from "node:path";
import { checkCode, checkCoverage } from "../code/check.ts";
import { readLibrary } from "../code/library.ts";
import { buildAtlas } from "../map/atlas.ts";
import { readCheckout } from "../map/checkout.ts";
import { checkMeasure, MEASURES } from "../map/contract.ts";
import { digestOf, shown, writeLock } from "../map/lock.ts";
import { refuse } from "../map/refusal.ts";
import { PATHS } from "../project.ts";

const [folder] = process.argv.slice(2);
if (folder === undefined) refuse("usage: pnpm run advance <copy of playdqmj1-reverse>");
const { revision, files } = readCheckout(folder as string);
const library = readLibrary(PATHS.root);
const atlas = buildAtlas(revision, shown(files), library);
for (const { module, facts } of atlas.modules) {
  for (const kind of MEASURES) {
    const path = `map/${module}/${kind}.json`;
    const text = files.get(path);
    if (text !== undefined) checkMeasure(kind, text, path, facts);
  }
}
checkCode(atlas, library);
checkCoverage(atlas);
mkdirSync(PATHS.cache, { recursive: true });
for (const text of files.values()) writeFileSync(join(PATHS.cache, `${digestOf(text)}.json`), text);
writeFileSync(PATHS.lock, writeLock(revision, files));
console.log(`map.lock pins ${revision}: ${files.size} files, ${atlas.entries.length} functions`);
