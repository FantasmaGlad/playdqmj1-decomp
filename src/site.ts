import { type Assets, buildAssets } from "./assets.ts";
import { robots, sitemap } from "./crawlers.ts";
import { downloads } from "./data/downloads.ts";
import { planData } from "./data/plan.ts";
import { searchIndex } from "./data/search.ts";
import { LOCALES } from "./locales/index.ts";
import type { Atlas } from "./map/atlas.ts";
import type { Files } from "./map/lock.ts";
import { admit } from "./map/refusal.ts";
import { functionPage } from "./pages/function.ts";
import { guidePage } from "./pages/guide.ts";
import { homePage } from "./pages/home.ts";
import { renderPage } from "./pages/layout.ts";
import { renderMissing } from "./pages/missing.ts";
import { modulePage } from "./pages/module.ts";
import type { Page } from "./pages/page.ts";
import { progressPage } from "./pages/progress.ts";
import { type Dates, writeDates } from "./record/dates.ts";
import { admitHistory, type Point } from "./record/history.ts";

export type Content = { readonly atlas: Atlas; readonly files: Files; readonly points: readonly Point[] };

export function pagesOf({ atlas, points }: Content): Page[] {
  return [
    ...LOCALES.flatMap((locale) => [homePage(locale, atlas), progressPage(locale, atlas, points), guidePage(locale, atlas)]),
    ...atlas.modules.map(modulePage),
    ...atlas.entries.map((entry) => functionPage(atlas, entry)),
  ];
}

export function renderSite(content: Content, dates: Dates): Map<string, string> {
  const { atlas, files, points } = content;
  admitHistory(points, atlas);
  const pages = pagesOf(content);
  const index = searchIndex(atlas);
  const assets: Assets = buildAssets(planData(atlas), index.path);
  const site = new Map<string, string>();
  const add = (path: string, text: string): void => {
    admit(!site.has(path), () => `${path} is written twice`);
    site.set(path, text);
  };
  for (const page of pages) add(`${page.path}index.html`, renderPage(page, assets, dates[page.path]?.changed));
  for (const [path, text] of [...assets.files, ...index.files, ...downloads(atlas, files)]) add(path, text);
  add("/data/dates.json", writeDates(dates));
  add("/404.html", renderMissing(assets));
  add("/robots.txt", robots);
  add("/sitemap.xml", sitemap(dates));
  return site;
}
