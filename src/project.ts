import { readFileSync } from "node:fs";
import { join } from "node:path";
import { type Library, readLibrary } from "./code/library.ts";
import { type Atlas, buildAtlas } from "./map/atlas.ts";
import { type Files, type Lock, readLock } from "./map/lock.ts";
import { readPinned } from "./map/source.ts";

const ROOT = join(import.meta.dirname, "..");
export const PATHS = {
  lock: join(ROOT, "map.lock"),
  cache: join(ROOT, ".map"),
  code: join(ROOT, "code"),
  history: join(ROOT, "src/record/history.json"),
  dates: join(ROOT, "src/record/dates.json"),
  public: join(ROOT, "public"),
  output: join(ROOT, "dist"),
  preview: join(ROOT, "dist-preview"),
} as const;

export type Project = { readonly atlas: Atlas; readonly files: Files; readonly library: Library };

export const pinnedLock = (): Lock => readLock(readFileSync(PATHS.lock, "utf8"));

export function readProject(): Project {
  const lock = pinnedLock();
  const files = readPinned(lock, PATHS.cache);
  const library = readLibrary(PATHS.code);
  return { atlas: buildAtlas(lock.revision, files, library), files, library };
}
