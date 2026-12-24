import { readFileSync } from "node:fs";
import { admit } from "../map/refusal.ts";
import { validate } from "../map/schema.ts";
import { readJson } from "../map/text.ts";
import type { SymbolModule } from "./symbols.ts";

export const WRITTEN_STATES = ["done", "unreached", "reviewed", "equal", "written"] as const;
export type WrittenState = (typeof WRITTEN_STATES)[number];

type Proof = {
  readonly address: string;
  readonly verdict: string;
  readonly object: string;
  readonly reviewed: string | null;
  readonly scenes: readonly { readonly passages: number }[];
};

export const proofFile = (module: SymbolModule): string => `proof/${module}.json`;

export function stateOf({ verdict, object, reviewed, scenes }: Proof): WrittenState {
  if (verdict !== "equal") return "written";
  if (reviewed !== object) return "equal";
  if (scenes.length === 0) return "reviewed";
  return scenes.some(({ passages }) => passages > 0) ? "done" : "unreached";
}

export function readStates(module: SymbolModule, text: string): Map<string, WrittenState> {
  const path = proofFile(module);
  const content = readJson(text, path);
  const schema = readFileSync(new URL("../../../schema/proof.schema.json", import.meta.url), "utf8");
  validate(JSON.parse(schema) as Record<string, unknown>, content as never, path);
  const { module: named, entries } = content as { module: string; entries: Proof[] };
  admit(named === module, () => `${path}: it names the module ${named}`);
  return new Map(entries.map((entry) => [`${module}/${entry.address}`, stateOf(entry)]));
}
