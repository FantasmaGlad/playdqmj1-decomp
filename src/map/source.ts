import { existsSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { admitFile, type Files, type Lock } from "./lock.ts";
import { admit, refuse } from "./refusal.ts";

function decode(bytes: Uint8Array, path: string): string {
  try {
    return new TextDecoder("utf-8", { fatal: true, ignoreBOM: true }).decode(bytes);
  } catch {
    return refuse(`${path} is not UTF-8`);
  }
}

export function readPinned(lock: Lock, cache: string): Files {
  const files = new Map<string, string>();
  for (const [path, digest] of Object.entries(lock.files)) {
    const file = join(cache, `${digest}.json`);
    admit(existsSync(file), () => `${path} is not downloaded: run pnpm run map`);
    const bytes = readFileSync(file);
    admitFile(lock, path, bytes);
    files.set(path, decode(bytes, path));
  }
  return files;
}
