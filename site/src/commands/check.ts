import { checkCode, checkCoverage } from "../code/check.ts";
import { readProject } from "../project.ts";
import { CODE_STATES, tallyOf } from "../record/tally.ts";

const { atlas, library } = readProject();
checkCode(atlas, library);
checkCoverage(atlas);
const { code } = tallyOf(atlas.entries);
console.log(`code admitted: ${CODE_STATES.map((state) => `${code[state]} ${state}`).join(", ")}`);
