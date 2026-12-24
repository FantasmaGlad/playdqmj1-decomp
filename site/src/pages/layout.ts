import type { Assets } from "../assets.ts";
import { escape } from "../escape.ts";
import { FAVICON } from "../favicon.ts";
import { SITE } from "../links.ts";
import { DEFAULT_LOCALE, LOCALES, pathOf } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { shareImage } from "../share.ts";
import { renderFooter } from "./footer.ts";
import type { Page } from "./page.ts";
import { structured } from "./structured.ts";

function alternates({ translated }: Page): string[] {
  if (translated === undefined) return [];
  const links = LOCALES.map((locale) => [locale.lang, pathOf(locale, translated)]);
  return [...links, ["x-default", pathOf(DEFAULT_LOCALE, translated)]].map(
    ([language, path]) => `<link rel="alternate" hreflang="${language}" href="${SITE}${path}">`,
  );
}

function sharing({ path, locale, title, description, translated, kind }: Page): string[] {
  const others = translated === undefined ? [] : LOCALES.filter((other) => other !== locale);
  const properties = [
    ["og:type", kind],
    ["og:site_name", "PlayDQMJ1"],
    ["og:title", title],
    ["og:description", description],
    ["og:url", `${SITE}${path}`],
    ["og:locale", locale.territory],
    ...others.map((other) => ["og:locale:alternate", other.territory]),
  ];
  return properties.map(([name, value = ""]) => `<meta property="${name}" content="${escape(value)}">`);
}

function scripts({ islands }: Page, assets: Assets): string[] {
  return islands.map((island) => {
    const { script, source } = assets.islands[island];
    return `<script src="${script}" data-source="${source}" defer></script>`;
  });
}

function head(page: Page, assets: Assets): string {
  return [
    '<meta charset="utf-8">',
    '<meta name="viewport" content="width=device-width, initial-scale=1">',
    `<title>${escape(page.title)}</title>`,
    `<meta name="description" content="${escape(page.description)}">`,
    ...(page.indexed ? [] : ['<meta name="robots" content="noindex">']),
    `<link rel="canonical" href="${SITE}${page.path}">`,
    ...alternates(page),
    ...sharing(page),
    ...shareImage(page.locale),
    ...structured(page),
    ...FAVICON,
    `<link rel="stylesheet" href="${assets.style}">`,
    ...scripts(page, assets),
  ].join("\n");
}

export function renderHeader(locale: Locale, path: string): string {
  const { nav, skip } = locale;
  const views = [["/", nav.home], ["/progress/", nav.progress], ["/guide/", nav.guide]] as const;
  const links = views.map(([view, name]) => {
    const target = pathOf(locale, view);
    return `<li><a href="${target}"${target === path ? ' aria-current="page"' : ""}>${escape(name)}</a></li>`;
  });
  return `<a class="skip" href="#content">${escape(skip)}</a>
<header>
<nav aria-label="${escape(nav.label)}">
<p class="brand"><a href="${pathOf(locale)}">PlayDQMJ1</a></p>
<ul>
${links.join("\n")}
</ul>
</nav>
</header>`;
}

function trail({ crumbs }: Page): string {
  if (crumbs.length === 0) return "";
  const items = crumbs.map(({ name, path }, rank) =>
    rank === crumbs.length - 1 ? `<li aria-current="page">${escape(name)}</li>` : `<li><a href="${path}">${escape(name)}</a></li>`,
  );
  return `<nav class="trail" aria-label="Breadcrumb">\n<ol>\n${items.join("\n")}\n</ol>\n</nav>\n`;
}

export function renderPage(page: Page, assets: Assets): string {
  return `<!doctype html>
<html lang="${page.locale.lang}">
<head>
${head(page, assets)}
</head>
<body>
${renderHeader(page.locale, page.path)}
${trail(page)}<main id="content">
${page.main}
</main>
${renderFooter(page.locale, page.translated)}
</body>
</html>
`;
}
