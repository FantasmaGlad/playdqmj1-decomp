import type { Head } from "../git.ts";
import type { Atlas } from "../map/atlas.ts";
import { schemaText } from "../map/contract.ts";
import { validate } from "../map/schema.ts";
import { admitDay } from "../record/day.ts";
import { progressOf } from "../record/game.ts";

export const PROGRESS_FILE = "/progress.json";

export function progressFile(atlas: Atlas, { commit, day }: Head): [path: string, text: string][] {
  if (atlas.modules.length === 0) return [];
  const { functions, bytes, written, writtenBytes, proven, provenBytes } = progressOf(atlas.entries);
  const progress = {
    schema: 1,
    commit,
    date: day,
    game: { functions, bytes },
    in_c: { functions: written, bytes: writtenBytes },
    proven: { functions: proven, bytes: provenBytes },
  };
  admitDay(day, PROGRESS_FILE);
  validate(JSON.parse(schemaText("progress")) as Record<string, unknown>, progress, PROGRESS_FILE);
  return [[PROGRESS_FILE, `${JSON.stringify(progress, null, 2)}\n`]];
}
