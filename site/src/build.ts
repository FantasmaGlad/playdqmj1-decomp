import { readFileSync } from "node:fs";
import { parseArgs } from "node:util";
import { weigh } from "./budget.ts";
import { headOf } from "./git.ts";
import { writeSite } from "./output.ts";
import { PATHS, readProject } from "./project.ts";
import { dateOf, readDates } from "./record/dates.ts";
import { pagesOf, renderSite } from "./site.ts";

const { values } = parseArgs({ options: { dates: { type: "string" }, output: { type: "string", default: PATHS.output } } });
const published = values.dates === undefined ? {} : readDates(readFileSync(values.dates, "utf8"));
const content = readProject();
const head = headOf(PATHS.root);
const site = renderSite(content, dateOf(pagesOf(content), published, head.day), head);
const { files, site: bytes, page, heaviest, sent } = weigh(site);
writeSite(site, values.output, PATHS.public);
console.log(`${files} files, ${bytes} bytes; heaviest page ${heaviest}, ${page} bytes, ${sent} sent at most`);
