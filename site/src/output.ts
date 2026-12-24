import { cpSync, existsSync, mkdirSync, readdirSync, rmSync, writeFileSync } from "node:fs";
import { dirname, join } from "node:path";
import { admit } from "./map/refusal.ts";

export function writeSite(site: ReadonlyMap<string, string>, folder: string, unchanged: string): void {
  const replaced = !existsSync(folder) || readdirSync(folder).length === 0 || existsSync(join(folder, "sitemap.xml"));
  admit(replaced, () => `${folder} holds something other than the site`);
  rmSync(folder, { recursive: true, force: true });
  cpSync(unchanged, folder, { recursive: true });
  for (const [path, text] of site) {
    const target = join(folder, path);
    mkdirSync(dirname(target), { recursive: true });
    writeFileSync(target, text, { flag: "wx" });
  }
}
