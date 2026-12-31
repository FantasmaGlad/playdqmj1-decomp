import { bar } from "../drawing/bar.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { amount } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { titleOf } from "../map/modules.ts";
import { ORIGINS, presentIn, STATES, tallyOf, totalOf } from "../record/tally.ts";
import { gaugeSection } from "./gauge.ts";
import { link, table } from "./html.ts";
import type { Page } from "./page.ts";
import { tallyNote } from "./tally.ts";
import { checksOfC, writtenByModule, writtenByPart } from "./written.ts";

function byState(locale: Locale, atlas: Atlas): string {
  const { progress: { byState: heading }, state: names, table: heads } = locale;
  const { functions, bytes } = tallyOf(atlas.entries);
  const count = (value: number): { number: string } => ({ number: amount(locale, value) });
  return `<section id="by-state">
<h2>${escape(heading)}</h2>
${bar(functions)}
${table(
  heading,
  [heads.state, heads.meaning, heads.functions, heads.bytes],
  presentIn(STATES, functions).map((state) => [
    `<span class="marked">${swatch(state)}${escape(names[state].name)}</span>`,
    escape(names[state].meaning),
    count(functions[state]),
    count(bytes[state]),
  ]),
  [escape(heads.total), "", count(totalOf(functions)), count(totalOf(bytes))],
)}
</section>`;
}

function byOrigin(locale: Locale, atlas: Atlas): string {
  const { progress: { byOrigin: heading }, table: heads } = locale;
  const cells = (entries: Atlas["entries"]): { number: string }[] => {
    const { origin } = tallyOf(entries);
    return [...ORIGINS.map((each) => origin[each]), entries.length].map((value) => ({ number: amount(locale, value) }));
  };
  return `<section>
<h2>${escape(heading)}</h2>
${table(
  heading,
  [heads.module, ...ORIGINS.map((origin) => locale.origin[origin].name), heads.total],
  atlas.modules.map(({ module, entries }) => [link(`/${module}/`, titleOf(module)), ...cells(entries)]),
  [escape(heads.total), ...cells(atlas.entries)],
)}
</section>`;
}

export function progressPage(locale: Locale, atlas: Atlas): Page {
  const { progress, unpinned } = locale;
  const full = atlas.modules.length > 0;
  const facts = [
    gaugeSection(locale, atlas),
    tallyNote(locale, atlas),
    writtenByPart(locale, atlas),
    writtenByModule(locale, atlas),
    checksOfC(locale, atlas),
    byState(locale, atlas),
    byOrigin(locale, atlas),
  ];
  return {
    path: pathOf(locale, "/progress/"),
    locale,
    translated: "/progress/",
    title: progress.title,
    description: progress.description,
    main: [`<h1>${escape(progress.heading)}</h1>`, `<p class="lead">${escape(progress.lead)}</p>`, ...(full ? facts : [`<p>${escape(unpinned)}</p>`])].join("\n"),
    indexed: true,
    crumbs: [],
    kind: "website",
    islands: [],
  };
}
