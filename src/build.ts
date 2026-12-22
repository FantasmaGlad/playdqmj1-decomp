import { weigh } from "./budget.ts";
import { writeSite } from "./output.ts";
import { PATHS, readProject } from "./project.ts";
import { recordedDates, recordedPoints } from "./record/recorded.ts";
import { renderSite } from "./site.ts";

const { atlas, files: map } = readProject();
const site = renderSite({ atlas, files: map, points: recordedPoints() }, recordedDates());
const { files, site: bytes, page, heaviest, sent } = weigh(site);
writeSite(site, PATHS.output, PATHS.public);
console.log(`${files} files, ${bytes} bytes; heaviest page ${heaviest}, ${page} bytes, ${sent} sent at most`);
