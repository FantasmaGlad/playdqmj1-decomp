import assert from "node:assert/strict";
import { chmodSync, cpSync, readdirSync, readFileSync, rmSync, statSync, writeFileSync } from "node:fs";
import type { IncomingMessage, ServerResponse } from "node:http";
import { join } from "node:path";
import { test } from "node:test";
import { digestOf, writeLock } from "../src/map/lock.ts";
import { PATHS } from "../src/project.ts";
import { filesOf, TREE, written } from "./fixture.ts";
import { commitAll, copyOfRepository, gitIn, run, serve, temporary, write } from "./workspace.ts";

const DRAW = "code/arm9/0x02000040.c";
const files = filesOf(written());
const HEADERS = {
  "strict-transport-security": "max-age=31536000",
  "x-content-type-options": "nosniff",
  "referrer-policy": "no-referrer",
  "content-security-policy":
    "default-src 'none'; script-src 'self'; style-src 'self'; img-src 'self'; connect-src 'self'; base-uri 'none'; form-action 'none'; frame-ancestors 'none'; require-trusted-types-for 'script'; trusted-types 'none'",
};

function mapped(name: string): { folder: string; map: string; revision: string } {
  const map = temporary("reverse");
  write(map, files);
  const revision = commitAll(map, "2026-01-02");
  const folder = copyOfRepository(name);
  cpSync(TREE, folder, { recursive: true });
  rmSync(join(folder, "raw"), { recursive: true });
  write(folder, [[DRAW, "#pragma pseudocode raw\nvoid FUN_02000040(void)\n{\n}\n"]]);
  return { folder, map, revision };
}

function pinned(name: string): ReturnType<typeof mapped> {
  const made = mapped(name);
  write(made.folder, [...files.values()].map((text) => [`.map/${digestOf(text)}.json`, text] as const));
  write(made.folder, [["map.lock", writeLock(made.revision, files)]]);
  return made;
}

const folderServer = (folder: string, headers: Readonly<Record<string, string>> = HEADERS, absent = 404) => (request: IncomingMessage, response: ServerResponse): void => {
  const asked = (request.url ?? "/").replace(/\?.*/, "");
  const path = readdirSync(folder, { recursive: true, encoding: "utf8" })
    .find((name) => [`/${name}`, `/${name}`.replace(/index\.html$/, "")].includes(asked) && statSync(join(folder, name)).isFile());
  response.writeHead(path === undefined ? absent : 200, headers).end(path === undefined ? "" : readFileSync(join(folder, path)));
};

test("the lock moves to the last commit of the map", async () => {
  const { folder, map, revision } = mapped("advance");
  const moved = await run(folder, "node", "site/src/commands/advance.ts", map);
  assert.equal(moved.code, 0, moved.output);
  assert.equal(readFileSync(join(folder, "map.lock"), "utf8"), writeLock(revision, files));
  assert.match((await run(folder, "node", "site/src/commands/check.ts")).output, /^code admitted: 1 done, /);
  const bare = await run(folder, "node", "site/src/commands/advance.ts");
  assert.equal(bare.code, 1);
  assert.match(bare.output, /usage: pnpm run advance <copy of playdqmj1-reverse>/);
});

