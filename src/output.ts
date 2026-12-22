import { cpSync, mkdirSync, rmSync, writeFileSync } from "node:fs";
import { dirname, join } from "node:path";

export function writeSite(site: ReadonlyMap<string, string>, folder: string, unchanged: string): void {
  rmSync(folder, { recursive: true, force: true });
  cpSync(unchanged, folder, { recursive: true });
  for (const [path, text] of site) {
    const target = join(folder, path);
    mkdirSync(dirname(target), { recursive: true });
    writeFileSync(target, text, { flag: "wx" });
  }
}
