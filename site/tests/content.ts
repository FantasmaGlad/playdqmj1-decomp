import { EMPTY_LIBRARY } from "../src/code/library.ts";
import { type Atlas, buildAtlas } from "../src/map/atlas.ts";
import { type Files, shown } from "../src/map/lock.ts";
import { dateOf, type Dates } from "../src/record/dates.ts";
import { type Content, pagesOf } from "../src/site.ts";
import { filesOf, sampleAtlas, written } from "./fixture.ts";

export const DAY = "2026-01-02";
export type Dated = Content & { readonly dates: Dates };

export function dated(atlas: Atlas, files: Files, day = DAY): Dated {
  const content = { atlas, files: shown(files) };
  return { ...content, dates: dateOf(pagesOf(content), {}, day) };
}

export const sample = (): Dated => dated(sampleAtlas(), filesOf(written()));
export const emptyContent = (): Dated => {
  const content = { atlas: buildAtlas(null, new Map(), EMPTY_LIBRARY), files: new Map() };
  return { ...content, dates: dateOf(pagesOf(content), {}, DAY) };
};
