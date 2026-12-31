import type { Atlas } from "../map/atlas.ts";
import { CONTRACT, schemaText } from "../map/contract.ts";
import type { Files } from "../map/lock.ts";
import type { ModuleId } from "../map/modules.ts";
import { symbols } from "./symbols.ts";

export const SCHEMAS = [...CONTRACT, "progress"] as const;
export const schemaFile = (kind: (typeof SCHEMAS)[number]): string => `/data/schema/${kind}.schema.json`;
export const moduleFile = (module: ModuleId, name: "facts.json" | "notes.json" | "symbols.txt"): string => `/data/${module}/${name}`;

export function downloads(atlas: Atlas, files: Files): Map<string, string> {
  const served = new Map([...files].map(([path, text]) => [path.replace(/^map\//, "/data/"), text]));
  for (const module of atlas.modules) served.set(moduleFile(module.module, "symbols.txt"), symbols(module));
  for (const kind of SCHEMAS) served.set(schemaFile(kind), schemaText(kind));
  return served;
}
