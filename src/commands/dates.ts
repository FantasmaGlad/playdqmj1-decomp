import { writeFileSync } from "node:fs";
import { refuse } from "../map/refusal.ts";
import { PATHS, readProject } from "../project.ts";
import { refreshDates, writeDates } from "../record/dates.ts";
import { recordedDates, recordedPoints } from "../record/recorded.ts";
import { pagesOf } from "../site.ts";

const day = process.argv[2] ?? refuse('usage: pnpm run dates "$(date +%F)"');
const { atlas, files } = readProject();
const dates = refreshDates(pagesOf({ atlas, files, points: recordedPoints() }), recordedDates(), day);
writeFileSync(PATHS.dates, writeDates(dates));
console.log(`${Object.values(dates).filter(({ changed }) => changed === day).length} pages dated ${day}, ${Object.keys(dates).length} in the sitemap`);
