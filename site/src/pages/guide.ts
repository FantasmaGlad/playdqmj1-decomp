import { moduleFile, schemaFile, SCHEMAS } from "../data/downloads.ts";
import { PROGRESS_FILE } from "../data/progress.ts";
import { escape } from "../escape.ts";
import { CONTRIBUTING, MAP, STYLE_GUIDE } from "../links.ts";
import { pathOf } from "../locales/index.ts";
import type { Locale, Meaning } from "../locales/text.ts";
import type { Atlas } from "../map/atlas.ts";
import { titleOf } from "../map/modules.ts";
import { EUROPEAN_ROM } from "../map/rom.ts";
import { code, link, terms } from "./html.ts";
import type { Page } from "./page.ts";

type Section = { readonly heading: string; readonly text: string };

const section = (id: string, { heading, text }: Section, more = ""): string =>
  `<section id="${id}">\n<h2>${escape(heading)}</h2>\n<p>${escape(text)}</p>${more === "" ? "" : `\n${more}`}\n</section>`;

const meanings = (words: Readonly<Record<string, Meaning>>): string =>
  terms(Object.values(words).map(({ name, meaning }) => [name, escape(meaning)]));

function files(locale: Locale, atlas: Atlas): string {
  const { downloads } = locale.guide;
  const perModule = (label: string, name: "facts.json" | "notes.json" | "symbols.txt"): [string, string] => {
    const modules = atlas.modules.filter(({ notes }) => name !== "notes.json" || notes.length > 0);
    return [label, modules.map(({ module }) => link(moduleFile(module, name), titleOf(module))).join(", ")];
  };
  const schemas = SCHEMAS.map((kind) => link(schemaFile(kind), `${kind}.schema.json`)).join(", ");
  const pinned: [string, string][] = [
    perModule(downloads.facts, "facts.json"),
    perModule(downloads.notes, "notes.json"),
    [downloads.progress, link(PROGRESS_FILE, "progress.json")],
    perModule(downloads.symbols, "symbols.txt"),
  ];
  const served = pinned.filter(([, links]) => links !== "" && atlas.revision !== null);
  return terms([...served, [downloads.schemas, schemas], ["Git", link(MAP, "playdqmj1-reverse")]]);
}

export function guidePage(locale: Locale, atlas: Atlas): Page {
  const { guide } = locale;
  return {
    path: pathOf(locale, "/guide/"),
    locale,
    translated: "/guide/",
    title: guide.title,
    description: guide.description,
    main: [
      `<h1>${escape(guide.heading)}</h1>`,
      `<p class="lead">${escape(guide.lead)}</p>`,
      section("address", guide.page),
      section("rom", guide.rom, terms(Object.entries(EUROPEAN_ROM).map(([name, digest]) => [name, code(digest)]))),
      section("state", guide.state, meanings(locale.state)),
      section("origin", guide.origin, meanings(locale.origin)),
      section("files", guide.downloads, files(locale, atlas)),
      section("contribute", guide.contribute, `<p>${link(STYLE_GUIDE, guide.contribute.style)}<br>${link(CONTRIBUTING, guide.contribute.rules)}</p>`),
    ].join("\n"),
    indexed: true,
    crumbs: [],
    kind: "website",
    islands: [],
  };
}
