import assert from "node:assert/strict";
import type { Code } from "../src/code/library.ts";
import { pathOf } from "../src/locales/index.ts";
import type { Locale } from "../src/locales/text.ts";
import { MODULES } from "../src/map/modules.ts";
import { type Dated, dated, sample } from "./content.ts";
import { filesOf, sampleAtlas, sampleLibrary, written } from "./fixture.ts";
import { large } from "./large.ts";
import { captures, render } from "./served.ts";

export type Row = { readonly module: string; readonly size: number; readonly origin: string; readonly folder: string | undefined; readonly proven: boolean };
export type Counts = { readonly all: number; readonly bytes: number; readonly c: number; readonly cBytes: number };

export function rowsOf({ files, atlas }: Dated): Row[] {
  return MODULES.flatMap((module) => {
    const read = (name: string): string | undefined => files.get(`map/${module}/${name}.json`);
    const { functions } = JSON.parse(read("facts") ?? '{"functions":[]}') as { functions: { address: string; size: number }[] };
    const { entries } = JSON.parse(read("notes") ?? '{"entries":[]}') as { entries: { address: string; kind: string; origin: { value: string } }[] };
    const origins = new Map(entries.filter(({ kind }) => kind === "function").map(({ address, origin }) => [address, origin.value]));
    return functions.map(({ address, size }) => {
      const { state, file } = atlas.entryAt({ module, address })?.code ?? assert.fail(address);
      const folder = state === "raw" ? undefined : file?.split("/")[0];
      return { module, size, origin: origins.get(address) ?? "unknown", folder, proven: folder !== undefined && state !== "written" };
    });
  });
}

export function countsOf(rows: readonly Row[]): Counts {
  const bytes = (some: readonly Row[]): number => some.reduce((total, { size }) => total + size, 0);
  const inC = rows.filter(({ folder }) => folder !== undefined);
  return { all: rows.length, bytes: bytes(rows), c: inC.length, cBytes: bytes(inC) };
}

export const textIn = (html: string): string => captures(`>${html}<`, />([^<>]*)</g).join("");
export const tableIn = (html: string, id: string): string[][] =>
  captures(html.split(`<section id="${id}">`)[1]?.split("</section>")[0] ?? "", /<tr>(.*)<\/tr>/g).map((row) => captures(row, /<t[hd][^>]*>(.*?)<\/t[hd]>/g).map(textIn));
export const pageOf = (site: ReadonlyMap<string, string>, locale: Locale, path: string): string => site.get(`${pathOf(locale, path)}index.html`) ?? assert.fail(path);
export const paragraph = (html: string, id: string): string => textIn(captures(html, new RegExp(`<p id="${id}">(.*?)</p>`, "g"))[0] ?? assert.fail(id));

const restated = (states: Readonly<Record<string, Code["state"]>>): Dated => {
  const { names, code } = sampleLibrary();
  const picked = code.get("overlay1/0x021f0040") ?? assert.fail("sample");
  const changed = Object.entries(states).map(([address, state]): [string, Code] => [`overlay1/${address}`, { ...picked, state }]);
  return dated(sampleAtlas(undefined, { names, code: new Map([...code, ...changed]) }), filesOf(written()));
};
const CONTENTS = [sample(), restated({ "0x021f0040": "written" }), restated({ "0x021f0040": "equal" }), restated({ "0x021f0000": "written", "0x021f0040": "equal" }), large()];
export const CASES = CONTENTS.map((content) => ({ atlas: content.atlas, site: render(content), rows: rowsOf(content), game: rowsOf(content).filter(({ origin }) => origin === "game") }));
