import { admit, refuse } from "./refusal.ts";

const HIDDEN = /[\p{Cc}\p{Cf}\p{Zl}\p{Zp}\p{Co}\p{Cs}\p{Cn}]/u;

export function readJson(text: string, name: string): unknown {
  try {
    return JSON.parse(text, (key, value: unknown) => {
      for (const part of [key, value]) {
        admit(typeof part !== "string" || !HIDDEN.test(part), () => `${name}: ${key} holds a control or invisible character`);
      }
      return value;
    });
  } catch (error) {
    if (error instanceof SyntaxError) refuse(`${name}: ${error.message}`);
    throw error;
  }
}
