import { existsSync, readdirSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { MODULES } from "../map/modules.ts";
import { admit } from "../map/refusal.ts";
import { excerptsOf } from "./excerpt.ts";
import { proofFile, readStates, type WrittenState } from "./proof.ts";
import { readDraft } from "./rules.ts";
import { type Names, readNames, SYMBOL_MODULES } from "./symbols.ts";

export type Code = { readonly state: WrittenState | "raw"; readonly text: string; readonly file: string };
export type Library = { readonly names: Names; readonly code: ReadonlyMap<string, Code> };

export const EMPTY_LIBRARY: Library = { names: new Map(), code: new Map() };
const DRAFT = new RegExp(`^(${MODULES.join("|")})/(0x[0-9a-f]{8})\\.c$`);
const NOT_WRITTEN = new Set(["build", "code", "debug", "node_modules", "scripts", "site"]);

function filesIn(folder: string): string[] {
  if (!existsSync(folder)) return [];
  return readdirSync(folder, { recursive: true, withFileTypes: true })
    .filter((entry) => !entry.isDirectory())
    .map((entry) => {
      const path = join(entry.parentPath, entry.name).slice(join(folder, "/").length);
      admit(entry.isFile(), () => `${path} is not a plain file`);
      return path;
    })
    .sort();
}

function draftsOf(root: string): [string, Code][] {
  return filesIn(join(root, "code")).map((path) => {
    const file = `code/${path}`;
    const named = DRAFT.exec(path);
    admit(named !== null, () => `${file} is not named <module>/<address>.c`);
    return [`${named?.[1]}/${named?.[2]}`, { state: "raw", text: readDraft(readFileSync(join(root, file), "utf8"), file), file }];
  });
}

function sourcesOf(root: string): string[] {
  const folders = readdirSync(root, { withFileTypes: true }).filter((entry) => entry.isDirectory() && !entry.name.startsWith(".") && !NOT_WRITTEN.has(entry.name));
  return folders.flatMap(({ name }) => filesIn(join(root, name)).map((path) => `${name}/${path}`)).filter((path) => path.endsWith(".c")).sort();
}

function writtenIn(root: string, names: Names): [string, Code][] {
  const keys = new Map([...names].map(([key, name]) => [name, key]));
  const states = new Map(
    SYMBOL_MODULES.filter((module) => existsSync(join(root, proofFile(module))))
      .flatMap((module) => [...readStates(module, readFileSync(join(root, proofFile(module)), "utf8"))]),
  );
  return sourcesOf(root).flatMap((file) =>
    [...excerptsOf(readFileSync(join(root, file), "utf8"))].flatMap(([name, text]): [string, Code][] => {
      const key = keys.get(name);
      return key === undefined ? [] : [[key, { state: states.get(key) ?? "written", text, file }]];
    }),
  );
}

export function readLibrary(root: string): Library {
  const names = readNames((path) => readFileSync(join(root, path), "utf8"));
  const code = new Map(draftsOf(root));
  for (const [key, written] of writtenIn(root, names)) {
    const before = code.get(key);
    admit(before === undefined, () => `${written.file} and ${before?.file} hold the same function`);
    code.set(key, written);
  }
  return { names, code };
}
