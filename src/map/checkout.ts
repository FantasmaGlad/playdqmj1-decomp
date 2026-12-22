import { execFileSync } from "node:child_process";
import { type Files, isMapFile } from "./lock.ts";
import { admit } from "./refusal.ts";

const LARGEST_BYTES = 100 * 1024 * 1024;

export function readCheckout(folder: string): { readonly revision: string; readonly files: Files } {
  const git = (...command: string[]): string =>
    execFileSync("git", ["-C", folder, ...command], { encoding: "utf8", maxBuffer: LARGEST_BYTES, timeout: 60_000 });
  const revision = git("rev-parse", "HEAD").trim();
  const paths = git("ls-tree", "-r", "-z", "--name-only", revision, "map/").split("\0").filter(isMapFile);
  admit(paths.includes("map/status.json"), () => `${folder}: ${revision} has no map/status.json`);
  return { revision, files: new Map(paths.map((path) => [path, git("show", `${revision}:${path}`)])) };
}
