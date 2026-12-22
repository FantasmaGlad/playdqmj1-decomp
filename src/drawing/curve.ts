import { escape } from "../escape.ts";
import type { Point } from "../record/history.ts";

type Series = { readonly key: "reviewed" | "raw" | "proven"; readonly name: string; readonly values: readonly number[] };
export type Labels = { readonly title: string; readonly reviewed: string; readonly raw: string; readonly proven: string };

const [WIDTH, HEIGHT] = [720, 320];
const [LEFT, RIGHT, TOP, BOTTOM] = [104, 24, 24, 48];
const NICE = [1, 2, 4, 6, 8, 10];
const LEAST_TOP = 4;

function ceiling(most: number): number {
  const highest = Math.max(most, LEAST_TOP);
  const power = 10 ** Math.floor(Math.log10(highest));
  return (NICE.find((step) => step * power >= highest) ?? 10) * power;
}

const dayNumber = (day: string): number => Date.parse(`${day}T00:00:00Z`) / 86_400_000;

function axis(top: number, vertical: (value: number) => number, format: (value: number) => string): string {
  return [0, top / 2, top]
    .map((value) => {
      const height = vertical(value).toFixed(1);
      return `<path class="rule" d="M${LEFT} ${height}H${WIDTH - RIGHT}"/><text x="${LEFT - 8}" y="${height}" dy="0.35em" text-anchor="end">${escape(format(value))}</text>`;
    })
    .join("\n");
}

function draw({ key, values }: Series, at: readonly number[], vertical: (value: number) => number): string {
  const spots = values.map((value, rank) => [(at[rank] ?? 0).toFixed(1), vertical(value).toFixed(1)] as const);
  const line = spots.map(([x, y], rank) => `${rank === 0 ? "M" : "L"}${x} ${y}`).join("");
  return `<g class="series ${key}"><path d="${line}"/>${spots.map(([x, y]) => `<circle cx="${x}" cy="${y}" r="4"/>`).join("")}</g>`;
}

export function curve(points: readonly Point[], labels: Labels, format: (value: number) => string): string {
  const series: Series[] = [
    { key: "raw", name: labels.raw, values: points.map(({ pseudocode }) => pseudocode.raw) },
    { key: "reviewed", name: labels.reviewed, values: points.map(({ pseudocode }) => pseudocode.reviewed) },
    { key: "proven", name: labels.proven, values: points.map(({ status }) => status.proven) },
  ];
  const top = ceiling(Math.max(...series.flatMap(({ values }) => values)));
  const vertical = (value: number): number => HEIGHT - BOTTOM - (value / top) * (HEIGHT - TOP - BOTTOM);
  const days = points.map(({ day }) => dayNumber(day));
  const [first = 0, last = 0] = [days[0], days.at(-1)];
  const span = Math.max(last - first, 1);
  const at = days.map((day) => LEFT + ((day - first) / span) * (WIDTH - LEFT - RIGHT));
  const ends = points.length < 2 ? points.slice(0, 1) : [points[0], points.at(-1)];
  const dates = ends.map((point, rank) => {
    const [x, anchor] = rank === 0 ? [LEFT, "start"] : [WIDTH - RIGHT, "end"];
    return `<text x="${x}" y="${HEIGHT - 12}" text-anchor="${anchor}">${point?.day ?? ""}</text>`;
  });
  const legend = series.map(
    ({ key, name }) => `<li><svg class="key" viewBox="0 0 32 12" aria-hidden="true"><g class="series ${key}"><path d="M0 6H32"/></g></svg>${escape(name)}</li>`,
  );
  return `<figure id="curve">
<ul class="legend">
${legend.join("\n")}
</ul>
<svg viewBox="0 0 ${WIDTH} ${HEIGHT}" role="img" aria-label="${escape(labels.title)}">
${axis(top, vertical, format)}
${dates.join("\n")}
${series.map((each) => draw(each, at, vertical)).join("\n")}
</svg>
</figure>`;
}
