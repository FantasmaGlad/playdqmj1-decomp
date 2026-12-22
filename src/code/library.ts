import { existsSync, readdirSync, readFileSync } from "node:fs";
import { join } from "node:path";
import { MODULES } from "../map/modules.ts";
import { admit } from "../map/refusal.ts";
import { readPseudocode, type Written } from "./rules.ts";

export type Library = ReadonlyMap<string, Written>;

const FUNCTION_FILE = new RegExp(`^(${MODULES.join("|")})/(0x[0-9a-f]{8})\\.c$`);
const HEADER_FILE = new RegExp(`^(?:pseudocode|(?:${MODULES.join("|")})/types)\\.h$`);

export function sourceFiles(folder: string): string[] {
  if (!existsSync(folder)) return [];
  return readdirSync(folder, { recursive: true, withFileTypes: true })
    .filter((entry) => !entry.isDirectory())
    .map((entry) => {
      const path = join(entry.parentPath, entry.name).slice(join(folder, "/").length);
      admit(entry.isFile(), () => `code/${path} is not a plain file`);
      return path;
    })
    .sort();
}

export function readLibrary(folder: string): Library {
  const library = new Map<string, Written>();
  for (const path of sourceFiles(folder)) {
    const named = FUNCTION_FILE.exec(path);
    admit(named !== null || HEADER_FILE.test(path), () => `code/${path} is neither <module>/<address>.c nor a header`);
    if (named !== null) library.set(`${named[1]}/${named[2]}`, readPseudocode(readFileSync(join(folder, path), "utf8"), `code/${path}`));
  }
  return library;
}