test("the lock pins what the programs measured, once it follows its schema, and the site does not serve it", async () => {
  const { folder, map } = mapped("measures");
  const path = "map/overlay1/flow.json";
  const unread = { stack_arguments: [], uncertain_arguments: [], result: ["word"], result_read: "yes", result_high: [], result_high_read: "no", jumps: [], unreached: [], unusual_registers: [] };
  const routines = written().overlay1.functions.map(({ address }) => ({ address, arguments: ["r0"], ...unread }));
  const pin = async (content: object): Promise<{ code: number | null; output: string }> => {
    write(map, [[path, JSON.stringify(content)]]);
    commitAll(map, "2026-01-03");
    return run(folder, "node", "site/src/commands/advance.ts", map);
  };
  const flow = { schema: 1, module: "overlay1", functions: routines };
  assert.match((await pin({ ...flow, functions: routines.map((routine) => ({ ...routine, result: ["wide"] })) })).output, /flow\.json.*"wide" is not one of/);
  assert.match((await pin({ ...flow, functions: routines.slice(1) })).output, /flow\.json: its functions are not those of facts\.json/);
  assert.match((await pin({ ...flow, module: "overlay0" })).output, /flow\.json describes overlay0/);
  assert.ok(!readFileSync(join(folder, "map.lock"), "utf8").includes(path));
  write(map, [[path, JSON.stringify(flow)]]);
  const reached = "map/overlay1/accesses.json";
  const access = { at: "0x021f0044", base: { kind: "fixed", module: "overlay1", address: "0x021f0180" }, steps: [4], offset: "0x0", width: 2, signed: false, write: false };
  const accesses = written().overlay1.functions.map(({ address }, rank) => ({ address, accesses: rank === 0 ? [access, { ...access, signed: null, write: true }] : [] }));
  const pinAccesses = async (changed: object): Promise<{ code: number | null; output: string }> => {
    write(map, [[reached, JSON.stringify({ schema: 1, module: "overlay1", functions: accesses, ...changed })]]);
    commitAll(map, "2026-01-03");
    return run(folder, "node", "site/src/commands/advance.ts", map);
  };
  const wrong = [{ ...accesses[0], accesses: [{ ...access, write: "no" }] }, ...accesses.slice(1)];
  assert.match((await pinAccesses({ functions: wrong })).output, /accesses\.json.*write: boolean expected, "no" read/);
  const { code, output } = await pinAccesses({});
  assert.equal(code, 0, output);
  for (const pinnedPath of [path, reached]) assert.ok(readFileSync(join(folder, "map.lock"), "utf8").includes(pinnedPath));
  commitAll(folder, "2026-01-03");
  const site = temporary("site");
  assert.equal((await run(folder, "node", "site/src/build.ts", "--output", site)).code, 0);
  assert.deepEqual(readdirSync(join(site, "data/overlay1")).sort(), ["facts.json", "notes.json", "symbols.txt"]);
});

test("the code is that of the functions of the game in the pinned map, no more and no less", async () => {
  const { folder, map } = pinned("coverage");
  const commands = [["site/src/commands/check.ts"], ["site/src/commands/advance.ts", map]];
  const outcomes = async (): Promise<string[]> => {
    const found = [];
    for (const command of commands) {
      const { code, output } = await run(folder, "node", ...command);
      found.push(`${code} ${output}`);
    }
    return found;
  };
  for (const outcome of await outcomes()) assert.match(outcome, /^0 /);
  const text = readFileSync(join(folder, DRAW), "utf8");
  rmSync(join(folder, DRAW));
  for (const outcome of await outcomes()) assert.match(outcome, /^1 [^]*code\/arm9\/0x02000040\.c is missing: 1 functions of the game have neither C nor a draft/);
  write(folder, [[DRAW, text], ["code/arm9/0x02000000.c", text.replace("02000040", "02000000")]]);
  for (const outcome of await outcomes()) assert.match(outcome, /^1 [^]*code\/arm9\/0x02000000\.c: the origin of arm9\/0x02000000 in the map is sdk, not game/);
});

test("a function written in C, without its draft, is admitted on the tree that make check admits", async () => {
  const folder = copyOfRepository("shared");
  const shared = join(PATHS.root, "scripts/check/tests");
  const spare = "code/overlay1/0x021f00c0.c";
  cpSync(join(shared, "tree"), folder, { recursive: true });
  const map = readdirSync(join(shared, "map"), { recursive: true, encoding: "utf8" })
    .filter((path) => path.endsWith(".json"))
    .map((path) => [`map/${path}`, readFileSync(join(shared, "map", path), "utf8")] as const);
  write(folder, map.map(([, text]) => [`.map/${digestOf(text)}.json`, text] as const));
  write(folder, [["map.lock", writeLock("a".repeat(40), new Map(map))]]);
  const check = (): ReturnType<typeof run> => run(folder, "node", "site/src/commands/check.ts");
  assert.match((await check()).output, /^code admitted: 0 done, 0 unreached, 0 reviewed, 0 equal, 3 written, 1 raw, 0 none, /);
  const draft = readFileSync(join(folder, spare), "utf8");
  write(folder, [["code/overlay1/0x021f0040.c", draft]]);
  assert.match((await check()).output, /battle\/wheel\.c and code\/overlay1\/0x021f0040\.c hold the same function/);
  rmSync(join(folder, "code/overlay1/0x021f0040.c"));
  rmSync(join(folder, spare));
  assert.match((await check()).output, /0x021f00c0\.c is missing: 1 functions of the game have neither C nor a draft/);
});

