import { join } from "node:path";
import { type Library, readLibrary } from "../src/code/library.ts";
import { type Atlas, buildAtlas } from "../src/map/atlas.ts";
import type { Facts, FunctionFacts, Notes, StatusFile } from "../src/map/contract.ts";
import { digestOf } from "../src/map/lock.ts";

type Mutable<T> = { -readonly [K in keyof T]: T[K] extends readonly (infer I)[] ? Mutable<I>[] : T[K] extends object ? Mutable<T[K]> : T[K] };
type Versioned<T> = { schema: number } & Mutable<T>;
export type Written = {
  arm9: Versioned<Facts>;
  arm9Notes: Versioned<Notes>;
  overlay1: Versioned<Facts>;
  overlay1Notes: Versioned<Notes>;
  overlay2: Versioned<Facts>;
  status: Versioned<StatusFile>;
};

export const REVISION = "a".repeat(40);
export const CORE_REVISION = "b".repeat(40);
export const CODE = join(import.meta.dirname, "fixture/code");

const routine = (address: string, size: number, more: Partial<FunctionFacts> = {}): Mutable<FunctionFacts> =>
  ({ address, size, mode: "arm", signature: digestOf(address), calls: [], indirect_calls: [], reads: [], writes: [], regions: {}, ...more }) as Mutable<FunctionFacts>;
const image = (address: string, size: number, zeroed: number): Mutable<Facts["image"]> => ({ region: "eur", sha256: digestOf(address), address, size, zeroed });

function arm9(): Versioned<Facts> {
  return {
    schema: 1,
    module: "arm9",
    image: image("0x02000000", 0x400, 0x100),
    functions: [
      routine("0x02000000", 0x40),
      routine("0x02000040", 0x30, {
        calls: [{ module: "arm9", address: "0x02000070" }],
        reads: [{ module: "arm9", address: "0x02000400" }],
        writes: [{ module: "arm9", address: "0x02000400" }],
        regions: { jpn: { address: "0x02000048", size: 0x30, signature: digestOf("0x02000040") } },
      }),
      routine("0x02000070", 0x10),
      routine("0x02000080", 0x40, { mode: "thumb", calls: [{ module: null, address: "0x021f0040" }] }),
    ],
    data: [{ address: "0x020000c0", size: 0x300 }],
    unattributed: [{ address: "0x020003c0", size: 0x40 }],
  };
}

function overlay1(): Versioned<Facts> {
  return {
    schema: 1,
    module: "overlay1",
    image: image("0x021f0000", 0x200, 0),
    functions: [
      routine("0x021f0000", 0x40, { calls: [{ module: "overlay1", address: "0x021f0040" }], reads: [{ module: "overlay1", address: "0x021f0180" }] }),
      routine("0x021f0040", 0x80, { calls: [{ module: "arm9", address: "0x02000040" }], indirect_calls: ["0x021f00a4"] }),
      routine("0x021f00c0", 0x40),
    ],
    data: [{ address: "0x021f0100", size: 0x100 }],
    unattributed: [],
  };
}

function overlay2(): Versioned<Facts> {
  return {
    schema: 1,
    module: "overlay2",
    image: image("0x021f0000", 0x80, 0),
    functions: [routine("0x021f0040", 0x40)],
    data: [{ address: "0x021f0000", size: 0x40 }],
    unattributed: [],
  };
}

const game = { value: "game", evidence: "Called by the main loop & by <nothing> else" } as const;

function notes(): Pick<Written, "arm9Notes" | "overlay1Notes"> {
  return {
    arm9Notes: {
      schema: 1,
      module: "arm9",
      entries: [
        { address: "0x02000000", id: "start_up", kind: "function", origin: { value: "sdk", evidence: "Entry point of the image" }, summary: "Prepares the memory and enters the main loop." },
        { address: "0x02000040", id: "draw_below", kind: "function", origin: game, summary: "Draws a number below a bound.", inputs: ["Bound"], outputs: ["Number, from 0 to the bound excluded"], draws: ["The number"], core: "crates/sample/src/draw.rs::draw_below" },
        { address: "0x02000400", id: "draw_state", kind: "variable", origin: game, summary: "State of the generator." },
      ],
    },
    overlay1Notes: {
      schema: 1,
      module: "overlay1",
      entries: [
        { address: "0x021f0000", id: "restart_wheel", kind: "function", origin: game, summary: "Turns a stopped wheel again." },
        {
          address: "0x021f0040",
          id: "pick_weighted_slot",
          kind: "function",
          origin: game,
          summary: "Picks a slot of a wheel at random, in proportion to its weight, and tells the wheel's owner.",
          inputs: ["Wheel", "Number of slots"],
          outputs: ["Slot, or -1 when every weight is zero"],
          draws: ["The point of the wheel, below the total weight"],
          core: "crates/sample/src/wheel.rs::Wheel::pick",
          bench: "wheel:pick",
        },
        { address: "0x021f0180", id: "wheel_labels", kind: "table", origin: game, summary: "One pointer per slot." },
      ],
    },
  };
}

function status(): Versioned<StatusFile> {
  const values = [
    ["arm9", "0x02000000", "located"],
    ["arm9", "0x02000040", "written"],
    ["arm9", "0x02000070", "located"],
    ["arm9", "0x02000080", "located"],
    ["overlay1", "0x021f0000", "read"],
    ["overlay1", "0x021f0040", "proven"],
    ["overlay1", "0x021f00c0", "traced"],
    ["overlay2", "0x021f0040", "located"],
  ] as const;
  return { schema: 1, core_revision: CORE_REVISION, entries: values.map(([module, address, value]) => ({ module, address, value })) };
}

export const written = (): Written => ({ arm9: arm9(), overlay1: overlay1(), overlay2: overlay2(), status: status(), ...notes() });

export function filesOf(map: Written): Map<string, string> {
  const text = (value: unknown): string => `${JSON.stringify(value)}\n`;
  return new Map([
    ["map/arm9/facts.json", text(map.arm9)],
    ["map/arm9/notes.json", text(map.arm9Notes)],
    ["map/overlay1/facts.json", text(map.overlay1)],
    ["map/overlay1/notes.json", text(map.overlay1Notes)],
    ["map/overlay2/facts.json", text(map.overlay2)],
    ["map/status.json", text(map.status)],
  ]);
}

export const sampleLibrary = (): Library => readLibrary(CODE);

export function sampleAtlas(change: (map: Written) => void = () => undefined, library: Library = sampleLibrary()): Atlas {
  const map = written();
  change(map);
  return buildAtlas(REVISION, filesOf(map), library);
}
