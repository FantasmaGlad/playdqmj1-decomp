import assert from "node:assert/strict";
import { cpSync, mkdirSync, mkdtempSync, readFileSync, rmSync, symlinkSync, writeFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { dirname, join } from "node:path";
import { after, test } from "node:test";
import { checkCode } from "../src/code/check.ts";
import { excerptsOf } from "../src/code/excerpt.ts";
import { type Library, readLibrary } from "../src/code/library.ts";
import { isRawName } from "../src/code/names.ts";
import { sampleAtlas, TREE } from "./fixture.ts";

const folder = mkdtempSync(join(tmpdir(), "decomp-code-"));
after(() => rmSync(folder, { recursive: true, force: true }));
const [RAW, WHEEL, PROOF, NAMES] = ["code/overlay1/0x021f0000.c", "battle/wheel.c", "proof/overlay1.json", "rom/eur/overlay1.sym"];
const PICK = "overlay1/0x021f0040";
const read = (path: string): string => readFileSync(join(TREE, path), "utf8");

let copies = 0;
function check(changes: Readonly<Record<string, (text: string) => string>>, added: Readonly<Record<string, string>> = {}): Library {
  const copy = join(folder, String((copies += 1)));
  cpSync(TREE, copy, { recursive: true });
  const texts = [...Object.entries(changes).map(([path, change]) => [path, change(read(path))] as const), ...Object.entries(added)];
  for (const [path, text] of texts) {
    mkdirSync(dirname(join(copy, path)), { recursive: true });
    writeFileSync(join(copy, path), text);
  }
  const library = readLibrary(copy);
  checkCode(sampleAtlas(undefined, library), library);
  return library;
}
const replace = (from: string, to: string) => (text: string): string => {
  assert.ok(text.includes(from), from);
  return text.replace(from, to);
};

test("a function is shown in C once it is written, and as a draft before", () => {
  const { code } = check({});
  assert.deepEqual([...code].map(([key, { state, file }]) => [key, state, file]).sort(), [["overlay1/0x021f0000", "raw", RAW], [PICK, "done", WHEEL]]);
  const draft = readFileSync(new URL("fixture/raw/0x021f0040.c", import.meta.url), "utf8");
  const drafted = check({ [WHEEL]: replace("pick_weighted_slot", "pick_slot") }, { [`code/${PICK}.c`]: draft });
  assert.equal(drafted.code.get(PICK)?.state, "raw");
  assert.throws(() => check({}, { [`code/${PICK}.c`]: draft }), /battle\/wheel\.c and code\/overlay1\/0x021f0040\.c hold the same function/);
});

test("the C of a folder that the tools make is not that of the repository", () => {
  const spun = "void restart_wheel(struct wheel *wheel)\n{\n}\n";
  const made = Object.fromEntries(["build", "debug", "site", "scripts", ".cache"].map((name) => [`${name}/wheel.c`, spun]));
  assert.equal(check({}, made).code.get("overlay1/0x021f0000")?.state, "raw");
  assert.throws(() => check({}, { "battle/other.c": spun }), /battle\/other\.c and code\/overlay1\/0x021f0000\.c hold the same function/);
});

test("C outside the parts of the game is refused before any page is made", () => {
  const draw = "u32 draw_below(u32 bound)\n{\n\treturn bound;\n}\n";
  assert.equal(check({}, { "lib/draw.c": draw }).code.get("arm9/0x02000040")?.state, "written");
  assert.throws(() => check({}, { "misc/draw.c": draw }), /misc\/draw\.c: misc is not a part of the game/);
});

test("the state of a function is computed from its evidence", () => {
  const state = (from: string, to: string): string | undefined => check({ [PROOF]: replace(from, to) }).code.get(PICK)?.state;
  assert.equal(state('"passages": 3', '"passages": 0'), "unreached");
  assert.equal(state(read(PROOF).slice(read(PROOF).indexOf('"scenes"')), '"scenes": []}]}'), "reviewed");
  assert.equal(state(`"reviewed": "${"d".repeat(64)}"`, '"reviewed": null'), "equal");
  assert.equal(state(`"reviewed": "${"d".repeat(64)}"`, `"reviewed": "${"e".repeat(64)}"`), "equal");
  assert.equal(state('"verdict": "equal"', '"verdict": "PARTIAL"'), "written");
  assert.equal(state('"address": "0x021f0040"', '"address": "0x021f00c0"'), "written");
  assert.throws(() => state('"verdict": "equal"', '"verdict": "yes"'), /verdict: "yes" is not one of/);
  assert.throws(() => state('"module": "overlay1"', '"module": "overlay0"'), /it names the module overlay0/);
});

test("an excerpt holds the function and what it uses, in the order of the file", () => {
  const excerpts = excerptsOf(read(WHEEL));
  assert.deepEqual([...excerpts.keys()], ["pick_weighted_slot", "stop_wheel"]);
  for (const text of ["#define LEAST 2", "struct tally {", "enum side {", "doubled[]", "static u32 weight_of", "return SIDE_RIGHT;\n}\n"]) assert.ok(excerpts.get("pick_weighted_slot")?.includes(text), text);
  for (const text of ["halved", "half_of", "stop_wheel", "#include"]) assert.ok(!excerpts.get("pick_weighted_slot")?.includes(text), text);
  assert.equal(excerpts.get("stop_wheel"), "static const u8 halved[] = { 0, 1, 1 };\n\nstatic u32 half_of(u32 weight)\n{\n\treturn halved[weight & 1];\n}\n\nvoid stop_wheel(struct wheel *wheel)\n{\n\twheel->turns = half_of(wheel->turns);\n}\n");
});

test("the name of a function is that of the C, without moving its page", () => {
  const library = check({ [NAMES]: replace("restart_wheel", "spin_wheel") });
  const entry = sampleAtlas(undefined, library).entryAt({ module: "overlay1", address: "0x021f0000" });
  assert.equal(entry?.name, "spin_wheel");
  assert.throws(() => check({ [NAMES]: (text) => `${text}draw_below 0x021f00c0\n` }), /draw_below or its address is given twice/);
  assert.throws(() => check({ [NAMES]: (text) => `${text}wheel 21f00c0\n` }), /overlay1\.sym:3: write <name> <address>/);
  assert.throws(() => check({ [NAMES]: (text) => `${text}start_up 0x021f00c0\n` }), /the name start_up already belongs to arm9\/0x02000000/);
});

test("a draft admits known forms only, and none of them shows a text of the game", () => {
  const cases: [string, string, RegExp][] = [
    ["#pragma pseudocode raw\n", "", /the first line is not "#pragma pseudocode raw"/],
    ["return;\n}\n", "return;\n}", /one line break/],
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

test("a draft admits what the decompiler writes", () => {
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

test("only a function of the game has a file, under its address", () => {
  const added = (path: string): (() => void) => () => void check({}, { [`code/${path}`]: `#pragma pseudocode raw\nvoid FUN_${path.slice(-10, -2)}(void)\n{\n}\n` });
  assert.throws(added("arm9/0x02000000.c"), /arm9\/0x02000000\.c: the origin of arm9\/0x02000000 in the map is sdk, not game/);
  assert.throws(added("arm9/0x02000070.c"), /in the map is unknown, not game/);
  assert.throws(added("arm9/0x02000044.c"), /the map has no function at arm9\/0x02000044/);
  assert.throws(added("arm9/start_up.c"), /is not named <module>\/<address>\.c/);
  assert.throws(added("arm9/0x0200004.c"), /is not named <module>\/<address>\.c/);
  assert.throws(added("overlay3/0x02000040.c"), /is not named <module>\/<address>\.c/);
  const linked = join(folder, "linked");
  cpSync(TREE, linked, { recursive: true });
  symlinkSync("/etc/hostname", join(linked, "code/overlay1/0x021f00c0.c"));
  assert.throws(() => readLibrary(linked), /is not a plain file/);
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
