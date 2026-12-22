import assert from "node:assert/strict";
import { execFileSync } from "node:child_process";
import { mkdirSync, mkdtempSync, readdirSync, rmSync, writeFileSync } from "node:fs";
import { createServer } from "node:http";
import type { AddressInfo } from "node:net";
import { tmpdir } from "node:os";
import { dirname, join } from "node:path";
import { after, test } from "node:test";
import { readCheckout } from "../src/map/checkout.ts";
import { admitFile, digestOf, EMPTY_LOCK, readLock, writeLock } from "../src/map/lock.ts";
import { fetchPinned, readPinned } from "../src/map/source.ts";
import { filesOf, REVISION, written } from "./fixture.ts";

const folder = mkdtempSync(join(tmpdir(), "decomp-lock-"));
after(() => rmSync(folder, { recursive: true, force: true }));
const files = filesOf(written());
const lock = readLock(writeLock(REVISION, files));

async function serve(content: ReadonlyMap<string, string>, use: (origin: string) => Promise<void>): Promise<string[]> {
  const asked: string[] = [];
  const server = createServer((request, response) => {
    asked.push(request.url ?? "");
    const text = content.get((request.url ?? "").replace(`/${REVISION}/`, ""));
    response.writeHead(text === undefined ? 404 : 200).end(text);
  });
  await new Promise<void>((done) => server.listen(0, "127.0.0.1", done));
  try {
    await use(`http://127.0.0.1:${(server.address() as AddressInfo).port}`);
  } finally {
    server.close();
  }
  return asked;
}

test("the lock lists each file of the map with its digest, in order", () => {
  assert.deepEqual(Object.keys(lock.files), [...files.keys()].sort());
  for (const [path, text] of files) assert.equal(lock.files[path], digestOf(text));
  assert.equal(readLock('{"schema": 1, "revision": null, "files": {}}'), EMPTY_LOCK);
});

test("a lock that says something else is refused", () => {
  const text = (revision: unknown, listed: object): string => JSON.stringify({ schema: 1, revision, files: listed });
  const digest = digestOf("");
  assert.throws(() => readLock(text(null, { "map/status.json": digest })), /files without a revision/);
  assert.throws(() => readLock(text("main", { "map/status.json": digest })), /not a commit/);
  assert.throws(() => readLock(text(REVISION, { "map/../secret": digest })), /not a file of the map/);
  assert.throws(() => readLock(text(REVISION, { "map/status.json": "1" })), /no SHA-256 digest/);
  assert.throws(() => readLock(text(REVISION, {})), /map\/status\.json is missing/);
  assert.throws(() => readLock('{"schema": 2, "revision": null, "files": {}}'), /schema, revision and files expected/);
});

test("the files of the lock are downloaded once and read back unchanged", async () => {
  const cache = join(folder, "whole");
  const asked = await serve(files, async (origin) => {
    assert.equal(await fetchPinned(lock, cache, origin), files.size);
    assert.equal(await fetchPinned(lock, cache, origin), 0);
  });
  assert.deepEqual(asked.sort(), [...files.keys()].map((path) => `/${REVISION}/${path}`).sort());
  assert.deepEqual(new Map([...readPinned(lock, cache)].sort()), new Map([...files].sort()));
});

test("an altered map is refused when it arrives and when it is read", async () => {
  const cache = join(folder, "altered");
  const altered = new Map(files).set("map/arm9/facts.json", `${files.get("map/arm9/facts.json")} `);
  await serve(altered, async (origin) => {
    await assert.rejects(fetchPinned(lock, cache, origin), /map\/arm9\/facts\.json: digest [0-9a-f]{64}, map\.lock expects/);
  });
  assert.deepEqual(readdirSync(folder).includes("altered") ? readdirSync(cache) : [], []);
  assert.throws(() => readPinned(lock, cache), /not downloaded: run pnpm run map/);
  mkdirSync(cache, { recursive: true });
  for (const [path, digest] of Object.entries(lock.files)) writeFileSync(join(cache, `${digest}.json`), altered.get(path) ?? "");
  assert.throws(() => readPinned(lock, cache), /map\/arm9\/facts\.json: digest/);
  assert.throws(() => admitFile(lock, "map/arm7/facts.json", ""), /not in map\.lock/);
});

test("a file that the server does not have stops the download", async () => {
  await serve(new Map(), async (origin) => {
    await assert.rejects(fetchPinned(lock, join(folder, "absent"), origin), /status 404/);
  });
});

test("a file larger than the bound stops the download", async () => {
  await serve(files, async (origin) => {
    await assert.rejects(fetchPinned(lock, join(folder, "large"), origin, 64), /map\/arm9\/facts\.json: larger than 64 bytes/);
  });
});

test("the map is read from the last commit of a copy, not from its open files", () => {
  const copy = join(folder, "copy");
  for (const [path, text] of files) {
    mkdirSync(dirname(join(copy, path)), { recursive: true });
    writeFileSync(join(copy, path), text);
  }
  writeFileSync(join(copy, "map/README.md"), "not a file of the map\n");
  const git = (...command: string[]): string =>
    execFileSync("git", ["-c", "user.name=test", "-c", "user.email=test@example.org", "-c", "core.hooksPath=/dev/null", "-c", "commit.gpgsign=false", "-C", copy, ...command], { encoding: "utf8" });
  git("init", "--quiet");
  git("add", ".");
  git("commit", "--quiet", "--message", "map");
  writeFileSync(join(copy, "map/status.json"), "changed");
  const read = readCheckout(copy);
  assert.equal(read.revision, git("rev-parse", "HEAD").trim());
  assert.deepEqual(new Map([...read.files].sort()), new Map([...files].sort()));
});
