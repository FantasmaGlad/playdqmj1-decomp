import { readFileSync } from "node:fs";
import { stripTypeScriptTypes } from "node:module";
import { digestOf } from "./map/lock.ts";
import type { Island } from "./pages/page.ts";

export type Assets = {
  readonly style: string;
  readonly islands: Readonly<Record<Island, { readonly script: string; readonly source?: string }>>;
  readonly files: ReadonlyMap<string, string>;
};

const source = (path: string): string => readFileSync(new URL(path, import.meta.url), "utf8");
const compact = (css: string): string => css.replaceAll(/\s+/g, " ").trim();
const compile = (path: string): string =>
  stripTypeScriptTypes(source(path), { mode: "strip" }).replaceAll(/[ \t]+$/gm, "").replaceAll(/\n{2,}/g, "\n");

export function buildAssets(plan: string, searchIndex: string): Assets {
  const files = new Map<string, string>();
  const add = (name: string, extension: string, content: string): string => {
    const path = `/assets/${name}.${digestOf(content).slice(0, 16)}.${extension}`;
    files.set(path, content);
    return path;
  };
  const island = (name: Island): string => add(name, "js", compile(`islands/${name}.ts`));
  return {
    style: add("site", "css", compact(source("style.css"))),
    islands: {
      search: { script: island("search"), source: searchIndex },
      plan: { script: island("plan"), source: add("plan", "json", plan) },
      curve: { script: island("curve") },
    },
    files,
  };
}
