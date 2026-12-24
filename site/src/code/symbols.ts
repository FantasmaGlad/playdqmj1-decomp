import type { ModuleId } from "../map/modules.ts";
import { admit, refuse } from "../map/refusal.ts";

export const SYMBOL_MODULES = ["arm9", "arm9-itcm", "overlay0", "overlay1", "overlay2"] as const satisfies readonly ModuleId[];
export type SymbolModule = (typeof SYMBOL_MODULES)[number];
export type Names = ReadonlyMap<string, string>;

const LINE = /^([A-Za-z_]\w*) (0x[0-9a-f]{8})$/;
const RUNTIME = /^__aeabi_/;

export const symbolFile = (module: SymbolModule): string => `rom/eur/${module}.sym`;

export function readNames(read: (path: string) => string): Names {
  const names = new Map<string, string>();
  const taken = new Set<string>();
  for (const module of SYMBOL_MODULES) {
    const path = symbolFile(module);
    read(path).split("\n").slice(0, -1).forEach((line, rank) => {
      const [, name = "", address = ""] = LINE.exec(line) ?? refuse(`${path}:${rank + 1}: write <name> <address>`);
      if (RUNTIME.test(name)) return;
      const key = `${module}/${address}`;
      admit(!names.has(key) && !taken.has(name), () => `${path}:${rank + 1}: ${name} or its address is given twice`);
      names.set(key, name);
      taken.add(name);
    });
  }
  return names;
}
