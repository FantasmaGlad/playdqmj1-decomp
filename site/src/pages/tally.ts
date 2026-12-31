import { escape } from "../escape.ts";
import type { Locale } from "../locales/text.ts";
import { amount, fill } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { briefly, tallyOf } from "../record/tally.ts";

export function tallyNote(locale: Locale, atlas: Atlas): string {
  const { raw } = briefly(tallyOf(atlas.entries));
  const { drafts, complete } = locale.tally;
  return `<p id="tally">${escape(raw === 0 ? complete : fill(drafts, { drafts: amount(locale, raw) }))}</p>`;
}
