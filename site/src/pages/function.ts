import { escape } from "../escape.ts";
import { CORE, MAP, SOURCE } from "../links.ts";
import { DEFAULT_LOCALE } from "../locales/index.ts";
import { amount } from "../locales/words.ts";
import { type Atlas, type CodeState, type Entry, holders, pathTo } from "../map/atlas.ts";
import type { Place } from "../map/contract.ts";
import { titleOf } from "../map/modules.ts";
import { code, link, shorten, terms } from "./html.ts";
import type { Page } from "./page.ts";

const locale = DEFAULT_LOCALE;
const REVIEWED: ReadonlySet<CodeState> = new Set(["done", "unreached", "reviewed"]);
const LONGEST_TITLE = 60;
const LONGEST_DESCRIPTION = 160;

const list = (items: readonly string[], kind: "ul" | "ol" = "ul"): string =>
  items.length === 0 ? "<p>None.</p>" : `<${kind}>\n${items.map((item) => `<li>${item}</li>`).join("\n")}\n</${kind}>`;
const section = (heading: string, content: string): string => `<section>\n<h2>${escape(heading)}</h2>\n${content}\n</section>`;
const reference = (entry: Entry): string => `${link(pathTo(entry), entry.name)} <span class="where">${titleOf(entry.module)}</span>`;

function called(atlas: Atlas, place: Place): string {
  const entry = atlas.entryAt(place);
  if (entry !== undefined) return reference(entry);
  const candidates = holders(atlas, place.address);
  const names = candidates.length === 0 ? "no located function" : candidates.map(reference).join(" or ");
  return `${code(place.address)} <span class="where">module not established</span>, ${names}`;
}

function reached(atlas: Atlas, place: Place): string {
  const { module, address } = place;
  if (module === null) return `${code(address)} <span class="where">module not established</span>`;
  const entry = atlas.entryAt(place);
  if (entry !== undefined) return reference(entry);
  const note = atlas.notesAt(place).find(({ kind }) => kind !== "function");
  const name = note === undefined ? "" : `${link(`/${module}/#note-${note.id}`, note.id)} `;
  return `${name}${code(address)} <span class="where">${titleOf(module)}</span>`;
}

function rust({ coreRevision }: Atlas, { note, status }: Entry): string {
  const written = note?.core;
  if (written === undefined) return "None.";
  if (status !== "written" && status !== "proven") return code(written);
  return link(`${CORE}/blob/${coreRevision}/${written.replace(/::.*$/, "")}`, written);
}

function identity(atlas: Atlas, entry: Entry): string {
  const { module, facts, note, origin, status } = entry;
  const { jpn } = facts.regions;
  const pairs: [string, string][] = [
    ["Module", link(`/${module}/`, titleOf(module))],
    ["European address", code(facts.address)],
    ["Size", `${amount(locale, facts.size)} bytes, ${facts.mode === "arm" ? "ARM" : "Thumb"} instructions`],
    ["Status", `<b>${locale.status[status].name}</b>. ${escape(locale.status[status].meaning)}`],
    ["Origin", `<b>${locale.origin[origin].name}</b>. ${escape(note?.origin.evidence ?? locale.origin[origin].meaning)}`],
    ["Rust equivalent", rust(atlas, entry)],
  ];
  if (note?.bench !== undefined) pairs.push(["Evidence", `Case ${code(note.bench)} of the ${link(`${MAP}/tree/${atlas.revision}/diff-harness`, "test bench")}`]);
  if (jpn !== undefined) pairs.push(["Japanese address", `${code(jpn.address)}, ${amount(locale, jpn.size)} bytes`]);
  return terms(pairs);
}

function linked(atlas: Atlas, entry: Entry): string {
  const targets = new Map(entry.facts.calls.flatMap((place) => {
    const target = atlas.entryAt(place);
    return target === undefined ? [] : [target.name, target.note?.id ?? target.name].map((name) => [name, pathTo(target)] as const);
  }));
  return entry.code.text
    .split(/\b([a-z]\w*)\b/)
    .map((part) => {
      const path = targets.get(part);
      return path === undefined ? escape(part) : link(path, part);
    })
    .join("");
}

function codeOf(atlas: Atlas, entry: Entry): string {
  const { state, file } = entry.code;
  if (file === undefined) {
    const reason = entry.origin === "game" ? locale.code.none.meaning : locale.origin[entry.origin].meaning;
    return section("Code", `<p>${escape(reason)}</p>`);
  }
  const { name, meaning } = locale.code[state];
  const heading = state === "raw" ? "Pseudocode" : "C";
  return section(
    heading,
    `<p class="state ${state}"><b>${name}</b>. ${escape(meaning)} ${link(`${SOURCE}/blob/main/${file}`, "Source file")}</p>
<pre tabindex="0" role="region" aria-label="${heading}"><code>${linked(atlas, entry)}</code></pre>`,
  );
}

function described({ note }: Entry): string[] {
  const parts = [["Inputs", note?.inputs, "ul"], ["Outputs", note?.outputs, "ul"], ["Random draws, in order", note?.draws, "ol"]] as const;
  return parts.flatMap(([heading, items, kind]) => (items === undefined ? [] : [section(heading, list(items.map(escape), kind))]));
}

export function functionPage(atlas: Atlas, entry: Entry): Page {
  const { module, name, facts, note, code: { state } } = entry;
  const lead = note?.summary ?? "No note describes this function.";
  const full = `${name} | ${titleOf(module)} | PlayDQMJ1`;
  const reviewed = REVIEWED.has(state);
  return {
    path: pathTo(entry),
    locale,
    translated: undefined,
    title: full.length <= LONGEST_TITLE ? full : name,
    description: shorten(`Function ${facts.address} of ${titleOf(module)}, Dragon Quest Monsters: Joker. ${lead}`, LONGEST_DESCRIPTION),
    main: [
      `<h1>${escape(name)}</h1>`,
      `<p class="lead">${escape(lead)}</p>`,
      identity(atlas, entry),
      codeOf(atlas, entry),
      ...described(entry),
      section(`Called by (${entry.callers.length})`, list(entry.callers.map(reference))),
      section(`Calls (${facts.calls.length})`, list(facts.calls.map((place) => called(atlas, place)))),
      section(`Indirect calls (${facts.indirect_calls.length})`, list(facts.indirect_calls.map(code))),
      section(`Data read (${facts.reads.length})`, list(facts.reads.map((place) => reached(atlas, place)))),
      section(`Data written (${facts.writes.length})`, list(facts.writes.map((place) => reached(atlas, place)))),
    ].join("\n"),
    indexed: reviewed,
    crumbs: [{ name: "Map", path: "/" }, { name: titleOf(module), path: `/${module}/` }, { name, path: pathTo(entry) }],
    kind: reviewed ? "article" : "website",
    islands: [],
  };
}
