import { bytesByKind, PART_KINDS, type PartKind } from "../data/plan.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale, Meaning } from "../locales/text.ts";
import { amount } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { type ModuleId, titleOf } from "../map/modules.ts";
import { presentIn, STATES, sumBy, tallyOf, totalOf } from "../record/tally.ts";
import { gaugeSection } from "./gauge.ts";
import { link, table, terms } from "./html.ts";
import type { Page } from "./page.ts";
import { tallyNote } from "./tally.ts";

type Bytes = Readonly<Record<PartKind, number>>;
type ModuleBytes = { readonly module: ModuleId; readonly bytes: Bytes };

const kindOf = (locale: Locale, kind: PartKind): Meaning =>
  kind === "data" || kind === "unattributed" ? locale.plan[kind] : locale.state[kind];

function summary(locale: Locale, atlas: Atlas): string {
  const { functions } = tallyOf(atlas.entries);
  return `<div class="figures">\n${terms([
    [locale.home.functions, amount(locale, totalOf(functions))],
    [locale.state.outside.name, amount(locale, functions.outside)],
    [locale.state.unknown.name, amount(locale, functions.unknown)],
  ])}\n</div>`;
}

function search({ search: text, state }: Locale): string {
  const names = JSON.stringify(Object.fromEntries(STATES.map((each) => [each, state[each].name])));
  const labels = [["none", text.none], ["found", text.found], ["more", text.more], ["failed", text.failed], ["states", names]]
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

function plan(locale: Locale, kinds: readonly PartKind[]): string {
  const { plan: text } = locale;
  const legend = kinds.map((kind) => {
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
  const states = presentIn(STATES, tallyOf(atlas.entries).functions);
  const rows = atlas.modules.map(({ module, entries }) => {
    const { functions } = tallyOf(entries);
    return [
      link(`/${module}/`, titleOf(module)),
      escape(locale.modules[module]),
      { number: amount(locale, entries.length) },
      ...states.map((state) => ({ number: amount(locale, functions[state]) })),
    ];
  });
  return table(home.parts, [heads.module, heads.content, heads.functions, ...states.map((state) => locale.state[state].name)], rows);
}

function bytes(locale: Locale, modules: readonly ModuleBytes[], whole: Bytes, kinds: readonly PartKind[]): string {
  const { table: heads, plan: text } = locale;
  const cells = (row: Bytes): { number: string }[] => [...kinds.map((kind) => row[kind]), totalOf(row)].map((value) => ({ number: amount(locale, value) }));
  return table(
    text.heading,
    [heads.module, ...kinds.map((kind) => kindOf(locale, kind).name), heads.total],
    modules.map((row) => [link(`/${row.module}/`, titleOf(row.module)), ...cells(row.bytes)]),
    [escape(heads.total), ...cells(whole)],
  );
}

export function homePage(locale: Locale, atlas: Atlas): Page {
  const { home, unpinned } = locale;
  const full = atlas.modules.length > 0;
  const modules = atlas.modules.map((each) => ({ module: each.module, bytes: bytesByKind(each) }));
  const whole = sumBy(PART_KINDS, modules.flatMap((each) => PART_KINDS.map((kind) => [kind, each.bytes[kind]] as const)));
  const kinds = presentIn(PART_KINDS, whole);
  const facts = [
    gaugeSection(locale, atlas),
    tallyNote(locale, atlas),
    `<p id="more">${link(pathOf(locale, "/progress/"), home.more)}</p>`,
    summary(locale, atlas),
    search(locale),
    `<section>\n<h2>${escape(home.parts)}</h2>\n<p>${escape(home.partsNote)}</p>\n${parts(locale, atlas)}\n</section>`,
    plan(locale, kinds),
    bytes(locale, modules, whole, kinds),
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
