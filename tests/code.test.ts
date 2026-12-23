import assert from "node:assert/strict";
import { cpSync, mkdirSync, mkdtempSync, readFileSync, rmSync, symlinkSync, writeFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { dirname, join } from "node:path";
import { after, test } from "node:test";
import { isRawName } from "../src/code/names.ts";
import { callsOf } from "../src/code/calls.ts";
import { checkCode, CLANG } from "../src/code/check.ts";
import { readLibrary } from "../src/code/library.ts";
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

test("the sample is admitted, with the common header of the repository, which never changes", () => {
  check({});
  assert.equal(readFileSync(new URL("../code/pseudocode.h", import.meta.url), "utf8"), read("pseudocode.h"));
  for (const more of ['#include "/etc/hostname"\n', 'static const char slime[] = "Slime";\n', "\n"]) {
    assert.throws(() => check({ "pseudocode.h": (text) => text + more }), /code\/pseudocode\.h: digest [0-9a-f]{64}, [0-9a-f]{64} expected/);
  }
});

test("the example of the style guide is the sample, before and after", () => {
  const guide = readFileSync(new URL("../docs/STYLE.md", import.meta.url), "utf8");
  const blocks = [...guide.slice(guide.indexOf("## Example")).matchAll(/```c\n([^]*?)```/g)].map(([, text = ""]) => text);
  const [before = "", other, types, written] = blocks;
  assert.equal(blocks.length, 4);
  assert.equal(other, read("arm9/types.h"));
  check({ [FUNCTION]: () => before });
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
    ["a decompiler name", "u32 drawn", "u32 uVar1", /uVar1 is a name left by the decompiler/],
    ["a register of the decompiler", "u32 drawn", "u32 extraout_r1", /extraout_r1 is a name left by the decompiler/],
    ["another one", "u32 drawn", "u32 unaff_r4", /unaff_r4 is a name left/],
    ["an integer without its size", "u32 total", "long total", /an integer without its size/],
    ["a table without a name", "u32 total = 0;", "u32 total = ((const u8[]){0x53, 0x6c})[0];", /a table of values, or a type, after \)/],
    ["values hidden in an enumeration", "u32 total = 0;", "enum { A = 0x536c };\n    u32 total = 0;", /a table of values, or a type, after enum/],
    ["assembly", "u32 total = 0;", "u32 total = 0;\n    asm(0);", /a word that pseudocode does not use/],
    ["a compiler builtin", "u32 total = 0;", "u32 total = 0;\n    __builtin_trap();", /reserved for the compiler/],
    ["a long line", "u32 total = 0;", `u32 total = 0${" + 0".repeat(20)};`, /more than 80 characters/],
    ["a space at the end", "u32 total = 0;", "u32 total = 0; ", /a space at the end of a line/],
    ["no last line break", "    return NO_SLOT;\n}\n", "    return NO_SLOT;\n}", /one line break/],
  ];
  for (const [name, from, to, cause] of cases) assert.throws(() => check({ [FUNCTION]: replace(from, to) }), cause, name);
});

test("a raw file admits known forms only, and none of them shows a text of the game", () => {
  const cases: [string, string, RegExp][] = [
    ["s_021f0180", '"Slime"', /a string/],
    ["s_021f0180", "s_Slime_attacks_021f0180", /s_Slime_attacks_021f0180 is not a name the decompiler gives to an address/],
    ["s_021f0180", "u_Slime_021f0180", /is not a name/],
    ["s_021f0180", "PTR_s_Slime_021f0180", /is not a name/],
    ["s_021f0180", "Slime", /Slime is not a name/],
    ["s_021f0180", "iVar1.Slime", /Slime is not a name/],
    ["'\\x01'", "'S'", /a readable character constant/],
    ["'\\x01'", "'\\x53'", /a readable character constant/],
    ["'\\x01'", "'\\x20'", /a readable character constant/],
    ["'\\x01'", "'\\123'", /a readable character constant/],
    ["'\\x01'", "L'\\x01'", /L0 is not a name/],
    ["char cVar1;", "char cVar1 [5] = {0x53,0x6c};", /a table of values/],
    ["return;", "pcVar1 = (char[]){0x53,0x6c};\n  return;", /a table of values/],
    ["return;", "return; /* Slime */", /a comment/],
    ["return;", "goto Slime;", /Slime is not a name/],
    ["return;", "_4_4_ = 1;", /_4_4_ is not a name/],
    ["FUN_021f0000", "FUN_021f0040", /defines FUN_021f0040, not the function at 0x021f0000/],
    ["FUN_021f0000", "thunk_FUN_021f0000", /defines thunk_FUN_021f0000, not the function/],
    ["return;\n}\n", "return;\n}\n\nvoid FUN_021f0040(void)\n\n{\n}\n", /something follows the function/],
  ];
  for (const [from, to, cause] of cases) assert.throws(() => check({ [RAW]: replace(from, to) }), cause, to);
});

