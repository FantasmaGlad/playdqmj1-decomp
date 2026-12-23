import { readFileSync } from "node:fs";
import { PATHS } from "../project.ts";
import { type Point, readHistory } from "./history.ts";

export const recordedPoints = (): readonly Point[] => readHistory(readFileSync(PATHS.history, "utf8"));
