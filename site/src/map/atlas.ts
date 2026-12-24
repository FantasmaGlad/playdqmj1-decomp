import type { Library } from "../code/library.ts";
import type { WrittenState } from "../code/proof.ts";
import { type Facts, type FunctionFacts, type Note, type Origin, type Place, readContract, type Status, type StatusFile } from "./contract.ts";
import { checkFacts, checkNotes, checkPlaces, extent } from "./coherence.ts";
import type { Files } from "./lock.ts";
import { defaultName, isDefaultName, MODULES, type ModuleId } from "./modules.ts";
import { admit, refuse } from "./refusal.ts";

export type CodeState = WrittenState | "raw" | "none";
export type Entry = {
  readonly module: ModuleId;
  readonly name: string;
  readonly facts: FunctionFacts;
  readonly note: Note | undefined;
  readonly origin: Origin;
  readonly status: Status;
  readonly code: { readonly state: CodeState; readonly text: string; readonly file?: string };
  readonly callers: Entry[];
};
export type ModuleMap = {
  readonly module: ModuleId;
  readonly facts: Facts;
  readonly notes: readonly Note[];
  readonly entries: readonly Entry[];
};
export type Atlas = {
  readonly revision: string | null;
  readonly coreRevision: string | null;
  readonly modules: readonly ModuleMap[];
  readonly entries: readonly Entry[];
  readonly entryAt: (place: Place) => Entry | undefined;
  readonly notesAt: (place: Place) => readonly Note[];
};

export const keyOf = (module: string | null, address: string): string => `${module}/${address}`;
export const pathTo = ({ module, facts }: Entry): string => `/${module}/${facts.address}/`;

function statusesOf(file: StatusFile): Map<string, Status> {
  const statuses = new Map<string, Status>();
  for (const { module, address, value } of file.entries) {
    const key = keyOf(module, address);
    admit(!statuses.has(key), () => `map/status.json: ${key} has two statuses`);
    statuses.set(key, value);
  }
  return statuses;
}

function group<T>(items: readonly T[], key: (item: T) => string): Map<string, T[]> {
  const groups = new Map<string, T[]>();
  for (const item of items) groups.set(key(item), [...(groups.get(key(item)) ?? []), item]);
  return groups;
}

function admitCore(entry: Entry): void {
  const { status, note, module, facts } = entry;
  if (status !== "written" && status !== "proven") return;
  admit(note?.core !== undefined, () => `${keyOf(module, facts.address)}: ${status} without a function of the core`);
}

function admitNames(modules: readonly ModuleMap[]): void {
  const owners = new Map<string, string>();
  for (const { module, notes } of modules) {
    for (const { id, address } of notes) {
      const key = keyOf(module, address);
      admit(!owners.has(id), () => `${key}: the name ${id} already belongs to ${owners.get(id)}`);
      admit(!isDefaultName(id) || id === defaultName(module, address), () => `${key}: the name ${id} points at another address`);
      owners.set(id, key);
    }
  }
}

function admitOwnNames(entries: readonly Entry[]): void {
  const owners = new Map<string, string>();
  for (const { name, module, facts } of entries) {
    const key = keyOf(module, facts.address);
    admit(!owners.has(name), () => `${key}: the name ${name} already belongs to ${owners.get(name)}`);
    owners.set(name, key);
  }
}

function readModule(module: ModuleId, files: Files, statuses: ReadonlyMap<string, Status>, library: Library): ModuleMap {
  const name = `map/${module}/facts.json`;
  const facts = readContract("facts", files.get(name) ?? refuse(`${name} is missing`), name);
  checkFacts(facts, module);
  const noteFile = `map/${module}/notes.json`;
  const written = files.get(noteFile);
  const notes = written === undefined ? [] : checkNotes(readContract("notes", written, noteFile), facts, module);
  const named = new Map(notes.filter(({ kind }) => kind === "function").map((note) => [note.address, note]));
  const entries = facts.functions.map((fact): Entry => {
    const key = keyOf(module, fact.address);
    const note = named.get(fact.address);
    return {
      module,
      name: library.names.get(key) ?? note?.id ?? defaultName(module, fact.address),
      facts: fact,
      note,
      origin: note?.origin.value ?? "unknown",
      status: statuses.get(key) ?? refuse(`${key} has no status`),
      code: library.code.get(key) ?? { state: "none", text: "" },
      callers: [],
    };
  });
  return { module, facts, notes, entries };
}

export function buildAtlas(revision: string | null, files: Files, library: Library): Atlas {
  if (revision === null) {
    admit(library.code.size === 0, () => "code/ holds a function and map.lock pins no map");
    return { revision, coreRevision: null, modules: [], entries: [], entryAt: () => undefined, notesAt: () => [] };
  }
  const status = readContract("status", files.get("map/status.json") ?? refuse("map/status.json is missing"), "map/status.json");
  const statuses = statusesOf(status);
  const present = MODULES.filter((module) => [...files.keys()].some((path) => path.startsWith(`map/${module}/`)));
  const modules = present.map((module) => readModule(module, files, statuses, library));
  const entries = modules.flatMap((module) => module.entries);
  const byKey = new Map(entries.map((entry) => [keyOf(entry.module, entry.facts.address), entry]));
  for (const key of statuses.keys()) admit(byKey.has(key), () => `map/status.json: ${key} is not a function`);
  admitNames(modules);
  admitOwnNames(entries);
  entries.forEach(admitCore);
  checkPlaces(modules.map(({ facts }) => facts));
  for (const entry of entries) {
    for (const { module, address } of entry.facts.calls) byKey.get(keyOf(module, address))?.callers.push(entry);
  }
  const notes = group(
    modules.flatMap((each) => each.notes.map((note) => ({ module: each.module, note }))),
    ({ module, note }) => keyOf(module, note.address),
  );
  return {
    revision,
    coreRevision: status.core_revision,
    modules,
    entries,
    entryAt: ({ module, address }) => byKey.get(keyOf(module, address)),
    notesAt: ({ module, address }) => (notes.get(keyOf(module, address)) ?? []).map(({ note }) => note),
  };
}

export function holders(atlas: Atlas, address: string): Entry[] {
  return atlas.modules.filter(({ facts }) => extent(facts).holds(address)).flatMap(({ module }) => atlas.entryAt({ module, address }) ?? []);
}
