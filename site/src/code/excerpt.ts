type Piece = { readonly names: readonly string[]; readonly text: string; readonly isFunction: boolean; readonly isPrivate: boolean };

const FUNCTION = /^[^=;{]*?\b([A-Za-z_]\w*)\([^;{]*\)\n\{\n/;
const WORDS = /\b[A-Za-z_]\w*\b/g;

const depthOf = (line: string): number => (line.match(/[([{]/g) ?? []).length - (line.match(/[)\]}]/g) ?? []).length;

function textsOf(source: string): string[] {
  const texts: string[] = [];
  let kept: string[] = [];
  let depth = 0;
  for (const line of source.split("\n")) {
    if (kept.length === 0 && line === "") continue;
    kept.push(line);
    depth += depthOf(line);
    const directive = kept[0]?.startsWith("#") ?? false;
    if (directive ? line.endsWith("\\") : depth > 0 || !/[;}]$/.test(line)) continue;
    texts.push(kept.join("\n"));
    kept = [];
  }
  return kept.length === 0 ? texts : [...texts, kept.join("\n")];
}

function namesOf(text: string): readonly string[] {
  const macro = /^#define (\w+)/.exec(text);
  if (macro !== null) return [macro[1] ?? ""];
  const type = /^(?:struct|union|enum)(?: (\w+))? \{/.exec(text);
  if (type !== null) return text.startsWith("enum") ? (text.match(WORDS) ?? []).slice(1) : [type[1] ?? ""];
  return [/(\w+)(?:\[[^\]]*\])*(?: =[^]*)?;$/.exec(text)?.[1] ?? ""];
}

function pieceOf(text: string): Piece {
  const name = FUNCTION.exec(text)?.[1];
  return { names: name === undefined ? namesOf(text) : [name], text, isFunction: name !== undefined, isPrivate: name === undefined || text.startsWith("static ") };
}

export function excerptsOf(source: string): Map<string, string> {
  const pieces = textsOf(source).filter((text) => !text.startsWith("#include")).map(pieceOf);
  const excerpts = new Map<string, string>();
  for (const piece of pieces) {
    if (piece.isPrivate) continue;
    const kept = new Set([piece]);
    for (const { text } of kept) {
      const words = new Set(text.match(WORDS));
      for (const other of pieces) if (other.isPrivate && other.names.some((name) => words.has(name))) kept.add(other);
    }
    excerpts.set(piece.names[0] ?? "", `${pieces.filter((each) => kept.has(each)).map(({ text }) => text).join("\n\n")}\n`);
  }
  return excerpts;
}
