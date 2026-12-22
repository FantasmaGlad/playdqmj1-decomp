import { git } from "../git.ts";
import { refuse } from "../map/refusal.ts";
import { PATHS, readProject } from "../project.ts";
import { admitContinuation, readHistory } from "../record/history.ts";
import { recordedPoints } from "../record/recorded.ts";

const HISTORY = "src/record/history.json";
const [base, today] = process.argv.slice(2);
if (base === undefined || today === undefined) refuse('usage: pnpm run past HEAD^ "$(date -u +%F)"');
const held = git(PATHS.root, "ls-tree", "--name-only", base as string, "--", HISTORY).trim() === HISTORY;
const before = held ? readHistory(git(PATHS.root, "show", `${base}:${HISTORY}`)) : [];
const after = recordedPoints();
admitContinuation(before, after, readProject().atlas, today as string);
console.log(`the curve keeps the ${before.length} points of ${base} and has ${after.length}`);
