import type { Entry } from "../map/atlas.ts";
import { admit, refuse } from "../map/refusal.ts";
import { isRawName } from "./names.ts";
import { admitBlocks, bodyOf, readingOf } from "./reading.ts";
import { isName } from "./tokens.ts";

type Rule = readonly [pattern: RegExp, cause: string];

const HEADER = "#pragma pseudocode raw\n";
const UNREADABLE = /'\\(?:[0abtnvfr]|x(?:[01][0-9a-f]|7f|[89a-f][0-9a-f]))'/g;
const RULES: readonly Rule[] = [
  [/[^\n\x20-\x7e]/, "a character outside printable ASCII"],
  [/"/, "a string"],
  [/\/\/|\/\*/, "a comment"],
  [/%:|\?\?|<:|<%/, "an alternative spelling of a C symbol"],
  [/#/, "a preprocessor line"],
  [/'/, "a readable character constant"],
  [/\\/, "a backslash"],
];

export function readDraft(file: string, where: string): string {
  admit(file.startsWith(HEADER), () => `${where}: the first line is not "${HEADER.trim()}"`);
  const text = file.slice(HEADER.length).replace(/^\n/, "");
  admit(/[^\n]\n$/.test(text), () => `${where}: the file does not end with one line break`);
  const readable = text.replaceAll(UNREADABLE, "0");
  for (const [pattern, cause] of RULES) {
    const found = pattern.exec(readable);
    if (found !== null) refuse(`${where}: ${cause}, line ${readable.slice(0, found.index).split("\n").length} of the code`);
  }
  return text;
}

const PIECE = /^_\d{1,2}_\d_$/;

export function checkDraft({ name: mapped, note, facts, code }: Entry, known: ReadonlySet<string>): void {
  const { file: where = "", text } = code;
  const reading = readingOf(text.replaceAll(UNREADABLE, "0"), where);
  const { name, open } = bodyOf(reading);
  const own = [mapped, note?.id, `FUN_${facts.address.slice(2)}`, ...facts.calls.map(({ address }) => `thunk_FUN_${address.slice(2)}`)];
  admit(own.includes(name), () => `${where}: defines ${name}, not the function at ${facts.address}`);
  admitBlocks(reading, open);
  reading.tokens.forEach((token, rank) => {
    const piece = reading.tokens[rank - 1] === "." && PIECE.test(token);
    admit(!isName(token) || piece || isRawName(token) || known.has(token), () => `${where}: ${token} is not a name the decompiler gives to an address`);
  });
}
