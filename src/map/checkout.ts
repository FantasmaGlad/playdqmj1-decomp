import { git } from "../git.ts";
import { type Files, isMapFile } from "./lock.ts";
import { admit } from "./refusal.ts";

export function readCheckout(folder: string): { readonly revision: string; readonly files: Files } {
  const revision = git(folder, "rev-parse", "HEAD").trim();
  const paths = git(folder, "ls-tree", "-r", "-z", "--name-only", revision, "map/").split("\0").filter(isMapFile);
  admit(paths.includes("map/status.json"), () => `${folder}: ${revision} has no map/status.json`);
  return { revision, files: new Map(paths.map((path) => [path, git(folder, "show", `${revision}:${path}`)])) };
}
