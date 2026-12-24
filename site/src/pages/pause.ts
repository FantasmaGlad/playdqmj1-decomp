import { escape } from "../escape.ts";
import type { Locale } from "../locales/text.ts";
import { amount, fill } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { briefly, tallyOf } from "../record/tally.ts";

export function pauseNote(locale: Locale, atlas: Atlas): string {
  const { c, raw } = briefly(tallyOf(atlas.entries));
  return `<p id="pause">${escape(fill(locale.pause, { written: amount(locale, c), drafts: amount(locale, raw) }))}</p>`;
}
