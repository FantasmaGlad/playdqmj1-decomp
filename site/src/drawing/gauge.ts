import { escape } from "../escape.ts";
import type { Theme } from "./palette.ts";

export type Shares = { readonly proven: number; readonly written: number; readonly whole: number };
type Kind = "proven" | "unproven" | "written";
export type Gauge = {
  readonly lang: string;
  readonly heading: string;
  readonly share: string;
  readonly base: string;
  readonly legend: readonly (readonly [kind: "proven" | "unproven", text: string])[];
  readonly shares: Shares;
};
type Spans = { readonly proven: number; readonly end: number };
type Part = { readonly kind: Kind; readonly from: number; readonly to: number };

const PAGE = { width: 1000, height: 12, least: 6 } as const;
export const IMAGE = { width: 480, height: 64, legend: 20, least: 2 } as const;
const FONT = "system-ui, -apple-system, 'Segoe UI', sans-serif";
const round = (value: number): number => Number(value.toFixed(1));

function spansOf({ proven, written, whole }: Shares, width: number, least: number): Spans {
  if (written === 0) return { proven: 0, end: 0 };
  const mixed = proven > 0 && proven < written;
  const end = Math.max((written / whole) * width, mixed ? 2 * least : least);
  if (!mixed) return { proven: proven === 0 ? 0 : round(end), end: round(end) };
  return { proven: round(Math.min(Math.max((proven / whole) * width, least), end - least)), end: round(end) };
}

function partsOf(shares: Shares, width: number, least: number): Part[] {
  const { proven, end } = spansOf(shares, width, least);
  const parts: Part[] = [
    { kind: "proven", from: 0, to: proven },
    { kind: shares.proven > 0 ? "unproven" : "written", from: proven, to: end },
  ];
  return parts.filter(({ from, to }) => to > from);
}

export const patch = (kind: Kind): string =>
  `<svg class="swatch" viewBox="0 0 16 16" aria-hidden="true"><rect class="fill-${kind}" width="16" height="16"/></svg>`;

export function gaugeBar(shares: Shares): string {
  const { width, height, least } = PAGE;
  const parts = partsOf(shares, width, least);
  const drawn = parts.map(({ kind, from, to }) => `<rect class="fill-${kind}" x="${from}" width="${round(to - from)}" height="${height}"/>`);
  const cuts = parts.slice(1).map(({ from }) => `<path class="cut" d="M${from} 0V${height}"/>`);
  return `<svg class="bar" viewBox="0 0 ${width} ${height}" preserveAspectRatio="none" aria-hidden="true">${[...drawn, ...cuts].join("")}</svg>`;
}

export function gaugeImage({ lang, heading, share, base, legend, shares }: Gauge, theme: Theme): string {
  const { width, least } = IMAGE;
  const height = IMAGE.height + (legend.length > 0 ? IMAGE.legend : 0);
  const parts = partsOf(shares, width - 2, least);
  return [
    `<svg xmlns="http://www.w3.org/2000/svg" xml:lang="${lang}" width="${width}" height="${height}" viewBox="0 0 ${width} ${height}" role="img" font-family="${FONT}" font-size="13" fill="${theme.ink}">`,
    `<title>${escape(heading)}</title>`,
    `<desc>${escape([share, base, ...legend.map(([, text]) => text)].join(" "))}</desc>`,
    `<text y="20" font-size="22" font-weight="600">${escape(share)}</text>`,
    `<text x="${width}" y="20" text-anchor="end">${escape(heading)}</text>`,
    `<rect x="0.5" y="28.5" width="${width - 1}" height="11" fill="${theme.line}" stroke="${theme.muted}"/>`,
    ...parts.map(({ kind, from, to }) => `<rect x="${round(from + 1)}" y="29" width="${round(to - from)}" height="10" fill="${theme[kind]}"/>`),
    ...parts.slice(1).map(({ from }) => `<path d="M${round(from + 1)} 29v10" stroke="${theme.ground}"/>`),
    `<text y="58">${escape(base)}</text>`,
    ...legend.map(([kind, text], rank) => {
      const x = rank * 260;
      return `<rect x="${x}" y="68" width="11" height="11" fill="${theme[kind]}"/><text x="${x + 17}" y="78">${escape(text)}</text>`;
    }),
    "</svg>",
    "",
  ].join("\n");
}
