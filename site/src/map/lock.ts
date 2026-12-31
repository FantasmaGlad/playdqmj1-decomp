import { createHash } from "node:crypto";
import { MODULES } from "./modules.ts";
import { admit, refuse } from "./refusal.ts";

export type Lock = { readonly revision: string | null; readonly files: Readonly<Record<string, string>> };
export type Files = ReadonlyMap<string, string>;

export const EMPTY_LOCK: Lock = { revision: null, files: {} };
const FILE = new RegExp(`^map/(?:status|(?:${MODULES.join("|")})/(?:facts|notes|flow|accesses))\\.json$`);

export const digestOf = (content: string | Uint8Array): string => createHash("sha256").update(content).digest("hex");

export function isMapFile(path: string): boolean {
  return FILE.test(path);
}

export const shown = (files: Files): Files => new Map([...files].filter(([path]) => !/\/(?:status|flow|accesses)\.json$/.test(path)));

export function readLock(text: string): Lock {
  const lock = JSON.parse(text) as { schema?: unknown; revision?: unknown; files?: unknown };
  admit(Object.keys(lock).join() === "schema,revision,files" && lock.schema === 1, () => "map.lock: schema, revision and files expected");
  const { revision, files } = lock;
  if (typeof files !== "object" || files === null) refuse("map.lock: files expected");
  const entries = Object.entries(files as Record<string, unknown>);
  if (revision === null) {
    admit(entries.length === 0, () => "map.lock: files without a revision");
    return EMPTY_LOCK;
  }
  if (typeof revision !== "string" || !/^[0-9a-f]{40}$/.test(revision)) refuse("map.lock: the revision is not a commit");
  for (const [path, digest] of entries) {
    admit(isMapFile(path), () => `map.lock: ${path} is not a file of the map`);
    admit(typeof digest === "string" && /^[0-9a-f]{64}$/.test(digest), () => `map.lock: ${path} has no SHA-256 digest`);
  }
  admit(Object.hasOwn(files as object, "map/status.json"), () => "map.lock: map/status.json is missing");
  return { revision: revision as string, files: files as Record<string, string> };
}

export function writeLock(revision: string, files: Files): string {
  const digests = [...files].sort(([one], [other]) => (one < other ? -1 : 1)).map(([path, text]) => [path, digestOf(text)]);
  return `${JSON.stringify({ schema: 1, revision, files: Object.fromEntries(digests) }, null, 2)}\n`;
}

export function admitFile(lock: Lock, path: string, content: string | Uint8Array): void {
  const expected = lock.files[path] ?? refuse(`${path} is not in map.lock`);
  const read = digestOf(content);
  admit(read === expected, () => `${path}: digest ${read}, map.lock expects ${expected}`);
}
