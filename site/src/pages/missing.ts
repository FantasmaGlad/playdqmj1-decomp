import type { Assets } from "../assets.ts";
import { escape } from "../escape.ts";
import { FAVICON } from "../favicon.ts";
import { DEFAULT_LOCALE, LOCALES, pathOf } from "../locales/index.ts";
import { renderFooter } from "./footer.ts";
import { renderHeader } from "./layout.ts";

export function renderMissing(assets: Assets): string {
  const languages = LOCALES.map(
    (locale) => `<p lang="${locale.lang}">${escape(locale.missing)} <a href="${pathOf(locale)}">${escape(locale.nav.home)}</a></p>`,
  );
  return `<!doctype html>
<html lang="${DEFAULT_LOCALE.lang}">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<meta name="robots" content="noindex">
<title>404 | PlayDQMJ1</title>
${FAVICON.join("\n")}
<link rel="stylesheet" href="${assets.style}">
</head>
<body>
${renderHeader(DEFAULT_LOCALE, "")}
<main id="content">
<h1>404</h1>
${languages.join("\n")}
</main>
${renderFooter(DEFAULT_LOCALE, undefined)}
</body>
</html>
`;
}
