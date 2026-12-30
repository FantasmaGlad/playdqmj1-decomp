import { bytesByKind, PART_KINDS, type PartKind } from "../data/plan.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale, Meaning } from "../locales/text.ts";
import { amount } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { titleOf } from "../map/modules.ts";
import { BRIEF_STATES, briefly, tallyOf, totalOf } from "../record/tally.ts";
import { gaugeSection } from "./gauge.ts";
import { link, table, terms } from "./html.ts";
import type { Page } from "./page.ts";
import { tallyNote } from "./tally.ts";

export const kindOf = (locale: Locale, kind: PartKind): Meaning =>
  kind === "data" || kind === "unattributed" ? locale.plan[kind] : locale.status[kind];

const headOf = ({ table: { code, written }, code: names }: Locale, state: (typeof BRIEF_STATES)[number]): string =>
  `${code} (${state === "c" ? written : names[state].name})`;

function summary(locale: Locale, atlas: Atlas): string {
  const code = briefly(tallyOf(atlas.entries));
  return `<div class="figures">\n${terms([
    [locale.home.functions, amount(locale, totalOf(code))],
    ...BRIEF_STATES.map((state): [string, string] => [headOf(locale, state), amount(locale, code[state])]),
  ])}\n</div>`;
}

function search({ search: text }: Locale): string {
  const labels = [["none", text.none], ["found", text.found], ["more", text.more], ["failed", text.failed]]
    .map(([name, label = ""]) => `data-${name}="${escape(label)}"`)
    .join(" ");
  return `<search id="search" ${labels}>
<h2>${escape(text.heading)}</h2>
<noscript><p>${escape(text.absent)}</p></noscript>
<div class="field" hidden>
<label for="query">${escape(text.label)}</label>
<input id="query" type="search" autocomplete="off" spellcheck="false" maxlength="80" aria-describedby="hint">
<p id="hint" class="hint">${escape(text.hint)}</p>
</div>
<p class="outcome" role="status"></p>
<ul class="results"></ul>
</search>`;
}

function plan(locale: Locale): string {
  const { plan: text } = locale;
  const legend = PART_KINDS.map((kind) => {
    const { name, meaning } = kindOf(locale, kind);
    return `<li data-kind="${kind}">${swatch(kind)}<span><b>${escape(name)}</b> ${escape(meaning)}</span></li>`;
  });
  const labels = [["choose", text.choose], ["scale", text.scale], ["size", text.size], ["failed", text.failed]]
    .map(([name, label = ""]) => `data-${name}="${escape(label)}"`)
    .join(" ");
  return `<section id="plan" ${labels}>
<h2>${escape(text.heading)}</h2>
<p>${escape(text.note)}</p>
<noscript><p>${escape(text.absent)}</p></noscript>
<ul class="legend kinds">
${legend.join("\n")}
</ul>
<div class="strips"></div>
</section>`;
}

function parts(locale: Locale, atlas: Atlas): string {
  const { table: heads, home } = locale;
  const rows = atlas.modules.map(({ module, entries }) => {
    const tally = briefly(tallyOf(entries));
    return [
      link(`/${module}/`, titleOf(module)),
      escape(locale.modules[module]),
      { number: amount(locale, entries.length) },
      ...BRIEF_STATES.map((state) => ({ number: amount(locale, tally[state]) })),
    ];
  });
  const all = briefly(tallyOf(atlas.entries));
  const total = [
    escape(heads.total),
    "",
    { number: amount(locale, atlas.entries.length) },
    ...BRIEF_STATES.map((state) => ({ number: amount(locale, all[state]) })),
  ];
  const states = BRIEF_STATES.map((state) => headOf(locale, state));
  return table(home.parts, [heads.module, heads.content, heads.functions, ...states], rows, total);
}

function bytes(locale: Locale, atlas: Atlas): string {
  const { table: heads, plan: text } = locale;
  const counts = atlas.modules.map((each) => ({ module: each.module, bytes: bytesByKind(each) }));
  const cells = (row: Record<PartKind, number>): { number: string }[] => [
    ...PART_KINDS.map((kind) => ({ number: amount(locale, row[kind]) })),
    { number: amount(locale, totalOf(row)) },
  ];
  const sum = Object.fromEntries(
    PART_KINDS.map((kind) => [kind, counts.reduce((total, row) => total + row.bytes[kind], 0)]),
  ) as Record<PartKind, number>;
  return table(
    text.heading,
    [heads.module, ...PART_KINDS.map((kind) => kindOf(locale, kind).name), heads.total],
    counts.map((row) => [link(`/${row.module}/`, titleOf(row.module)), ...cells(row.bytes)]),
    [escape(heads.total), ...cells(sum)],
  );
}

export function homePage(locale: Locale, atlas: Atlas): Page {
  const { home, unpinned } = locale;
  const full = atlas.modules.length > 0;
  const facts = [
    gaugeSection(locale, atlas),
    tallyNote(locale, atlas),
    `<p id="more">${link(pathOf(locale, "/progress/"), home.more)}</p>`,
    summary(locale, atlas),
    search(locale),
    `<section>\n<h2>${escape(home.parts)}</h2>\n<p>${escape(home.partsNote)}</p>\n${parts(locale, atlas)}\n</section>`,
    plan(locale),
    bytes(locale, atlas),
  ];
  return {
    path: pathOf(locale),
    locale,
    translated: "/",
    title: home.title,
    description: home.description,
    main: [`<h1>${escape(home.heading)}</h1>`, `<p class="lead">${escape(home.lead)}</p>`, ...(full ? facts : [`<p>${escape(unpinned)}</p>`])].join("\n"),
    indexed: true,
    crumbs: [],
    kind: "website",
    islands: full ? ["search", "plan"] : [],
  };
}
