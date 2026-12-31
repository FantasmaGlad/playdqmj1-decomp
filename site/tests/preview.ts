import { weigh } from "../src/budget.ts";
import { writeSite } from "../src/output.ts";
import { PATHS } from "../src/project.ts";
import { renderSite } from "../src/site.ts";
import { HEAD } from "./fixture.ts";
import { large } from "./large.ts";

const folder = process.argv[2] ?? PATHS.preview;
const started = performance.now();
const content = large();
const mapped = performance.now();
const site = renderSite(content, content.dates, HEAD);
const rendered = performance.now();
const weights = weigh(site);
writeSite(site, folder, PATHS.public);
const seconds = (from: number, to: number): string => `${((to - from) / 1000).toFixed(1)} s`;
console.log(`an invented map of ${content.atlas.entries.length} functions, written to ${folder}`);
console.log(`map ${seconds(started, mapped)}, pages ${seconds(mapped, rendered)}, files ${seconds(rendered, performance.now())}`);
console.log(JSON.stringify(weights));
