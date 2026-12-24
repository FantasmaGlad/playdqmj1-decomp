import type { Atlas, ModuleMap } from "../map/atlas.ts";
import { STATUSES } from "../map/contract.ts";
import { defaultName, numberOf, titleOf } from "../map/modules.ts";

export const PART_KINDS = [...STATUSES, "data", "unattributed"] as const;
export type PartKind = (typeof PART_KINDS)[number];
type Part = readonly [address: number, size: number, kind: PartKind, name?: string];

export function partsOf({ module, facts, entries }: ModuleMap): Part[] {
  const functions = entries.map(({ name, status, facts: { address, size } }): Part => {
    const part = [numberOf(address), size, status] as const;
    return name === defaultName(module, address) ? part : [...part, name];
  });
  const spans = (["data", "unattributed"] as const).flatMap((kind) =>
    facts[kind].map(({ address, size }): Part => [numberOf(address), size, kind]),
  );
  return [...functions, ...spans].sort(([one], [other]) => one - other);
}

export function bytesByKind(module: ModuleMap): Record<PartKind, number> {
  const bytes = Object.fromEntries(PART_KINDS.map((kind) => [kind, 0])) as Record<PartKind, number>;
  for (const [, size, kind] of partsOf(module)) bytes[kind] += size;
  return bytes;
}

export function planData(atlas: Atlas): string {
  const modules = atlas.modules.map((each) => ({
    id: each.module,
    title: titleOf(each.module),
    start: numberOf(each.facts.image.address),
    parts: partsOf(each).map(([, size, kind, name]) => [size, PART_KINDS.indexOf(kind), ...(name === undefined ? [] : [name])]),
  }));
  return JSON.stringify({ kinds: PART_KINDS, modules });
}
