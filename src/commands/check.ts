import { checkCode, checkCoverage } from "../code/check.ts";
import { PATHS, readProject } from "../project.ts";
import { PSEUDOCODE_STATES, tallyOf } from "../record/tally.ts";

const { atlas, library } = readProject();
checkCode(PATHS.code, atlas, library);
checkCoverage(atlas);
const { pseudocode } = tallyOf(atlas.entries);
console.log(`pseudocode admitted: ${PSEUDOCODE_STATES.map((state) => `${pseudocode[state]} ${state}`).join(", ")}`);
