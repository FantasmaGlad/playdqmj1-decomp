import type { ModuleMap } from "../map/atlas.ts";
import { hex } from "../map/modules.ts";

export function symbols({ entries }: ModuleMap): string {
  return entries
    .map(({ name, facts: { mode, size, address } }) => `${name} kind:function(${mode},size=0x${size.toString(16)}) addr:${hex(Number(address))}\n`)
    .join("");
}
