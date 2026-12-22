import { SITE } from "./links.ts";
import type { Dates } from "./record/dates.ts";

export const robots = `User-agent: *\nAllow: /\n\nSitemap: ${SITE}/sitemap.xml\n`;

export function sitemap(dates: Dates): string {
  return [
    '<?xml version="1.0" encoding="UTF-8"?>',
    '<urlset xmlns="http://www.sitemaps.org/schemas/sitemap/0.9">',
    ...Object.entries(dates).map(([path, { changed }]) => `  <url><loc>${SITE}${path}</loc><lastmod>${changed}</lastmod></url>`),
    "</urlset>",
    "",
  ].join("\n");
}
