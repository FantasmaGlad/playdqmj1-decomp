import type { Atlas, ModuleMap } from "../map/atlas.ts";
import { defaultName, numberOf, titleOf } from "../map/modules.ts";
import { standingOf, STATES, sumBy } from "../record/tally.ts";

export const PART_KINDS = [...STATES, "data", "unattributed"] as const;
export type PartKind = (typeof PART_KINDS)[number];
type Part = readonly [address: number, size: number, kind: PartKind, name?: string];

export function partsOf({ module, facts, entries }: ModuleMap): Part[] {
  const functions = entries.map((entry): Part => {
    const { name, facts: { address, size } } = entry;
    const part = [numberOf(address), size, standingOf(entry)] as const;
    return name === defaultName(module, address) ? part : [...part, name];
  });
  const spans = (["data", "unattributed"] as const).flatMap((kind) =>
    facts[kind].map(({ address, size }): Part => [numberOf(address), size, kind]),
  );
  return [...functions, ...spans].sort(([one], [other]) => one - other);
}

export const bytesByKind = (module: ModuleMap): Record<PartKind, number> => sumBy(PART_KINDS, partsOf(module).map(([, size, kind]) => [kind, size]));

export function planData(atlas: Atlas): string {
  const modules = atlas.modules.map((each) => ({
    id: each.module,
    title: titleOf(each.module),
    start: numberOf(each.facts.image.address),
    parts: partsOf(each).map(([, size, kind, name]) => [size, PART_KINDS.indexOf(kind), ...(name === undefined ? [] : [name])]),
  }));
  return JSON.stringify({ kinds: PART_KINDS, modules });
}
