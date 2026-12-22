import { SITE } from "../links.ts";
import { DEFAULT_LOCALE } from "../locales/index.ts";
import type { Page } from "./page.ts";

const CONTEXT = "https://schema.org";

function siteName(): object {
  return {
    "@context": CONTEXT,
    "@type": "WebSite",
    name: DEFAULT_LOCALE.home.title.replace(/ \|.*/, ""),
    alternateName: new URL(SITE).host,
    url: `${SITE}/`,
  };
}

function breadcrumb({ crumbs }: Page): object {
  return {
    "@context": CONTEXT,
    "@type": "BreadcrumbList",
    itemListElement: crumbs.map(({ name, path }, rank) => ({ "@type": "ListItem", position: rank + 1, name, item: `${SITE}${path}` })),
  };
}

function article({ title, description, path, locale }: Page, changed: string): object {
  return {
    "@context": CONTEXT,
    "@type": "TechArticle",
    headline: title,
    description,
    url: `${SITE}${path}`,
    inLanguage: locale.lang,
    dateModified: changed,
    isPartOf: { "@type": "WebSite", url: `${SITE}/` },
  };
}

export function structured(page: Page, changed: string | undefined): string[] {
  const facts: object[] = [];
  if (page.path === "/") facts.push(siteName());
  if (page.kind === "article" && changed !== undefined) facts.push(article(page, changed));
  if (page.indexed && page.crumbs.length > 0) facts.push(breadcrumb(page));
  return facts.map((fact) => `<script type="application/ld+json">${JSON.stringify(fact).replaceAll("<", "\\u003c")}</script>`);
}
