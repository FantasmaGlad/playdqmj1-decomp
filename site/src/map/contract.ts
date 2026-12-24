import { readFileSync } from "node:fs";
import type { ModuleId } from "./modules.ts";
import { admit } from "./refusal.ts";
import { validate } from "./schema.ts";
import { readJson } from "./text.ts";

export type Place = { readonly module: ModuleId | null; readonly address: string };
export type Span = { readonly address: string; readonly size: number };
export type FunctionFacts = Span & {
  readonly mode: "arm" | "thumb";
  readonly signature: string;
  readonly calls: readonly Place[];
  readonly indirect_calls: readonly string[];
  readonly reads: readonly Place[];
  readonly writes: readonly Place[];
  readonly regions: { readonly jpn?: Span & { readonly signature: string } };
};
export type Facts = {
  readonly module: ModuleId;
  readonly image: Span & { readonly region: "eur"; readonly sha256: string; readonly zeroed: number };
  readonly functions: readonly FunctionFacts[];
  readonly data: readonly Span[];
  readonly unattributed: readonly Span[];
};
export type Origin = "game" | "sdk" | "library" | "unknown";
export type Note = {
  readonly address: string;
  readonly id: string;
  readonly kind: "function" | "table" | "variable" | "format" | "rule";
  readonly origin: { readonly value: Origin; readonly evidence: string };
  readonly summary: string;
  readonly inputs?: readonly string[];
  readonly outputs?: readonly string[];
  readonly draws?: readonly string[];
  readonly core?: string;
  readonly bench?: string;
};
export type Notes = { readonly module: ModuleId; readonly entries: readonly Note[] };
export const STATUSES = ["located", "read", "traced", "written", "proven"] as const;
export type Status = (typeof STATUSES)[number];
export type StatusFile = {
  readonly core_revision: string;
  readonly entries: readonly { readonly module: ModuleId; readonly address: string; readonly value: Status }[];
};

export const CONTRACT = ["facts", "notes", "status"] as const;
export const MEASURES = ["flow", "accesses"] as const;
type Kind = (typeof CONTRACT)[number];
type Content = { facts: Facts; notes: Notes; status: StatusFile };

export const schemaText = (kind: Kind | (typeof MEASURES)[number]): string =>
  readFileSync(new URL(`../../../schema/${kind}.schema.json`, import.meta.url), "utf8");

export function readContract<K extends Kind>(kind: K, text: string, name: string): Content[K] {
  const value = readJson(text, name) as never;
  validate(JSON.parse(schemaText(kind)) as Record<string, unknown>, value, name);
  return value;
}

export function checkMeasure(kind: (typeof MEASURES)[number], text: string, name: string, facts: Facts): void {
  const value = readJson(text, name) as { readonly module: string; readonly functions: readonly { readonly address: string }[] };
  validate(JSON.parse(schemaText(kind)) as Record<string, unknown>, value as never, name);
  admit(value.module === facts.module, () => `${name} describes ${value.module}`);
  const known = facts.functions.map(({ address }) => address).join();
  admit(value.functions.map(({ address }) => address).join() === known, () => `${name}: its functions are not those of facts.json`);
}
