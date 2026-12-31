import { moduleFile } from "../data/downloads.ts";
import { bar } from "../drawing/bar.ts";
import { swatch } from "../drawing/textures.ts";
import { escape } from "../escape.ts";
import { DEFAULT_LOCALE } from "../locales/index.ts";
import { amount } from "../locales/words.ts";
import { type Entry, type ModuleMap, pathTo } from "../map/atlas.ts";
import { hex, numberOf, titleOf } from "../map/modules.ts";
import { presentIn, standingOf, STATES, tallyOf } from "../record/tally.ts";
import { code, link, table, terms } from "./html.ts";
import type { Page } from "./page.ts";

const locale = DEFAULT_LOCALE;
const number = (value: number): string => amount(locale, value);

function facts({ facts: { image }, entries, module, notes }: ModuleMap): string {
  const start = numberOf(image.address);
  const { functions, bytes } = tallyOf(entries);
  const states = presentIn(STATES, functions).map((state) => `<span class="marked">${swatch(state)}${escape(locale.state[state].name)}: ${number(functions[state])} (${number(bytes[state])} bytes)</span>`);
  return terms([
    ["Addresses", `${code(image.address)} to ${code(hex(start + image.size - 1))}`],
    ["Size", `${number(image.size)} bytes, then ${number(image.zeroed)} set to zero`],
    ["SHA-256 of the European image", code(image.sha256)],
    ["Functions", number(entries.length)],
    ["By state", states.length === 0 ? "None." : states.join(" ")],
    [
      "Files",
      [
        link(moduleFile(module, "facts.json"), "facts.json"),
        ...(notes.length > 0 ? [link(moduleFile(module, "notes.json"), "notes.json")] : []),
        link(moduleFile(module, "symbols.txt"), "symbols.txt"),
      ].join(", "),
    ],
  ]);
}

function row(entry: Entry): (string | { number: string })[] {
  return [
    link(pathTo(entry), entry.name),
    code(entry.facts.address),
    { number: number(entry.facts.size) },
    escape(locale.origin[entry.origin].name),
    escape(locale.state[standingOf(entry)].name),
  ];
}

function otherNotes({ notes }: ModuleMap): string {
  const others = notes.filter(({ kind }) => kind !== "function");
  if (others.length === 0) return "";
  const rows = others.map(({ id, kind, address, summary }) => [`<span id="note-${id}">${code(id)}</span>`, kind, code(address), escape(summary)]);
  return `<section>\n<h2>Data and rules</h2>\n${table("Data and rules", ["Name", "Kind", "Address", "Description"], rows)}\n</section>`;
}

export function modulePage(module: ModuleMap): Page {
  const { entries } = module;
  const title = titleOf(module.module);
  const main = [
    `<h1>${title}</h1>`,
    `<p class="lead">${escape(locale.modules[module.module])}.</p>`,
    facts(module),
    bar(tallyOf(entries).functions),
    `<section>\n<h2>Functions</h2>\n${table(`Functions of ${title}`, ["Name", "Address", "Bytes", "Origin", "State"], entries.map(row))}\n</section>`,
    otherNotes(module),
  ];
  return {
    path: `/${module.module}/`,
    locale,
    translated: undefined,
    title: `${title}, Dragon Quest Monsters: Joker | PlayDQMJ1`,
    description: `The ${number(entries.length)} located functions of the module ${title}, with their address, size, origin and state.`,
    main: main.filter((part) => part !== "").join("\n"),
    indexed: true,
    crumbs: [{ name: "Map", path: "/" }, { name: title, path: `/${module.module}/` }],
    kind: "website",
    islands: [],
  };
}