test("a raw file admits what the decompiler writes", () => {
  const lines = [
    "undefined4 *puVar1;", "undefined auStack_1c [12];", "uStack0000000c = 1;", "byte abStack_e8 [4];", "undefined4 **ppuVar2;", "ushort local_1c;",
    "DAT_021f0180 = extraout_r1;", "_DAT_021f0180 = unaff_r4;", "PTR_s_021f0180 = PTR_DAT_021f0180;", "puVar1 = (undefined4 *)&DAT_021f0180;",
    "uVar3 = CONCAT44(uVar3,in_r3) + (uint)CARRY4(1,2) + LZCOUNT(3);", "uVar3 = lVar1._4_4_ + register0x00000054;",
    "coproc_moveto_Invalidate_Entire_Data_cache(0);", "software_interrupt(0x60000);", "cVar4 = '\\n';", "cVar4 = '\\xff';",
    "goto LAB_021f0010;", "LAB_021f0010:", "goto switchD_021f0010_caseD_a1;", "switchD_021f0010_default:", "(*(code *)UNRECOVERED_JUMPTABLE_00)();",
    "_uStack_4 = 1;", "puVar1 = (undefined4 *)&stack0x00000004;", "uVar3 = param_1_00;",
    "thunk_FUN_021f0040(in_stack_00000004,in_stack_ffffffd0,uRam04000208);", "(*(code *)(&PTR_LAB_021f0180)[uVar1])(func_0x0201d22c);", "pick_weighted_slot(wheel_labels);",
  ];
  for (const line of lines) check({ [RAW]: replace("  return;", `  ${line.replaceAll("\\\\", "\\")}\n  return;`) });
  check({ [RAW]: replace("FUN_021f0000", "thunk_FUN_021f0040") });
  check({ [RAW]: replace("FUN_021f0000", "restart_wheel") });
});

test("the C syntax is checked with the types, for the integer sizes of the console", () => {
  const syntax = /the C syntax is refused/;
  assert.throws(() => check({ [FUNCTION]: replace("u32 total = 0;", "u32 total = ;") }), syntax);
  assert.throws(() => check({ [FUNCTION]: replace("].weight;", "].height;") }), syntax);
  assert.throws(() => check({ [FUNCTION]: replace("draw_below(total)", "draw_below(total, 1)") }), syntax);
  assert.throws(() => check({ [TYPES]: replace("SIZE(struct wheel, 0x28)", "SIZE(struct wheel, 0x30)") }), syntax);
  assert.throws(() => check({ [TYPES]: replace("slots, 0x08", "slots, 0x0c") }), syntax);
});

test("a mistake that C forgives is refused by name, whatever the version of the compiler", () => {
  const more = (text: string) => replace("u32 total = 0;", `u32 total = 0;\n${text}`);
  const cases: [string, (text: string) => string][] = [
    ["unused-variable", more("    u32 forgotten;")],
    ["unused-value", more("    total + 1;")],
    ["parentheses", replace("if (total == 0)", "if (total = 0)")],
    ["uninitialized", replace("u32 total = 0;", "u32 total;")],
    ["int-conversion", replace("(wheel, slot);", "(slot, slot);")],
    ["return-type", replace("        drawn -= weight;\n    }\n    return NO_SLOT;", "        drawn -= weight;\n    }")],
  ];
  for (const [name, change] of cases) assert.throws(() => check({ [FUNCTION]: change }), new RegExp(`-W${name}`), name);
});

