import { renderSite } from "../src/site.ts";
import { type Dated, emptyContent, sample } from "./content.ts";
import { HEAD } from "./fixture.ts";

export const SITE = "https://reverse.dqmj1.wiki";

export type Served = { readonly path: string; readonly html: string };

export function pagesIn(site: ReadonlyMap<string, string>): Served[] {
  return [...site].filter(([path]) => path.endsWith("/index.html")).map(([path, html]) => ({ path: path.replace(/index\.html$/, ""), html }));
}

export const render = (content: Dated): Map<string, string> => renderSite(content, content.dates, HEAD);
export const SAMPLE = render(sample());
export const EMPTY = render(emptyContent());
export const PAGES = pagesIn(SAMPLE);
export const page = (path: string): string => SAMPLE.get(`${path}index.html`) ?? "";
export const captures = (text: string, pattern: RegExp): string[] => [...text.matchAll(pattern)].map(([, found = ""]) => found);
