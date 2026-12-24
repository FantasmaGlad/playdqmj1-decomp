import type { PartKind } from "../data/plan.ts";

const GRAIN: Record<PartKind, string> = {
  located: "",
  read: "M0 8L8 0",
  traced: "M0 4H8",
  written: "M4 0V8",
  proven: "M0 0L8 8M0 8L8 0",
  data: "M2 2h1v1h-1zM6 6h1v1h-1z",
  unattributed: "M0 0H8M0 0V8",
};

export function swatch(kind: PartKind): string {
  return `<svg class="swatch" viewBox="0 0 16 16" aria-hidden="true"><rect class="fill-${kind}" width="16" height="16"/><path class="grain" d="${GRAIN[kind]}" transform="scale(2)"/></svg>`;
}
