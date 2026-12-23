export const MODULES = ["arm9", "arm9-itcm", "arm9-dtcm", "overlay0", "overlay1", "overlay2", "arm7", "arm7-wram", "arm7-main"] as const;
export type ModuleId = (typeof MODULES)[number];

const TITLES: Record<ModuleId, string> = {
  arm9: "ARM9",
  "arm9-itcm": "ARM9 ITCM",
  "arm9-dtcm": "ARM9 DTCM",
  overlay0: "Overlay 0",
  overlay1: "Overlay 1",
  overlay2: "Overlay 2",
  arm7: "ARM7",
  "arm7-wram": "ARM7 WRAM",
  "arm7-main": "ARM7 main program",
};

const PLACES = MODULES.map((id) => id.replace("-", "_")).join("|");
const RESERVED = new RegExp(`^(?:unresolved|${PLACES})_(?:data_)?[0-9a-f]{8}$`);

export const titleOf = (module: ModuleId): string => TITLES[module];
export const numberOf = (address: string): number => Number.parseInt(address, 16);
export const hex = (address: number): string => `0x${address.toString(16).padStart(8, "0")}`;
export const defaultName = (module: ModuleId | null, address: string): string =>
  `${module === null ? "unresolved" : module.replace("-", "_")}_${address.slice(2)}`;
export const isDefaultName = (name: string): boolean => RESERVED.test(name);
export const dataName = (module: ModuleId, address: string): string => `${module.replace("-", "_")}_data_${address.slice(2)}`;
