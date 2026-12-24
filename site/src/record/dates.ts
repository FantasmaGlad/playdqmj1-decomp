import { digestOf } from "../map/lock.ts";
import { admit } from "../map/refusal.ts";
import type { Page } from "../pages/page.ts";
import { admitDay } from "./day.ts";

export type Dated = { readonly changed: string; readonly digest: string };
export type Dates = Readonly<Record<string, Dated>>;

const digest = ({ title, description, main }: Page): string => digestOf(JSON.stringify([title, description, main])).slice(0, 16);

export function readDates(text: string): Dates {
  const dates = JSON.parse(text) as Dates;
  for (const [path, dated] of Object.entries(dates)) {
    admit(typeof dated?.changed === "string" && /^[0-9a-f]{16}$/.test(dated.digest), () => `dates: ${path} has no day or no digest`);
    admitDay(dated.changed, `dates: ${path}`);
  }
  return dates;
}

export function dateOf(pages: readonly Page[], published: Dates, day: string): Dates {
  admitDay(day, "dates");
  const dated = pages.filter((page) => page.indexed).map((page): [string, Dated] => {
    const before = published[page.path];
    if (before?.digest === digest(page)) return [page.path, before];
    const changed = before !== undefined && before.changed > day ? before.changed : day;
    return [page.path, { changed, digest: digest(page) }];
  });
  return Object.fromEntries(dated.sort(([one], [other]) => (one < other ? -1 : 1)));
}

export const writeDates = (dates: Dates): string => {
  const lines = Object.entries(dates).map(([path, dated]) => `  ${JSON.stringify(path)}: ${JSON.stringify(dated)}`);
  return `{\n${lines.join(",\n")}\n}\n`;
};
