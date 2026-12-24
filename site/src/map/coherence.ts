import type { Facts, Note, Notes, Span } from "./contract.ts";
import { hex, type ModuleId, numberOf } from "./modules.ts";
import { admit } from "./refusal.ts";

type Extent = { readonly start: number; readonly end: number; readonly holds: (address: string) => boolean };
const LAST_ADDRESS = 2 ** 32;

export function extent({ image }: Facts): Extent {
  const start = numberOf(image.address);
  const end = start + image.size + image.zeroed;
  return { start, end, holds: (address) => numberOf(address) >= start && numberOf(address) < end };
}

function admitSorted(items: readonly { readonly address: string }[], where: string, repeated = false): void {
  items.slice(1).forEach(({ address }, rank) => {
    const before = items[rank]?.address ?? "";
    admit(before < address || (repeated && before === address), () => `${where}: ${address} follows ${before}`);
  });
}

function admitPartition(facts: Facts, module: ModuleId): void {
  const spans: Span[] = [...facts.functions, ...facts.data, ...facts.unattributed];
  spans.sort((one, other) => numberOf(one.address) - numberOf(other.address));
  let next = numberOf(facts.image.address);
  for (const { address, size } of spans) {
    admit(numberOf(address) === next, () => `${module}: ${address} follows a part that ends at ${hex(next)}`);
    next += size;
  }
  const end = numberOf(facts.image.address) + facts.image.size;
  admit(next === end, () => `${module}: the parts end at ${hex(next)}, the image at ${hex(end)}`);
}

export function checkFacts(facts: Facts, module: ModuleId): void {
  admit(facts.module === module, () => `map/${module}/facts.json describes ${facts.module}`);
  admit(extent(facts).end <= LAST_ADDRESS, () => `${module}: the image ends beyond the address space`);
  admitSorted(facts.functions, `${module}: functions`);
  admitSorted(facts.data, `${module}: data`);
  admitSorted(facts.unattributed, `${module}: unattributed`);
  admitPartition(facts, module);
  for (const { address, size, mode, indirect_calls: sites } of facts.functions) {
    const start = numberOf(address);
    admit(start % (mode === "arm" ? 4 : 2) === 0, () => `${module}: ${address} is not aligned for ${mode}`);
    for (const site of sites) {
      const inside = numberOf(site) >= start && numberOf(site) < start + size;
      admit(inside, () => `${module}: the indirect call ${site} is outside ${address}`);
    }
  }
}

export function checkNotes(notes: Notes, facts: Facts, module: ModuleId): readonly Note[] {
  admit(notes.module === module, () => `map/${module}/notes.json describes ${notes.module}`);
  admitSorted(notes.entries, `${module}: notes`, true);
  const functions = new Set(facts.functions.map(({ address }) => address));
  const { holds } = extent(facts);
  const seen = new Set<string>();
  for (const { address, kind } of notes.entries) {
    const target = kind === "function" ? functions.has(address) : holds(address);
    admit(target, () => `${module}: the note on ${address} points at no ${kind === "function" ? "function" : "address of the module"}`);
    admit(!seen.has(`${kind} ${address}`), () => `${module}: ${address} has two ${kind} notes`);
    seen.add(`${kind} ${address}`);
  }
  return notes.entries;
}

export function checkPlaces(modules: readonly Facts[]): void {
  const extents = new Map(modules.map((facts) => [facts.module, extent(facts)]));
  const starts = new Set(modules.flatMap(({ module, functions }) => functions.map(({ address }) => `${module}/${address}`)));
  for (const { module, functions } of modules) {
    for (const { address: from, calls, reads, writes } of functions) {
      for (const { module: target, address } of calls) {
        const known = target === null || starts.has(`${target}/${address}`);
        admit(known, () => `${module}/${from}: calls ${target}/${address}, which is not a function`);
      }
      for (const { module: target, address } of [...reads, ...writes]) {
        const known = target === null || extents.get(target)?.holds(address) === true;
        admit(known, () => `${module}/${from}: reaches ${target}/${address}, outside the module`);
      }
    }
  }
}
