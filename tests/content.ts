import { type Atlas, buildAtlas } from "../src/map/atlas.ts";
import type { Files } from "../src/map/lock.ts";
import { type Dates, refreshDates } from "../src/record/dates.ts";
import { addPoint, type Point } from "../src/record/history.ts";
import { type Content, pagesOf } from "../src/site.ts";
import { filesOf, sampleAtlas, written } from "./fixture.ts";

export const DAY = "2026-01-02";
export type Dated = Content & { readonly dates: Dates };

export function dated(atlas: Atlas, files: Files, earlier: readonly Point[] = [], day = DAY): Dated {
  const content = { atlas, files, points: addPoint(earlier, atlas, day) };
  return { ...content, dates: refreshDates(pagesOf(content), {}, day) };
}

export const sample = (): Dated => dated(sampleAtlas(), filesOf(written()));
export const emptyContent = (): Dated => {
  const content = { atlas: buildAtlas(null, new Map(), new Map()), files: new Map(), points: [] };
  return { ...content, dates: refreshDates(pagesOf(content), {}, DAY) };
};