test("a map must be a commit of main in its repository", async () => {
  const { folder, map, revision } = pinned("origin");
  const same = await run(folder, "scripts/check-map-origin.sh", `file://${map}`);
  assert.equal(same.code, 0, same.output);
  gitIn(map, ["checkout", "--quiet", "-b", "stranger"]);
  writeFileSync(join(map, "map/status.json"), "{}");
  const stranger = commitAll(map, "2026-01-03");
  gitIn(map, ["checkout", "--quiet", "main"]);
  writeFileSync(join(folder, "map.lock"), writeLock(stranger, files));
  const other = await run(folder, "scripts/check-map-origin.sh", `file://${map}`);
  assert.equal(other.code, 1);
  assert.match(other.output, new RegExp(`${stranger} is not a commit of main`));
  assert.notEqual(stranger, revision);
  assert.match((await run(copyOfRepository("bare"), "scripts/check-map-origin.sh", "file:///absent")).output, /map\.lock pins no map/);
});

test("the published dates are read, a failure stops the publication, and a fresh one leaves them aside", async () => {
  const output = join(temporary("dates"), "dates.json");
  const script = join(copyOfRepository("dates"), "site/scripts/published-dates.sh");
  let [status, body] = [200, '{"/": 1}'];
  const read = async (origin: string, ...before: string[]): Promise<{ code: number | null; output: string }> => run("/", "env", ...before, script, output, origin);
  await serve(
    (_, response) => void response.writeHead(status).end(body),
    async (origin) => {
      assert.equal((await read(origin)).code, 0);
      assert.equal(readFileSync(output, "utf8"), '{"/": 1}');
      for (const [code, text] of [[404, ""], [403, ""], [200, "{}"], [200, "[]"], [200, "<html>"]] as const) {
        [status, body] = [code, text];
        assert.notEqual((await read(origin)).code, 0, `${code} ${text}`);
      }
      status = 404;
      assert.match((await read(origin)).output, /answers 404: run the workflow by hand with fresh/);
      assert.equal((await read(origin, "FRESH=true")).code, 0);
      assert.equal(readFileSync(output, "utf8"), "{}\n");
    },
  );
  assert.match((await read("https://absent.invalid")).output, /answers nothing/);
});

test("a page keeps its day from one publication to the next, and the published site is compared whole", async () => {
  const { folder } = pinned("published");
  commitAll(folder, "2026-01-02");
  const site = temporary("site");
  const build = await run(folder, "node", "site/src/build.ts", "--output", site);
  assert.equal(build.code, 0, build.output);
  const sitemap = readFileSync(join(site, "sitemap.xml"), "utf8");
  assert.equal(sitemap.split("<lastmod>2026-01-02</lastmod>").length, 14);
  const next = commitAll(folder, "2026-02-03");
  const compare = async (headers: Readonly<Record<string, string>> = HEADERS, absent = 404, ...before: string[]): Promise<[number | null, string]> => {
    let outcome: [number | null, string] = [null, ""];
    await serve(folderServer(site, headers, absent), async (origin) => {
      const { code, output } = await run(folder, "env", ...before, "site/scripts/check-published.sh", origin);
      outcome = [code, output];
    });
    return outcome;
  };
  const [late, stale] = await compare();
  assert.equal(late, 1, stale);
  assert.match(stale, /site\/progress\.json \S+dist\/progress\.json/);
  assert.equal((await run(folder, "node", "site/src/build.ts", "--dates", join(site, "data/dates.json"), "--output", site)).code, 0);
  assert.equal(readFileSync(join(site, "sitemap.xml"), "utf8"), sitemap);
  assert.match(readFileSync(join(site, "progress.json"), "utf8"), new RegExp(`"commit": "${next}",\\n  "date": "2026-02-03"`));
  const [code, output] = await compare();
  assert.equal(code, 0, output);
  assert.match(output, /published files are those of the repository[^]*has its headers[^]*answers 404[^]*http leads to/);
  for (const refused of [".well-known", "progress"]) {
    write(folder, [["bin/find", `#!/usr/bin/env bash\n/usr/bin/find "$@"\n[ "$1" != ${refused} ]\n`]]);
    chmodSync(join(folder, "bin/find"), 0o755);
    const [cut, told] = await compare(HEADERS, 404, `PATH=${join(folder, "bin")}:${process.env["PATH"]}`);
    assert.notEqual(cut, 0, `${refused} ${told}`);
    assert.doesNotMatch(told, /published files are those/, refused);
  }
  write(folder, [["bin/find", `#!/usr/bin/env bash\nexec /usr/bin/find "$@"\n`], ["bin/sed", `#!/usr/bin/env bash\n[[ "$*" == *"<loc>"* ]] || exec /usr/bin/sed "$@"\n`]]);
  chmodSync(join(folder, "bin/sed"), 0o755);
  const [none, why] = await compare(HEADERS, 404, `PATH=${join(folder, "bin")}:${process.env["PATH"]}`);
  assert.equal(none, 1, why);
  assert.match(why, /sitemap\.xml names no page of https:/);
  const [weak, cause] = await compare({ ...HEADERS, "content-security-policy": "default-src *" });
  assert.equal(weak, 1);
  assert.match(cause, /has no header content-security-policy/);
  const { "strict-transport-security": _, ...others } = HEADERS;
  assert.match((await compare(others))[1], /has no header strict-transport-security/);
  assert.match((await compare(HEADERS, 200))[1], /an absent address answers 200/);
  for (const path of ["overlay1/index.html", "data/arm9/facts.json", "progress.json", "robots.txt", ".well-known/security.txt", "share/ja.png", "progress/fr-dark.svg"]) {
    const content = readFileSync(join(site, path));
    writeFileSync(join(site, path), Buffer.concat([content, Buffer.from(" ")]));
    assert.equal((await compare())[0], 1, path);
    writeFileSync(join(site, path), content);
  }
});

