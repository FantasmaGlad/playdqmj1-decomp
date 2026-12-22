import { totalOf } from "../record/tally.ts";

const WIDTH = 1000;

export function bar(counts: Readonly<Record<string, number>>): string {
  const total = totalOf(counts);
  let left = 0;
  const parts = Object.entries(counts).map(([kind, value]) => {
    const width = total === 0 ? 0 : (value / total) * WIDTH;
    const part = value === 0 ? "" : `<rect class="fill-${kind}" x="${left.toFixed(1)}" width="${width.toFixed(1)}" height="12"/>`;
    left += width;
    return part;
  });
  return `<svg class="bar" viewBox="0 0 ${WIDTH} 12" preserveAspectRatio="none" aria-hidden="true">${parts.join("")}</svg>`;
}
