import { type Gauge, gaugeBar, gaugeImage } from "../drawing/gauge.ts";
import { readThemes } from "../drawing/palette.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { LOCALES } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { amount, fill } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { percent, progressOf, provenIn } from "../record/game.ts";

export function gaugeOf(locale: Locale, atlas: Atlas): Gauge {
  const { functions, bytes, written, writtenBytes } = progressOf(atlas.entries);
  const proven = provenIn(atlas.entries);
  const { heading, base, legend } = locale.gauge;
  const values = { written: amount(locale, written), functions: amount(locale, functions), bytes: percent(locale, writtenBytes, bytes) };
  return {
    lang: locale.lang,
    heading,
    share: percent(locale, written, functions),
    base: fill(base, values),
    legend: proven === 0 ? [] : [
      ["proven", fill(legend.proven, { count: amount(locale, proven) })],
      ["written", fill(legend.written, { count: amount(locale, written - proven) })],
    ],
    shares: { proven, written, whole: functions },
  };
}

export function gaugeSection(locale: Locale, atlas: Atlas): string {
  const { heading, share, base, legend, shares } = gaugeOf(locale, atlas);
  const lines = legend.map(([kind, text]) => `<li>${swatch(kind)}${escape(text)}</li>`);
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