test("only the addresses whose day changed are announced, with the key of the site", async () => {
  const folder = copyOfRepository("announce");
  const line = (path: string, day: string): string => `  <url><loc>https://reverse.dqmj1.wiki${path}</loc><lastmod>${day}</lastmod></url>\n`;
  write(folder, [["old.xml", line("/", "2026-01-01") + line("/guide/", "2026-01-01") + line("/gone/", "2026-01-01")], ["new.xml", line("/", "2026-01-02") + line("/guide/", "2026-01-01") + line("/arm9/", "2026-01-02")]]);
  const bodies: string[] = [];
  await serve(
    (request, response) => {
      if (request.method === "GET") return folderServer(folder)(request, response);
      let body = "";
      request.on("data", (part: Buffer) => (body += part.toString())).on("end", () => void (bodies.push(body), response.writeHead(202).end()));
    },
    async (origin) => {
      const changed = await run(folder, "site/scripts/changed-addresses.sh", "new.xml", `${origin}/old.xml`);
      assert.equal(changed.output, "https://reverse.dqmj1.wiki/\nhttps://reverse.dqmj1.wiki/arm9/\n");
      assert.notEqual((await run(folder, "site/scripts/changed-addresses.sh", "new.xml", `${origin}/absent.xml`)).code, 0);
      const told = await run(folder, "bash", "-c", `printf '%s' "$1" | site/scripts/announce.sh reverse.dqmj1.wiki site/public "$2"`, "announce", changed.output, `${origin}/indexnow`);
      assert.match(told.output, /IndexNow answered 202/);
      assert.match((await run(folder, "bash", "-c", 'site/scripts/announce.sh reverse.dqmj1.wiki site/public "$1" < /dev/null', "announce", `${origin}/indexnow`)).output, /no address changed/);
    },
  );
  assert.equal(bodies.length, 1);
  const published = readdirSync(join(folder, "site/public")).find((name) => /^[0-9a-f]{32}\.txt$/.test(name));
  assert.deepEqual(JSON.parse(bodies[0] ?? ""), { host: "reverse.dqmj1.wiki", key: published?.slice(0, -4), urlList: ["https://reverse.dqmj1.wiki/", "https://reverse.dqmj1.wiki/arm9/"] });
  const publication = readFileSync(new URL("../../.github/workflows/pages.yml", import.meta.url), "utf8");
  assert.ok(publication.includes(" scripts/announce.sh reverse.dqmj1.wiki public <<< "));
  assert.ok(publication.includes("(scripts/changed-addresses.sh dist/sitemap.xml https://reverse.dqmj1.wiki/sitemap.xml)"));
});

test("a link that leaves the site must answer", async () => {
  const folder = copyOfRepository("links");
  await serve(
    (request, response) => void response.writeHead(request.url === "/broken" ? 410 : 200).end(),
    async (origin) => {
      const site = (link: string): void => write(folder, ["", "fr/", "ja/"].flatMap((lang) => ["", "progress/", "guide/"].map((path) => [`pages/${lang}${path}index.html`, `<a href="/inside/">x</a><a class="y" href="${origin}/${link}">z</a>\n`] as const)));
      site("fine");
      assert.equal((await run(folder, "site/scripts/check-links.sh", "pages")).code, 0);
      site("broken");
      const { code, output } = await run(folder, "site/scripts/check-links.sh", "pages");
      assert.equal(code, 1);
      assert.match(output, /\/broken answers 410/);
    },
  );
});
