import { escape } from "../escape.ts";
import { CONTRIBUTING, COPY, GAME, HOME, MUSIC, PACKAGES, SECURITY, SOURCE } from "../links.ts";
import { LOCALES, pathOf } from "../locales/index.ts";
import type { Locale } from "../locales/text.ts";
import { link } from "./html.ts";

function column(title: string, items: readonly string[]): string {
  return `<div>
<h2>${escape(title)}</h2>
<ul>
${items.map((item) => `<li>${item}</li>`).join("\n")}
</ul>
</div>`;
}

function language(other: Locale, current: Locale, translated: string | undefined): string {
  const here = other === current && translated !== undefined ? ' aria-current="page"' : "";
  return `<a href="${pathOf(other, translated ?? "/")}" lang="${other.lang}" hreflang="${other.lang}"${here}>${escape(other.name)}</a>`;
}

export function renderFooter(locale: Locale, translated: string | undefined): string {
  const { label, rights, project, source, languages } = locale.footer;
  const home = pathOf(locale);
  const projects = [
    link(`${HOME}${home}`, project.home),
    link(`${GAME}${home}`, project.play),
    link(`${MUSIC}${home}`, project.music),
    link(`${PACKAGES}${home}`, project.packages),
    link(`${SECURITY}${home}`, project.report),
  ];
  const sources = [link(SOURCE, "GitHub"), link(COPY, project.copy), link(CONTRIBUTING, project.contribute)];
  return `<footer>
<nav class="columns" aria-label="${escape(label)}">
<div class="about">
<p class="brand">PlayDQMJ1</p>
<p class="rights">${escape(rights)}</p>
</div>
${column(project.title, projects)}
${column(source, sources)}
${column(
  languages,
  LOCALES.map((other) => language(other, locale, translated)),
)}
</nav>
</footer>`;
}
