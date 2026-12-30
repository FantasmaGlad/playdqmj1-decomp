import { escape } from "../escape.ts";
import { BUGS, MERGED, SCENES } from "../links.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { amount, fill } from "../locales/words.ts";
import type { Atlas } from "../map/atlas.ts";
import { titleOf } from "../map/modules.ts";
import { byPart, percent, type Progress, progressOf, provenIn } from "../record/game.ts";
import { tallyOf } from "../record/tally.ts";
import { type Cell, link, table, terms } from "./html.ts";

const section = (id: string, heading: string, content: readonly string[]): string =>
  `<section id="${id}">\n<h2>${escape(heading)}</h2>\n${content.join("\n")}\n</section>`;

export function shareNote(locale: Locale, atlas: Atlas): string {
  const { functions, bytes, written, writtenBytes } = progressOf(atlas.entries);
  const text = fill(locale.home.share, { functions: percent(locale, written, functions), bytes: percent(locale, writtenBytes, bytes) });
  return `<p id="share">${escape(text)}<br>${link(pathOf(locale, "/progress/"), locale.home.more)}</p>`;
}

export function writtenByModule(locale: Locale, atlas: Atlas): string {
  const { byModule, heads } = locale.progress;
  const cells = ({ functions, bytes, written, writtenBytes }: Progress): Cell[] =>
    [
      amount(locale, written),
      amount(locale, functions),
      percent(locale, written, functions),
      amount(locale, writtenBytes),
      amount(locale, bytes),
      percent(locale, writtenBytes, bytes),
    ].map((number) => ({ number }));
  const modules = atlas.modules.map(({ module, entries }) => ({ module, progress: progressOf(entries) })).filter(({ progress }) => progress.functions > 0);
  const whole = progressOf(atlas.entries);
  const values = { game: amount(locale, whole.functions), unknown: amount(locale, tallyOf(atlas.entries).origin.unknown) };
  return section("c-by-module", byModule.heading, [
    `<p id="counted">${escape(fill(byModule.text, values))}</p>`,
    table(
      byModule.heading,
      [locale.table.module, heads.written, heads.game, heads.share, heads.writtenBytes, heads.gameBytes, heads.byteShare],
      modules.map(({ module, progress }) => [link(`/${module}/`, titleOf(module)), ...cells(progress)]),
      [escape(locale.table.total), ...cells(whole)],
    ),
  ]);
}

export function writtenByPart(locale: Locale, atlas: Atlas): string {
  const { byPart: text, heads } = locale.progress;
  const whole = progressOf(atlas.entries);
  const cells = ({ written, writtenBytes }: Progress): Cell[] =>
    [amount(locale, written), amount(locale, writtenBytes), percent(locale, writtenBytes, whole.bytes)].map((number) => ({ number }));
  return section("c-by-part", text.heading, [
    `<p>${escape(text.text)}</p>`,
    table(
      text.heading,
      [text.part, heads.written, heads.writtenBytes, heads.wholeShare],
      [...byPart(atlas.entries)].map(([part, progress]) => [escape(locale.parts[part]), ...cells(progress)]),
      [escape(locale.table.total), ...cells(whole)],
    ),
  ]);
}

export function checksOfC(locale: Locale, atlas: Atlas): string {
  const { checks, missing, follow } = locale.progress;
  const values = { proven: amount(locale, provenIn(atlas.entries)), written: amount(locale, progressOf(atlas.entries).written) };
  return [
    section("checks", checks.heading, [
      `<p>${escape(checks.text)}</p>`,
      `<ol>\n${checks.items.map((item) => `<li>${escape(item)}</li>`).join("\n")}\n</ol>`,
      `<p>${link(SCENES, checks.scenes)}</p>`,
    ]),
    section("missing", missing.heading, [
      terms([
        [missing.evidence.name, `<p id="evidence">${escape(fill(missing.evidence.text, values))}</p>`],
        [missing.console.name, escape(missing.console.text)],
      ]),
    ]),
    section("follow", follow.heading, [
      terms([
        [follow.changes, link(MERGED, follow.merged)],
        [follow.bugs, link(BUGS, follow.list)],
      ]),
    ]),
  ].join("\n");
}
