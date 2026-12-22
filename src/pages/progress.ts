import { bar } from "../drawing/bar.ts";
import { curve } from "../drawing/curve.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale, Meaning } from "../locales/text.ts";
import { amount } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { STATUSES } from "../map/contract.ts";
import { titleOf } from "../map/modules.ts";
import type { Point } from "../record/history.ts";
import { type Tally, tallyOf, totalOf } from "../record/tally.ts";
import { type Head, link, table } from "./html.ts";
import type { Page } from "./page.ts";

function headOf(names: Readonly<Record<string, Meaning>>, kind: string): Head {
  const name = names[kind]?.name ?? kind;
  const status = STATUSES.find((each) => each === kind);
  return status === undefined ? name : { html: `<span class="marked" data-kind="${status}">${swatch(status)}${escape(name)}</span>` };
}

function counts(locale: Locale, atlas: Atlas, heading: string, part: keyof Tally, names: Readonly<Record<string, Meaning>>): string {
  const { module, total } = locale.table;
  const row = (tally: Tally): { number: string }[] =>
    [...Object.values(tally[part]), totalOf(tally[part])].map((count) => ({ number: amount(locale, count) }));
  const whole = tallyOf(atlas.entries);
  const kinds = Object.keys(whole[part]);
  const drawing = part === "status" ? `\n${bar(whole.status)}` : "";
  return `<section>
<h2>${escape(heading)}</h2>${drawing}
${table(
  heading,
  [module, ...kinds.map((kind) => headOf(names, kind)), total],
  atlas.modules.map((each) => [link(`/${each.module}/`, titleOf(each.module)), ...row(tallyOf(each.entries))]),
  [escape(total), ...row(whole)],
)}
</section>`;
}

function overTime(locale: Locale, points: readonly Point[]): string {
  const { progress, pseudocode, table: heads, status } = locale;
  const labels = {
    title: progress.curveLabel,
    reviewed: `${heads.pseudocode} (${pseudocode.reviewed.name})`,
    raw: `${heads.pseudocode} (${pseudocode.raw.name})`,
    proven: progress.proven,
  };
  const number = (count: number): { number: string } => ({ number: amount(locale, count) });
  const rows = points.toReversed().map((point) => [
    point.day,
    ...Object.values(point.status).map(number),
    number(totalOf(point.status)),
    number(point.pseudocode.reviewed),
    number(point.pseudocode.raw),
  ]);
  return `<section>
<h2>${escape(progress.curve)}</h2>
<p>${escape(progress.curveNote)}</p>
${curve(points, labels, (count) => amount(locale, count))}
${table(progress.curve, [heads.day, ...Object.values(status).map(({ name }) => name), heads.total, labels.reviewed, labels.raw], rows)}
</section>`;
}

export function progressPage(locale: Locale, atlas: Atlas, points: readonly Point[]): Page {
  const { progress, unpinned } = locale;
  const full = atlas.modules.length > 0;
  const facts = [
    counts(locale, atlas, progress.byStatus, "status", locale.status),
    counts(locale, atlas, progress.byPseudocode, "pseudocode", locale.pseudocode),
    counts(locale, atlas, progress.byOrigin, "origin", locale.origin),
    ...(points.length > 0 ? [overTime(locale, points)] : []),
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
    islands: points.length > 0 ? ["curve"] : [],
  };
}
