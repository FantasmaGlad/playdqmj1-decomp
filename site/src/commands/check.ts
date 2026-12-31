import { checkCode, checkCoverage } from "../code/check.ts";
import { readProject } from "../project.ts";
import { STATES, tallyOf } from "../record/tally.ts";

const { atlas, library } = readProject();
checkCode(atlas, library);
checkCoverage(atlas);
const { functions } = tallyOf(atlas.entries);
console.log(`code admitted: ${STATES.map((state) => `${functions[state]} ${state}`).join(", ")}`);
