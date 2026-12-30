import { type Atlas, keyOf } from "../map/atlas.ts";
import { refuse } from "../map/refusal.ts";
import { partOf } from "../record/game.ts";
import type { Library } from "./library.ts";
import { checkDraft } from "./rules.ts";

export function checkCode(atlas: Atlas, library: Library): void {
  const entries = new Map(atlas.entries.map((entry) => [keyOf(entry.module, entry.facts.address), entry]));
  for (const [key, { state, file }] of library.code) {
    const { origin } = entries.get(key) ?? refuse(`${file}: the map has no function at ${key}`);
    if (origin !== "game") refuse(`${file}: the origin of ${key} in the map is ${origin}, not game`);
    if (state !== "raw") partOf(file);
  }
  const names = new Set([...atlas.entries.map(({ name }) => name), ...atlas.modules.flatMap(({ notes }) => notes.map(({ id }) => id))]);
  for (const entry of atlas.entries) if (entry.code.state === "raw") checkDraft(entry, names);
}

export function checkCoverage(atlas: Atlas): void {
  const missing = atlas.entries.filter(({ origin, code }) => origin === "game" && code.state === "none");
  const [first] = missing;
  if (first !== undefined) refuse(`code/${first.module}/${first.facts.address}.c is missing: ${missing.length} functions of the game have neither C nor a draft`);
}
