import type { ModuleId } from "../map/modules.ts";
import type { Origin, Status } from "../map/contract.ts";
import type { CodeState } from "../map/atlas.ts";
import type { Part } from "../record/game.ts";

export type Meaning = { name: string; meaning: string };

export type Locale = {
  lang: string;
  territory: string;
  name: string;
  missing: string;
  share: { title: string; lines: readonly string[] };
  skip: string;
  unpinned: string;
  tally: { drafts: string; complete: string };
  gauge: {
    written: { heading: string; base: string };
    proven: { heading: string; some: string; all: string };
    legend: { proven: string; unproven: string };
  };
  nav: { label: string; home: string; progress: string; guide: string };
  status: Record<Status, Meaning>;
  code: Record<CodeState, Meaning>;
  origin: Record<Origin, Meaning>;
  modules: Record<ModuleId, string>;
  parts: Record<Part, string>;
  home: {
    title: string;
    description: string;
    heading: string;
    lead: string;
    functions: string;
    parts: string;
    partsNote: string;
    more: string;
  };
  table: { module: string; content: string; functions: string; status: string; code: string; written: string; origin: string; total: string };
  search: { heading: string; label: string; hint: string; absent: string; none: string; found: string; more: string; failed: string };
  plan: {
    heading: string;
    note: string;
    absent: string;
    data: Meaning;
    unattributed: Meaning;
    choose: string;
    scale: string;
    size: string;
    failed: string;
  };
  progress: {
    title: string;
    description: string;
    heading: string;
    lead: string;
    byStatus: string;
    byCode: string;
    byOrigin: string;
    byModule: { heading: string; text: string };
    byPart: { heading: string; text: string; part: string };
    heads: { written: string; game: string; share: string; writtenBytes: string; gameBytes: string; byteShare: string; wholeShare: string };
    checks: { heading: string; text: string; items: readonly string[]; scenes: string };
    missing: { heading: string; evidence: Record<"name" | "text", string>; console: Record<"name" | "text", string> };
    follow: { heading: string; changes: string; merged: string };
  };
  guide: {
    title: string;
    description: string;
    heading: string;
    lead: string;
    page: { heading: string; text: string };
    status: { heading: string; text: string };
    code: { heading: string; text: string };
    origin: { heading: string; text: string };
    downloads: { heading: string; text: string; facts: string; notes: string; status: string; symbols: string; schemas: string };
    contribute: { heading: string; text: string; style: string; rules: string };
  };
  footer: {
    label: string;
    rights: string;
    game: { title: string; play: string; leaderboards: string; replays: string; status: string };
    project: { title: string; about: string; source: string; copy: string; decompilation: string; music: string; packages: string; contribute: string; report: string };
    languages: string;
  };
};
