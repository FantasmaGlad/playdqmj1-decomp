import { readFileSync } from "node:fs";
import { refuse } from "../map/refusal.ts";

const COLORS = ["ink", "muted", "line", "ground", "written", "unproven", "proven"] as const;
export type Theme = Readonly<Record<(typeof COLORS)[number], string>>;

export function themesOf(css: string): Readonly<Record<"light" | "dark", Theme>> {
  const [light = "", dark = "", ...others] = [...css.matchAll(/:root \{([^}]+)\}/g)].map(([, body = ""]) => body);
  if (dark === "" || others.length > 0) refuse("style.css does not hold two themes");
  const read = (body: string): Theme =>
    Object.fromEntries(COLORS.map((name) => [name, new RegExp(`--${name}: (#[0-9a-f]+);`).exec(body)?.[1] ?? refuse(`style.css: a theme has no color ${name}`)])) as Theme;
  return { light: read(light), dark: read(dark) };
}

export const readThemes = (): ReturnType<typeof themesOf> => themesOf(readFileSync(new URL("../style.css", import.meta.url), "utf8"));
