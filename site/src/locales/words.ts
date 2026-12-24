import type { Locale } from "./text.ts";

export const fill = (text: string, values: Readonly<Record<string, string>>): string =>
  text.replace(/\{(\w+)\}/g, (whole, name: string) => values[name] ?? whole);

export const amount = (locale: Locale, value: number): string => new Intl.NumberFormat(locale.lang).format(value);
