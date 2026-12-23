import { type ChildProcess, spawn, spawnSync } from "node:child_process";
import { cpSync, mkdirSync, mkdtempSync, rmSync, writeFileSync } from "node:fs";
import { createServer, type IncomingMessage, type ServerResponse } from "node:http";
import type { AddressInfo } from "node:net";
import { tmpdir } from "node:os";
import { dirname, join } from "node:path";
import { after } from "node:test";
import { EMPTY_LOCK } from "../src/map/lock.ts";
import { PATHS } from "../src/project.ts";
import { writeHistory } from "../src/record/history.ts";

export type Outcome = { readonly code: number | null; readonly output: string };

export function temporary(name: string): string {
  const folder = mkdtempSync(join(tmpdir(), `decomp-${name}-`));
  after(() => rmSync(folder, { recursive: true, force: true }));
  return folder;
}

export function write(folder: string, files: Iterable<readonly [string, string]>): void {
  for (const [path, text] of files) {
    mkdirSync(dirname(join(folder, path)), { recursive: true });
    writeFileSync(join(folder, path), text);
  }
}

export function gitIn(folder: string, command: readonly string[], environment: Readonly<Record<string, string>> = {}): string {
  const settings = ["user.name=test", "user.email=test@example.org", "core.hooksPath=/dev/null", "commit.gpgsign=false", "init.defaultBranch=main"];
  const done = spawnSync("git", ["-C", folder, ...settings.flatMap((setting) => ["-c", setting]), ...command], { encoding: "utf8", env: { ...process.env, ...environment } });
  if (done.status !== 0) throw new Error(done.stderr);
  return done.stdout.trim();
}

export function commitAll(folder: string, day: string): string {
  gitIn(folder, ["init", "--quiet"]);
  gitIn(folder, ["add", "--force", "."]);
  gitIn(folder, ["commit", "--quiet", "--allow-empty", "--message", day], { GIT_COMMITTER_DATE: `${day}T12:00:00Z` });
  return gitIn(folder, ["rev-parse", "HEAD"]);
}

export function copyOfRepository(name: string): string {
  const folder = temporary(name);
  for (const part of ["src", "schema", "scripts", "public", "code/pseudocode.h", "package.json"]) cpSync(join(PATHS.root, part), join(folder, part), { recursive: true });
  write(folder, [["map.lock", `${JSON.stringify({ schema: 1, ...EMPTY_LOCK }, null, 2)}\n`], ["src/record/history.json", writeHistory([])]]);
  return folder;
}

export async function run(folder: string, command: string, ...options: string[]): Promise<Outcome> {
  const child: ChildProcess = spawn(command, options, { cwd: folder, stdio: ["ignore", "pipe", "pipe"] });
  let output = "";
  for (const stream of [child.stdout, child.stderr]) stream?.on("data", (part: Buffer) => (output += part.toString()));
  const code = await new Promise<number | null>((done, fail) => child.on("error", fail).on("close", done));
  return { code, output };
}

export async function serve(answer: (request: IncomingMessage, response: ServerResponse) => void, use: (origin: string) => Promise<void>): Promise<void> {
  const server = createServer(answer);
  await new Promise<void>((done) => server.listen(0, "127.0.0.1", done));
  try {
    await use(`http://127.0.0.1:${(server.address() as AddressInfo).port}`);
  } finally {
    server.closeAllConnections();
    server.close();
  }
}
