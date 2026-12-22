import { readFileSync } from "node:fs";
import { parseArgs } from "node:util";
import { weigh } from "./budget.ts";
import { dayOfCommit } from "./git.ts";
import { writeSite } from "./output.ts";
import { PATHS, readProject } from "./project.ts";
import { dateOf, readDates } from "./record/dates.ts";
import { recordedPoints } from "./record/recorded.ts";
import { pagesOf, renderSite } from "./site.ts";

const { values } = parseArgs({ options: { dates: { type: "string" }, output: { type: "string", default: PATHS.output } } });
const published = values.dates === undefined ? {} : readDates(readFileSync(values.dates, "utf8"));
const { atlas, files: map } = readProject();
const content = { atlas, files: map, points: recordedPoints() };
const site = renderSite(content, dateOf(pagesOf(content), published, dayOfCommit(PATHS.root)));
const { files, site: bytes, page, heaviest, sent } = weigh(site);
writeSite(site, values.output, PATHS.public);
console.log(`${files} files, ${bytes} bytes; heaviest page ${heaviest}, ${page} bytes, ${sent} sent at most`);
