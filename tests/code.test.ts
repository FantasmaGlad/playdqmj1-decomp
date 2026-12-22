import assert from "node:assert/strict";
import { cpSync, mkdirSync, mkdtempSync, readFileSync, rmSync, symlinkSync, writeFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { dirname, join } from "node:path";
import { after, test } from "node:test";
import { callsOf } from "../src/code/calls.ts";
import { checkCode } from "../src/code/check.ts";
import { readLibrary } from "../src/code/library.ts";
import { readPseudocode } from "../src/code/rules.ts";
import { CODE, sampleAtlas, type Written } from "./fixture.ts";

const folder = mkdtempSync(join(tmpdir(), "decomp-code-"));
after(() => rmSync(folder, { recursive: true, force: true }));
const FUNCTION = "overlay1/0x021f0040.c";
const RAW = "overlay1/0x021f0000.c";
const TYPES = "overlay1/types.h";
const read = (path: string): string => readFileSync(join(CODE, path), "utf8");

let copies = 0;
function check(changes: Readonly<Record<string, (text: string) => string>>, map: (map: Written) => void = () => undefined): void {
  const copy = join(folder, String((copies += 1)));
  cpSync(CODE, copy, { recursive: true });
  for (const [path, change] of Object.entries(changes)) {
    writeFileSync(join(copy, path), change(read(path)));
  }
  const library = readLibrary(copy);
  checkCode(copy, sampleAtlas(map, library), library);
}
const replace = (from: string, to: string) => (text: string): string => {
  assert.ok(text.includes(from), from);
  return text.replace(from, to);
};

test("the sample is admitted, and the headers of the repository are those it was checked with", () => {
  check({});
  assert.equal(readFileSync(new URL("../code/pseudocode.h", import.meta.url), "utf8"), read("pseudocode.h"));
});

test("the example of the style guide is the sample, before and after", () => {
  const guide = readFileSync(new URL("../docs/STYLE.md", import.meta.url), "utf8");
  const blocks = [...guide.slice(guide.indexOf("## Example")).matchAll(/```c\n([^]*?)```/g)].map(([, text = ""]) => text);
  const [before = "", types, written] = blocks;
  assert.equal(blocks.length, 3);
  assert.equal(readPseudocode(before, "before").state, "raw");
  assert.equal(types, read(TYPES));
  assert.equal(written, read(FUNCTION));
});

test("a reviewed file that breaks the style is refused with its cause", () => {
  const cases: [string, string, string, RegExp][] = [
    ["no header", "#pragma pseudocode reviewed\n", "", /the first line is neither/],
    ["another state", "pseudocode reviewed", "pseudocode done", /the first line is neither/],
    ["no types", '#include "types.h"\n', "", /the second line is not #include "types\.h"/],
    ["another file included", '#include "types.h"\n', '#include "types.h"\n#include "/etc/passwd"\n', /a string|a preprocessor line/],
    ["an include spelled otherwise", '#include "types.h"\n', '#include "types.h"\n%:include <stdio.h>\n', /an alternative spelling/],
    ["a string", "return NO_SLOT;", 'return (s32)"Slime";', /a string, line 9 of the code/],
    ["a character", "== 0)", "== 'S')", /a character constant/],
    ["Japanese text", "u32 total", "u32 \u30b9\u30e9", /outside printable ASCII/],
    ["a line comment", "u32 total = 0;", "u32 total = 0; // sum", /a comment/],
    ["a block comment", "u32 total = 0;", "u32 total = 0; /* sum */", /a comment/],
    ["a table of values", "u32 total = 0;", "u32 total = 0;\n    u8 name[4] = {0x53, 0x6c, 0x69, 0x6d};", /a table of values/],
    ["a macro", "u32 total = 0;", "u32 total = 0;\n#define X 1", /a preprocessor line/],
    ["goto", "return NO_SLOT;\n    }", "goto end;\n    }", /goto/],
    ["a decompiler name", "u32 drawn", "u32 uVar1", /left by the decompiler/],
    ["assembly", "u32 total = 0;", "u32 total = 0;\n    asm(0);", /a word that pseudocode does not use/],
    ["a compiler builtin", "u32 total = 0;", "u32 total = 0;\n    __builtin_trap();", /reserved for the compiler/],
    ["a long line", "u32 total = 0;", `u32 total = 0${" + 0".repeat(20)};`, /more than 80 characters/],
    ["a space at the end", "u32 total = 0;", "u32 total = 0; ", /a space at the end of a line/],
    ["no last line break", "    return NO_SLOT;\n}\n", "    return NO_SLOT;\n}", /one line break/],
  ];
  for (const [name, from, to, cause] of cases) assert.throws(() => check({ [FUNCTION]: replace(from, to) }), cause, name);
});

test("a raw file that shows a text of the game is refused", () => {
  const cases: [string, string, RegExp][] = [
    ["s_021f0180", '"Slime"', /a string/],
    ["'\\x01'", "'S'", /a readable character constant/],
    ["'\\x01'", "'\\n'", /a readable character constant|a backslash/],
    ["char cVar1;", "char cVar1 [5] = {0x53,0x6c};", /a table of values/],
    ["return;", "return; /* Slime */", /a comment/],
  ];
  for (const [from, to, cause] of cases) assert.throws(() => check({ [RAW]: replace(from, to) }), cause, to);
});

test("the C syntax is checked with the types, for the integer sizes of the console", () => {
  const syntax = /the C syntax is refused/;
  assert.throws(() => check({ [FUNCTION]: replace("u32 total = 0;", "u32 total = ;") }), syntax);
  assert.throws(() => check({ [FUNCTION]: replace("].weight;", "].height;") }), syntax);
  assert.throws(() => check({ [FUNCTION]: replace("draw_below(total)", "draw_below(total, 1)") }), syntax);
  assert.throws(() => check({ [TYPES]: replace("SIZE(struct wheel, 0x28)", "SIZE(struct wheel, 0x30)") }), syntax);
  assert.throws(() => check({ [TYPES]: replace("slots, 0x08", "slots, 0x0c") }), syntax);
});

test("the calls of a reviewed file are those of the map, indirect ones apart", () => {
  const more = (text: string) => replace("u32 total = 0;", `u32 total = 0;\n\n    ${text}`);
  const cases: [string, (text: string) => string, RegExp][] = [
    ["a missing call", replace("draw_below(total)", "total"), /the map has the calls draw_below, the code does not/],
    ["an added call", more("restart_wheel(wheel);"), /the code has the calls restart_wheel, the map does not/],
    ["an unknown name", more("shuffle(wheel);"), /the code has the calls shuffle/],
    ["a call through a field", replace("INDIRECT(0x021f00a4, wheel->on_pick)", "wheel->on_pick"), /through on_pick is not written with INDIRECT/],
    ["a call through brackets", replace("draw_below(total)", "(draw_below)(total)"), /through an expression is not written with INDIRECT/],
    ["a call through a table", more("handlers[0](wheel);"), /through a table is not written with INDIRECT/],
    ["another call address", replace("0x021f00a4", "0x021f00a8"), /the map has the indirect calls 0x021f00a4/],
    ["an indirect call without its address", replace("0x021f00a4, ", ""), /write INDIRECT\(/],
    ["an indirect call left aside", replace("INDIRECT(0x021f00a4, wheel->on_pick)(wheel, slot);", "weight = 0;"), /the map has the indirect calls/],
    ["a call that only declares", replace("u32 drawn = draw_below(total);", "u32 draw_below(u32 bound);\n    u32 drawn = total;"), /draw_below is declared inside the function/],
    ["a call that is only measured", replace("draw_below(total)", "sizeof(draw_below(total))"), /sizeof measures a call/],
    ["another name", replace("pick_weighted_slot", "pick_slot"), /defines pick_slot, the map names it pick_weighted_slot/],
    ["a second function", (text) => `${text}\nvoid other(void)\n{\n}\n`, /something follows the function/],
    ["a declaration before", replace("\ns32 pick", "\nu32 other;\n\ns32 pick"), /something precedes the function/],
  ];
  for (const [name, change, cause] of cases) assert.throws(() => check({ [FUNCTION]: change }), cause, name);
  assert.throws(() => check({}, (map) => (map.overlay1.functions[1]?.calls.push({ module: null, address: "0x021f0000" }))), /the calls overlay_021f0000/);
});

test("casts and conditions are not calls", () => {
  const source = "void f(s32 a)\n{\n    if (a) (a)++;\n    a = (s32)(a + 1);\n    a = (s32)(struct x *)(a);\n    while (g(a)) {\n    }\n}\n";
  assert.deepEqual([...callsOf(source, new Set(["s32"]), "f").direct], ["g"]);
});

test("only a function of the game has a file, under its address", () => {
  const added = (path: string): (() => void) => () => {
    const copy = join(folder, String((copies += 1)));
    cpSync(CODE, copy, { recursive: true });
    mkdirSync(dirname(join(copy, path)), { recursive: true });
    writeFileSync(join(copy, path), "#pragma pseudocode raw\nvoid f(void)\n{\n}\n");
    const library = readLibrary(copy);
    checkCode(copy, sampleAtlas(undefined, library), library);
  };
  assert.throws(added("arm9/0x02000000.c"), /arm9\/0x02000000\.c: the origin in the map is sdk, not game/);
  assert.throws(added("arm9/0x02000070.c"), /the origin in the map is unknown, not game/);
  assert.throws(added("arm9/0x02000044.c"), /the map has no function there/);
  assert.throws(added("arm9/start_up.c"), /neither <module>\/<address>\.c nor a header/);
  assert.throws(added("arm9/0x0200004.c"), /neither <module>\/<address>\.c nor a header/);
  assert.throws(added("overlay3/0x02000040.c"), /neither <module>\/<address>\.c nor a header/);
  const linked = join(folder, "linked");
  mkdirSync(join(linked, "arm9"), { recursive: true });
  symlinkSync("/etc/hostname", join(linked, "arm9/0x02000040.c"));
  assert.throws(() => readLibrary(linked), /is not a plain file/);
});

test("a header holds types and prototypes only", () => {
  const cases: [string, string, RegExp][] = [
    ["#define NO_SLOT -1", "#define NO_SLOT(x) x", /is not admitted/],
    ["#define NO_SLOT -1", '#include "/etc/passwd"', /is not admitted/],
    ["u32 draw_below(u32 bound);", "u32 draw_below(u32 bound) { return 0; }", /the body of a function/],
    ["u32 draw_below(u32 bound);", "u32 forgotten(u32 bound);", /forgotten is not a function of the map/],
    ["u32 turns;", "u32 turns; // left", /a comment/],
    ["u32 draw_below(u32 bound);", "u8 names[2] = {1, 2};", /a value/],
  ];
  for (const [from, to, cause] of cases) assert.throws(() => check({ [TYPES]: replace(from, to) }), cause, to);
});
