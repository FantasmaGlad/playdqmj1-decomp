import type { ModuleId } from "../map/modules.ts";
import type { Origin, Status } from "../map/contract.ts";
import type { PseudocodeState } from "../map/atlas.ts";

export type Meaning = { name: string; meaning: string };

export type Locale = {
  lang: string;
  territory: string;
  name: string;
  missing: string;
  skip: string;
  unpinned: string;
  nav: { label: string; home: string; progress: string; guide: string };
  status: Record<Status, Meaning>;
  pseudocode: Record<PseudocodeState, Meaning>;
  origin: Record<Origin, Meaning>;
  modules: Record<ModuleId, string>;
  home: {
    title: string;
    description: string;
    heading: string;
    lead: string;
    functions: string;
    parts: string;
    partsNote: string;
  };
  table: { module: string; content: string; functions: string; status: string; pseudocode: string; origin: string; total: string; day: string };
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
    byPseudocode: string;
    byOrigin: string;
    curve: string;
    curveNote: string;
    curveLabel: string;
    proven: string;
  };
  guide: {
    title: string;
    description: string;
    heading: string;
    lead: string;
    page: { heading: string; text: string };
    status: { heading: string; text: string };
    pseudocode: { heading: string; text: string };
    origin: { heading: string; text: string };
    downloads: { heading: string; text: string; facts: string; notes: string; status: string; symbols: string; schemas: string };
    contribute: { heading: string; text: string; style: string; rules: string };
  };
  footer: {
    label: string;
    rights: string;
    project: { title: string; home: string; play: string; copy: string; contribute: string; report: string };
    source: string;
    languages: string;
  };
};
