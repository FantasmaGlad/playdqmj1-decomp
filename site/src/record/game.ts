import type { Locale } from "../locales/text.ts";
import type { Entry } from "../map/atlas.ts";
import { refuse } from "../map/refusal.ts";
import { isWritten } from "./tally.ts";

export const PARTS = ["battle", "monster", "skill", "item", "text", "graphics", "sound", "field", "menu", "script", "save", "net", "system", "lib"] as const;
export type Part = (typeof PARTS)[number];
export type Progress = { readonly functions: number; readonly bytes: number; readonly written: number; readonly writtenBytes: number };

export function partOf(file: string): Part {
  const [folder = ""] = file.split("/");
  return PARTS.find((part) => part === folder) ?? refuse(`${file}: ${folder} is not a part of the game`);
}

const bytesOf = (entries: readonly Entry[]): number => entries.reduce((total, { facts }) => total + facts.size, 0);

export const ofGame = (entries: readonly Entry[]): Entry[] => entries.filter(({ origin }) => origin === "game");

export function progressOf(entries: readonly Entry[]): Progress {
  const game = ofGame(entries);
  const written = game.filter(isWritten);
  return { functions: game.length, bytes: bytesOf(game), written: written.length, writtenBytes: bytesOf(written) };
}

export function byPart(entries: readonly Entry[]): Map<Part, Progress> {
  const written = ofGame(entries).filter(isWritten).map((entry) => ({ entry, part: partOf(entry.code.file ?? "") }));
  return new Map(PARTS.map((part) => [part, progressOf(written.filter((each) => each.part === part).map(({ entry }) => entry))]));
}

export const provenIn = (entries: readonly Entry[]): number =>
  ofGame(entries).filter((entry) => isWritten(entry) && entry.code.state !== "written").length;

export const percent = ({ lang }: Locale, part: number, whole: number): string =>
  new Intl.NumberFormat(lang, { style: "percent", maximumSignificantDigits: 2, roundingMode: "trunc" }).format(whole === 0 ? 0 : part / whole);
