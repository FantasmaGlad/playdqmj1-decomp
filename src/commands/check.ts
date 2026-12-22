import { checkCode } from "../code/check.ts";
import { PATHS, readProject } from "../project.ts";
import { PSEUDOCODE_STATES, tallyOf } from "../record/tally.ts";

const { atlas, library } = readProject();
checkCode(PATHS.code, atlas, library);
const { pseudocode } = tallyOf(atlas.entries);
console.log(`pseudocode admitted: ${PSEUDOCODE_STATES.map((state) => `${pseudocode[state]} ${state}`).join(", ")}`);
