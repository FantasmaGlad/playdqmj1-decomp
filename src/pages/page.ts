import type { Locale } from "../locales/text.ts";

export type Island = "search" | "plan" | "curve";
export type Crumb = { readonly name: string; readonly path: string };
export type Page = {
  readonly path: string;
  readonly locale: Locale;
  readonly translated: string | undefined;
  readonly title: string;
  readonly description: string;
  readonly main: string;
  readonly indexed: boolean;
  readonly crumbs: readonly Crumb[];
  readonly kind: "website" | "article";
  readonly islands: readonly Island[];
};
