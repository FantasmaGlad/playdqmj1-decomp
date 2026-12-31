import { type Gauge, gaugeBar, gaugeImage, patch } from "../drawing/gauge.ts";
import { readThemes } from "../drawing/palette.ts";
import { escape } from "../escape.ts";
import { LOCALES } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { amount, fill } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { percent, progressOf, provenIn } from "../record/game.ts";

export function gaugeOf(locale: Locale, atlas: Atlas): Gauge {
  const { functions, bytes, written, writtenBytes } = progressOf(atlas.entries);
  const proven = provenIn(atlas.entries);
  const { written: inC, proven: checked, legend } = locale.gauge;
  const shares = { proven, written, whole: functions };
  const values = { proven: amount(locale, proven), written: amount(locale, written), functions: amount(locale, functions), bytes: percent(locale, writtenBytes, bytes) };
  if (proven === 0) return { lang: locale.lang, heading: inC.heading, share: percent(locale, written, functions), base: fill(inC.base, values), legend: [], shares };
  return {
    lang: locale.lang,
    heading: checked.heading,
    share: percent(locale, proven, functions),
    base: fill(proven === written ? checked.all : checked.some, values),
    legend: [["proven", legend.proven], ...(proven === written ? [] : [["unproven", legend.unproven] as const])],
    shares,
  };
}

export function gaugeSection(locale: Locale, atlas: Atlas): string {
  const { heading, share, base, legend, shares } = gaugeOf(locale, atlas);
  const lines = legend.map(([kind, text]) => `<li>${patch(kind)}${escape(text)}</li>`);
  return `<section id="in-c">
<h2>${escape(heading)}</h2>
<p class="share">${escape(share)}</p>
${gaugeBar(shares)}
<p>${escape(base)}</p>${lines.length === 0 ? "" : `\n<ul class="legend">\n${lines.join("\n")}\n</ul>`}
</section>`;
}

export function gaugeImages(atlas: Atlas): [path: string, image: string][] {
  if (atlas.modules.length === 0) return [];
  const { light, dark } = readThemes();
  return LOCALES.flatMap((locale): [string, string][] => {
    const gauge = gaugeOf(locale, atlas);
    return [[`/progress/${locale.lang}.svg`, gaugeImage(gauge, light)], [`/progress/${locale.lang}-dark.svg`, gaugeImage(gauge, dark)]];
  });
}
