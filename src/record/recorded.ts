import { readFileSync } from "node:fs";
import { PATHS } from "../project.ts";
import { type Dates, readDates } from "./dates.ts";
import { type Point, readHistory } from "./history.ts";

export const recordedDates = (): Dates => readDates(readFileSync(PATHS.dates, "utf8"));
export const recordedPoints = (): readonly Point[] => readHistory(readFileSync(PATHS.history, "utf8"));
