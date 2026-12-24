import { escape } from "../escape.ts";

export const link = (href: string, label: string): string => `<a href="${escape(href)}">${escape(label)}</a>`;
export const code = (text: string): string => `<code>${escape(text)}</code>`;

export type Cell = string | { readonly number: string };
export type Head = string | { readonly html: string };

function cell(content: Cell, header: boolean): string {
  if (typeof content !== "string") return `<td class="number">${escape(content.number)}</td>`;
  return header ? `<th scope="row">${content}</th>` : `<td>${content}</td>`;
}

export function table(caption: string, heads: readonly Head[], rows: readonly (readonly Cell[])[], total?: readonly Cell[]): string {
  const row = (cells: readonly Cell[]): string => `<tr>${cells.map((content, rank) => cell(content, rank === 0)).join("")}</tr>`;
  const foot = total === undefined ? "" : `\n<tfoot>\n${row(total)}\n</tfoot>`;
  const label = escape(caption);
  return `<div class="wide" role="region" aria-label="${label}" tabindex="0">
<table>
<caption>${label}</caption>
<thead>
<tr>${heads.map((head) => `<th scope="col">${typeof head === "string" ? escape(head) : head.html}</th>`).join("")}</tr>
</thead>
<tbody>
${rows.map(row).join("\n")}
</tbody>${foot}
</table>
</div>`;
}

export function terms(pairs: readonly (readonly [term: string, detail: string])[]): string {
  return `<dl>\n${pairs.map(([term, detail]) => `<dt>${escape(term)}</dt>\n<dd>${detail}</dd>`).join("\n")}\n</dl>`;
}

export function shorten(text: string, longest: number): string {
  if (text.length <= longest) return text;
  const cut = text.slice(0, longest - 3);
  return `${cut.slice(0, Math.max(cut.lastIndexOf(" "), longest / 2)).replace(/[\s,.:;]+$/, "")}...`;
}
