import type { PartKind } from "../data/plan.ts";

const GRAIN: Record<PartKind, string> = {
  done: "M0 0L8 8M0 8L8 0",
  unreached: "M4 0V8",
  reviewed: "M0 4H8",
  equal: "M0 8L8 0",
  written: "",
  raw: "M0 2H8M0 6H8",
  none: "M0 0L8 8",
  outside: "M2 0V8M6 0V8",
  unknown: "M0 4L4 0M4 8L8 4",
  data: "M2 2h1v1h-1zM6 6h1v1h-1z",
  unattributed: "M0 0H8M0 0V8",
};

export function swatch(kind: PartKind): string {
  return `<svg class="swatch" viewBox="0 0 16 16" aria-hidden="true"><rect class="mark-${kind}" width="16" height="16"/><path class="grain" d="${GRAIN[kind]}" transform="scale(2)"/></svg>`;
}
