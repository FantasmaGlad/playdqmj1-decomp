import { digestOf } from "../map/lock.ts";
import { admit } from "../map/refusal.ts";
import type { Page } from "../pages/page.ts";
import { admitDay } from "./day.ts";

export type Dated = { readonly changed: string; readonly digest: string };
export type Dates = Readonly<Record<string, Dated>>;

const digest = ({ title, description, main }: Page): string => digestOf(JSON.stringify([title, description, main])).slice(0, 16);
const indexed = (pages: readonly Page[]): Page[] => pages.filter((page) => page.indexed);

export function readDates(text: string): Dates {
  const dates = JSON.parse(text) as Dates;
  for (const [path, { changed }] of Object.entries(dates)) admitDay(changed, `dates ${path}`);
  return dates;
}

export function admitDates(pages: readonly Page[], dates: Dates): void {
  const known = new Set(indexed(pages).map(({ path }) => path));
  const stale = indexed(pages).filter((page) => dates[page.path]?.digest !== digest(page)).map(({ path }) => path);
  const gone = Object.keys(dates).filter((path) => !known.has(path));
  const first = [...stale, ...gone][0];
  admit(first === undefined, () => `${stale.length + gone.length} pages changed without their day, ${first} first: run pnpm run dates "$(date +%F)"`);
}

export function refreshDates(pages: readonly Page[], dates: Dates, day: string): Dates {
  admitDay(day, "dates");
  const refreshed = indexed(pages).map((page): [string, Dated] => {
    const before = dates[page.path];
    if (before?.digest === digest(page)) return [page.path, before];
    admit((before?.changed ?? "") <= day, () => `dates: ${page.path} already changed on ${before?.changed}`);
    return [page.path, { changed: day, digest: digest(page) }];
  });
  return Object.fromEntries(refreshed.sort(([one], [other]) => (one < other ? -1 : 1)));
}

export const writeDates = (dates: Dates): string => {
  const lines = Object.entries(dates).map(([path, dated]) => `  ${JSON.stringify(path)}: ${JSON.stringify(dated)}`);
  return `{\n${lines.join(",\n")}\n}\n`;
};
