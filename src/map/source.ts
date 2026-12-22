import { existsSync, mkdirSync, readFileSync, renameSync, writeFileSync } from "node:fs";
import { join } from "node:path";
import { MAP_FILES } from "../links.ts";
import { admitFile, type Files, type Lock } from "./lock.ts";
import { admit, refuse, Refusal } from "./refusal.ts";

const LARGEST_BYTES = 100 * 1024 * 1024;
const LONGEST_MS = 60_000;
const ATTEMPTS = 3;

const cached = (cache: string, digest: string): string => join(cache, `${digest}.json`);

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
    const file = cached(cache, digest);
    admit(existsSync(file), () => `${path} is not downloaded: run pnpm run map`);
    const bytes = readFileSync(file);
    admitFile(lock, path, bytes);
    files.set(path, decode(bytes, path));
  }
  return files;
}

async function body(response: Response, path: string, largest: number): Promise<Uint8Array> {
  const parts: Uint8Array[] = [];
  let size = 0;
  for await (const part of response.body ?? []) {
    size += part.length;
    admit(size <= largest, () => `${path}: larger than ${largest} bytes`);
    parts.push(part);
  }
  return Buffer.concat(parts);
}

async function download(address: string, path: string, largest: number): Promise<Uint8Array> {
  let cause = "";
  for (let attempt = 1; attempt <= ATTEMPTS; attempt++) {
    try {
      const response = await fetch(address, { redirect: "error", signal: AbortSignal.timeout(LONGEST_MS) });
      if (response.ok) return await body(response, path, largest);
      cause = `status ${response.status}`;
      await response.body?.cancel();
      if (response.status < 500) break;
    } catch (error) {
      if (error instanceof Refusal) throw error;
      cause = String(error);
    }
  }
  return refuse(`${address}: ${cause}`);
}

export async function fetchPinned(lock: Lock, cache: string, origin = MAP_FILES, largest = LARGEST_BYTES): Promise<number> {
  let fetched = 0;
  for (const [path, digest] of Object.entries(lock.files)) {
    const file = cached(cache, digest);
    if (existsSync(file)) continue;
    const bytes = await download(`${origin}/${lock.revision}/${path}`, path, largest);
    admitFile(lock, path, bytes);
    mkdirSync(cache, { recursive: true });
    writeFileSync(`${file}.part`, bytes);
    renameSync(`${file}.part`, file);
    fetched += 1;
  }
  return fetched;
}
