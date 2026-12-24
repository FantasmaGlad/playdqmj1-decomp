import assert from "node:assert/strict";
import { existsSync, mkdirSync, readdirSync, writeFileSync } from "node:fs";
import type { ServerResponse } from "node:http";
import { join } from "node:path";
import { test } from "node:test";
import { readCheckout } from "../src/map/checkout.ts";
import { admitFile, digestOf, EMPTY_LOCK, readLock, writeLock } from "../src/map/lock.ts";
import { readPinned } from "../src/map/source.ts";
import { filesOf, REVISION, written } from "./fixture.ts";
import { commitAll, copyOfRepository, type Outcome, run, serve, temporary, write } from "./workspace.ts";

const files = filesOf(written());
const text = writeLock(REVISION, files);
const lock = readLock(text);
type Answer = (path: string, response: ServerResponse, asked: readonly string[]) => void;

const honest: Answer = (path, response) => {
  const content = files.get(path);
  response.writeHead(content === undefined ? 404 : 200).end(content);
};

async function download(answer: Answer, pinned = text, ...more: string[]): Promise<Outcome & { folder: string; asked: string[] }> {
  const folder = copyOfRepository("map");
  writeFileSync(join(folder, "map.lock"), pinned);
  const asked: string[] = [];
  let outcome: Outcome = { code: null, output: "" };
  await serve(
    (request, response) => {
      asked.push(request.url ?? "");
      answer((request.url ?? "").replace(`/${REVISION}/`, ""), response, asked);
    },
    async (origin) => {
      outcome = await run(folder, "scripts/fetch-map.sh", origin, ...more);
    },
  );
  return { ...outcome, folder, asked };
}
const cached = (folder: string): string[] => (existsSync(join(folder, ".map")) ? readdirSync(join(folder, ".map")) : []);

test("the lock lists each file of the map with its digest, in order", () => {
  assert.deepEqual(Object.keys(lock.files), [...files.keys()].sort());
  for (const [path, content] of files) assert.equal(lock.files[path], digestOf(content));
  assert.equal(readLock('{"schema": 1, "revision": null, "files": {}}'), EMPTY_LOCK);
});

test("a lock that says something else is refused", () => {
  const altered = (revision: unknown, listed: object): string => JSON.stringify({ schema: 1, revision, files: listed });
  const digest = digestOf("");
  assert.throws(() => readLock(altered(null, { "map/status.json": digest })), /files without a revision/);
  assert.throws(() => readLock(altered("main", { "map/status.json": digest })), /not a commit/);
  assert.throws(() => readLock(altered(REVISION, { "map/../secret": digest })), /not a file of the map/);
  assert.throws(() => readLock(altered(REVISION, { "map/status.json": "1" })), /no SHA-256 digest/);
  assert.throws(() => readLock(altered(REVISION, {})), /map\/status\.json is missing/);
  assert.throws(() => readLock('{"schema": 2, "revision": null, "files": {}}'), /schema, revision and files expected/);
});

test("the files of the lock are downloaded once and read back unchanged", async () => {
  const { code, output, folder, asked } = await download(honest);
  assert.equal(code, 0, output);
  assert.deepEqual(asked.sort(), [...files.keys()].map((path) => `/${REVISION}/${path}`).sort());
  assert.deepEqual(new Map([...readPinned(lock, join(folder, ".map"))].sort()), new Map([...files].sort()));
  assert.match((await run(folder, "scripts/fetch-map.sh", "http://127.0.0.1:1")).output, /6 files, 0 downloaded/);
});

test("a repository without a map downloads nothing", async () => {
  const { code, output, asked } = await download(honest, '{"schema": 1, "revision": null, "files": {}}');
  assert.deepEqual([code, output, asked], [0, "map.lock pins no map\n", []]);
});

test("a download that is not the pinned file is refused and leaves nothing behind", async () => {
  const large = "a".repeat(4096);
  const cases: [string, RegExp, Answer, string?][] = [
    ["another content", /is not the file that map\.lock pins/, (_, response) => response.writeHead(200).end("{}")],
    ["an absent file", /404[^]*cannot be downloaded/, (_, response) => response.writeHead(404).end()],
    ["a redirection", /is not the file that map\.lock pins/, (_, response) => response.writeHead(302, { location: "/elsewhere" }).end()],
    ["an announced size beyond the bound", /cannot be downloaded/, (_, response) => response.writeHead(200, { "content-length": "4096" }).end(large), "4095"],
    ["a hidden size beyond the bound", /cannot be downloaded/, (_, response) => void response.writeHead(200).write(large, () => response.end()), "4095"],
  ];
  for (const [name, cause, answer, bound] of cases) {
    const { code, output, folder, asked } = await download(answer, text, ...(bound === undefined ? [] : [bound]));
    assert.notEqual(code, 0, name);
    assert.match(output, cause, name);
    assert.deepEqual(cached(folder), [], name);
    assert.ok(!asked.includes("/elsewhere"), name);
  }
});

test("a server that fails for a moment is asked again", async () => {
  const { code, output, asked } = await download((path, response, all) => (all.length === 1 ? response.writeHead(503).end() : honest(path, response, all)));
  assert.equal(code, 0, output);
  assert.equal(asked.length, files.size + 1);
});

test("a lock with a hostile revision, path or digest asks for nothing", async () => {
  const pinned = (revision: string, path: string, digest: string): string => JSON.stringify({ schema: 1, revision, files: { [path]: digest } });
  const digest = digestOf("");
  for (const [hostile, cause] of [
    [pinned("../../other/main", "map/status.json", digest), /the revision is not a commit/],
    [pinned(`${REVISION}\n--output=x`, "map/status.json", digest), /the revision is not a commit/],
    [pinned(REVISION, "map/../../x.json", digest), /is not a file of the map/],
    [pinned(REVISION, "map/status.json", "../../x"), /is not a file of the map/],
  ] as const) {
    const { code, output, asked } = await download(honest, hostile);
    assert.notEqual(code, 0);
    assert.match(output, cause);
    assert.deepEqual(asked, []);
  }
});

test("an altered copy on this device is refused when it is read", () => {
  const cache = temporary("cache");
  assert.throws(() => readPinned(lock, cache), /not downloaded: run pnpm run map/);
  mkdirSync(cache, { recursive: true });
  for (const [path, digest] of Object.entries(lock.files)) writeFileSync(join(cache, `${digest}.json`), `${files.get(path)} `);
  assert.throws(() => readPinned(lock, cache), /map\/arm9\/facts\.json: digest [0-9a-f]{64}, map\.lock expects/);
  assert.throws(() => admitFile(lock, "map/arm7/facts.json", ""), /not in map\.lock/);
});

test("the map is read from the last commit of a copy, not from its open files", () => {
  const copy = temporary("copy");
  write(copy, [...files, ["map/README.md", "not a file of the map\n"]]);
  const revision = commitAll(copy, "2026-01-02");
  writeFileSync(join(copy, "map/status.json"), "changed");
  const read = readCheckout(copy);
  assert.equal(read.revision, revision);
  assert.deepEqual(new Map([...read.files].sort()), new Map([...files].sort()));
});
