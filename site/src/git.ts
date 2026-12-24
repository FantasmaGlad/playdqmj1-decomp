import { execFileSync } from "node:child_process";

const LARGEST_BYTES = 100 * 1024 * 1024;

export function git(folder: string, ...command: string[]): string {
  return execFileSync("git", ["-C", folder, ...command], {
    encoding: "utf8",
    maxBuffer: LARGEST_BYTES,
    timeout: 60_000,
    env: { ...process.env, TZ: "UTC" },
  });
}

export const dayOfCommit = (folder: string): string => git(folder, "show", "--no-patch", "--format=%cd", "--date=format-local:%F", "HEAD").trim();