test("the compiler has a bounded time and reads every file, one batch after the other", () => {
  const library = readLibrary(CODE);
  const atlas = sampleAtlas(undefined, library);
  const slow = join(folder, "slow");
  writeFileSync(slow, "#!/bin/sh\nexec sleep 20\n", { mode: 0o755 });
  assert.throws(() => checkCode(CODE, atlas, library, { ...CLANG, command: slow, longestMs: 100 }), /ETIMEDOUT/);
  assert.throws(() => checkCode(CODE, atlas, library, { ...CLANG, command: join(folder, "absent") }), /ENOENT/);
  const [log, witness] = [join(folder, "read.log"), join(folder, "witness")];
  writeFileSync(witness, `#!/bin/sh\nfor last; do :; done\necho "$last" >> '${log}'\n`, { mode: 0o755 });
  checkCode(CODE, atlas, library, { ...CLANG, command: witness, batch: 1 });
  assert.deepEqual(readFileSync(log, "utf8").trim().split("\n"), ["pseudocode.h", "arm9/types.h", TYPES, FUNCTION]);
  checkCode(CODE, atlas, library, { ...CLANG, batch: 1 });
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
    ["a call that only declares", replace("u32 drawn = draw_below(total);", "u32 draw_below(u32 bound);\n    u32 drawn = total;"), /draw_below \( is not the declaration of a variable/],
    ["a call that is only measured", replace("draw_below(total)", "sizeof(draw_below(total))"), /sizeof measures something else/],
    ["a call that is only measured, without parentheses", replace("draw_below(total)", "sizeof draw_below(total)"), /sizeof measures something else/],
    ["a call declared after a comma", replace("draw_below(total);", "total, draw_below(u32 bound);"), /draw_below \( is not the declaration of a variable/],
    ["a call declared in a loop", replace("for (u32 slot = 0; slot", "for (u32 slot = 0, draw_below(u32 bound); slot"), /draw_below \( is not the declaration/],
    ["a call declared with a pointer", replace("u32 drawn = draw_below(total);", "void *draw_below(u32 bound);\n    u32 drawn = total;"), /draw_below \( is not the declaration/],
    ["a call declared with a structure", replace("u32 drawn = draw_below(total);", "struct wheel *draw_below(u32 bound);\n    u32 drawn = total;"), /draw_below \( is not the declaration/],
    ["a call to a variable of that name", more("pick_handler draw_below = wheel->on_pick;"), /draw_below is a variable, its call is not written with INDIRECT/],
    ["a call to a parameter of that name", replace("u32 count)", "u32 count, pick_handler draw_below)"), /draw_below is a variable/],
    ["another name", replace("pick_weighted_slot", "pick_slot"), /defines pick_slot, the map names it pick_weighted_slot/],
    ["a second function", (text) => `${text}\nvoid other(void)\n{\n}\n`, /something follows the function/],
    ["a declaration before", replace("\ns32 pick", "\nu32 other;\n\ns32 pick"), /something precedes the function/],
  ];
  for (const [name, change, cause] of cases) assert.throws(() => check({ [FUNCTION]: change }), cause, name);
  assert.throws(() => check({}, (map) => (map.overlay1.functions[1]?.calls.push({ module: null, address: "0x021f0000" }))), /the calls unresolved_021f0000/);
});

test("casts and conditions are not calls", () => {
  const source = "void f(s32 a)\n{\n    s32 b[2] = {0}, *c = b;\n    struct x *d = 0;\n    const u8 e = sizeof(struct x);\n    if (a) (a)++;\n    a = (s32)(a + 1);\n    a = (s32)(struct x *)(a);\n    while (g(a)) {\n    }\n}\n";
  assert.deepEqual([...callsOf(source, new Set(["s32", "u8"]), "f").direct], ["g"]);
});

test("only a function of the game has a file, under its address", () => {
  const added = (path: string): (() => void) => () => {
    const copy = join(folder, String((copies += 1)));
    cpSync(CODE, copy, { recursive: true });
    mkdirSync(dirname(join(copy, path)), { recursive: true });
    writeFileSync(join(copy, path), `#pragma pseudocode raw\nvoid FUN_${path.slice(-10, -2)}(void)\n{\n}\n`);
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

test("a header holds types, variables and prototypes only", () => {
  const PROTOTYPE = "s32 pick_weighted_slot(struct wheel *wheel, u32 count);";
  const cases: [string, string, RegExp][] = [
    ["#define NO_SLOT -1", "#define NO_SLOT(x) x", /is not admitted/],
    ["#define NO_SLOT -1", '#include "/etc/passwd"', /is not admitted/],
    [PROTOTYPE, `${PROTOTYPE.slice(0, -1)} { return 0; }`, /a block that is neither a structure/],
    [PROTOTYPE, "u32 forgotten(u32 bound);", /forgotten is not a function of overlay1/],
    [PROTOTYPE, "u32 draw_below(u32 bound);", /draw_below is not a function of overlay1/],
    [PROTOTYPE, "typedef s32 pick_weighted_slot(u32 count);", /pick_weighted_slot is not a function of overlay1/],
    [PROTOTYPE, "typedef u32 draw_below;", /draw_below is a function of the map, not another name/],
    [PROTOTYPE, "enum { draw_below };", /draw_below is a function of the map, not another name/],
    ["u32 turns;", "u32 turns; // left", /a comment/],
    ["u32 turns;", "long turns;", /an integer without its size/],
    ["u32 turns;", "__attribute__((packed)) u32 turns;", /a word that a header does not use/],
    [PROTOTYPE, "u8 names[2] = {1, 2};", /a value outside an enumeration|a block that is neither/],
    [PROTOTYPE, "u32 seed = 0x656d696c\n;", /a value outside an enumeration/],
    [PROTOTYPE, "u32 seed;", /u32 seed is neither a type, a prototype nor a VARIABLE/],
    [PROTOTYPE, "u32 (*handler)(u32 count);", /is neither a type, a prototype nor a VARIABLE/],
    [PROTOTYPE, "struct pair { u32 one; } pairs[2];", /is neither a type, a prototype nor a VARIABLE/],
    [PROTOTYPE, "extern u32 seed;", /a word that a header does not use/],
    [PROTOTYPE, "VARIABLE(0x021f0180, u32 labels);", /the variable 0x021f0180 is named labels, the map names it wheel_labels/],
    [PROTOTYPE, "VARIABLE(0x021f0180, struct slot (*labels)[8]);", /the variable 0x021f0180 is named labels/],
    [PROTOTYPE, "VARIABLE(0x021f0184, u32 labels);", /the map names it overlay1_data_021f0184/],
    [PROTOTYPE, "VARIABLE(0x02000400, u32 draw_state);", /0x02000400 is outside overlay1/],
    [PROTOTYPE, "VARIABLE(seed, u32 seed);", /write VARIABLE/],
    [PROTOTYPE, "u32 overlay1_data_021f0184;", /is neither a type, a prototype nor a VARIABLE/],
  ];
  for (const [from, to, cause] of cases) assert.throws(() => check({ [TYPES]: replace(from, to) }), cause, to);
});

test("a header admits what the style asks for", () => {
  const PROTOTYPE = "s32 pick_weighted_slot(struct wheel *wheel, u32 count);";
  const admitted = [
    "typedef u32 (*measure_handler)(struct wheel *wheel);",
    "typedef bool (*test_handler)(struct wheel *wheel);",
    "typedef u8 *(*find_handler)(struct wheel *wheel);",
    "enum color { COLOR_NONE, COLOR_RED = 4, COLOR_BLUE = 0x10 };",
    "struct pair { union { u32 whole; u16 half[2]; }; };\nSIZE(struct pair, 0x04);",
    "VARIABLE(0x021f0180, u32 wheel_labels[8]);",
    "VARIABLE(0x021f0184, struct wheel *overlay1_data_021f0184);",
    "VARIABLE(0x021f0180, struct slot (*wheel_labels)[8]);",
    "VARIABLE(0x021f0184, pick_handler overlay1_data_021f0184[8]);",
    "#define INTERRUPT_MASTER 0x04000208",
  ];
  for (const line of admitted) check({ [TYPES]: replace(PROTOTYPE, `${line}\n\n${PROTOTYPE}`) });
  check({ [TYPES]: replace(PROTOTYPE, `${PROTOTYPE}\nvoid unresolved_021f0040(void);`) }, (map) => map.overlay1.functions[0]?.calls.push({ module: null, address: "0x021f0040" }));
});

test("a case that runs on and a hardware register have one way to be written", () => {
  const more = (text: string) => ({ [FUNCTION]: replace("u32 total = 0;", `u32 total = 0;\n\n${text}`) });
  const cases = (end: string): string => `    switch (count) {\n    case 0:\n        total = 1;\n${end}    case 1:\n        total = 2;\n        break;\n    default:\n        break;\n    }`;
  check(more(cases("        [[fallthrough]];\n")));
  assert.throws(() => check(more(cases(""))), /-Wimplicit-fallthrough/);
  check({ ...more("    *(volatile u16 *)INTERRUPT_MASTER = 0;"), [TYPES]: replace("#define NO_SLOT -1", "#define NO_SLOT -1\n#define INTERRUPT_MASTER 0x04000208") });
});

test("a name of the decompiler carries no text in its numbers", () => {
  for (const name of ["DAT_536c696d", "FUN_41424344", "iVar83108105109", "local_536c696d", "auStack_536c696d", "param_83108", "uRam536c696d", "stack0x536c696d", "extraout_r1_8310"]) assert.ok(!isRawName(name), name);
});

test("no family of names of the decompiler admits a word of the game", () => {
  const families = [
    "iVar1", "param_1", "local_1c", "_local_1c", "auStack_1c", "puRam021f0180", "in_stack_00000004",
    "in_r3", "unaff_r4", "extraout_r1", "register0x00000020", "_uStack_4", "stack0x00000004", "param_1_00",
    "DAT_021f0180", "PTR_DAT_021f0180", "thunk_FUN_021f0180", "s_021f0180", "u_021f0180", "code_r0x021f0180", "func_0x021f0180",
    "switchD_021f0180_default", "switchD_021f0180_caseD_1", "UNRECOVERED_JUMPTABLE_00",
    "CONCAT44", "coprocessor_load2", "coproc_moveto_Control",
  ];
  for (const name of families) {
    assert.ok(isRawName(name), name);
    for (const altered of [`${name}_Slime`, `Slime_${name}`, name.replace(/\d+[a-z]?$/, "Slime"), name.replace("_", "_Slime_")]) {
      if (altered !== name) assert.ok(!isRawName(altered), altered);
    }
  }
});
