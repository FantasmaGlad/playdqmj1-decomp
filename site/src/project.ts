import { readFileSync } from "node:fs";
import { join } from "node:path";
import { type Library, readLibrary } from "./code/library.ts";
import { type Atlas, buildAtlas } from "./map/atlas.ts";
import { type Files, readLock } from "./map/lock.ts";
import { readPinned } from "./map/source.ts";

const SITE = join(import.meta.dirname, "..");
const ROOT = join(SITE, "..");
export const PATHS = {
  root: ROOT,
  lock: join(ROOT, "map.lock"),
  cache: join(ROOT, ".map"),
  code: join(ROOT, "code"),
  public: join(SITE, "public"),
  output: join(SITE, "dist"),
  preview: join(SITE, "dist-preview"),
} as const;

export type Project = { readonly atlas: Atlas; readonly files: Files; readonly library: Library };

export function readProject(): Project {
  const lock = readLock(readFileSync(PATHS.lock, "utf8"));
  const files = readPinned(lock, PATHS.cache);
  const library = readLibrary(PATHS.code);
  return { atlas: buildAtlas(lock.revision, files, library), files, library };
}
