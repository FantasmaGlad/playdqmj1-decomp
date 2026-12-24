import { admit, refuse } from "./refusal.ts";

type Json = null | boolean | number | string | readonly Json[] | { readonly [key: string]: Json };
type Schema = { readonly [keyword: string]: unknown };
type Check = (expected: never, value: Json, at: string, root: Schema, schema: Schema) => void;

const ANNOTATIONS = new Set(["$schema", "$defs", "title", "description"]);
const isObject = (value: Json): value is { readonly [key: string]: Json } =>
  typeof value === "object" && value !== null && !Array.isArray(value);

const TYPES: Record<string, (value: Json) => boolean> = {
  object: isObject,
  array: (value) => Array.isArray(value),
  string: (value) => typeof value === "string",
  integer: (value) => Number.isSafeInteger(value),
  boolean: (value) => typeof value === "boolean",
  null: (value) => value === null,
};
const patterns = (source: string): RegExp => new RegExp(source, "u");
const shown = (value: Json): string => JSON.stringify(value).slice(0, 80);

function definition(reference: string, root: Schema): Schema {
  const name = reference.replace(/^#\/\$defs\//, "");
  const found = (root["$defs"] as Record<string, Schema> | undefined)?.[name];
  return found ?? refuse(`the schema has no definition ${reference}`);
}

function matches(schema: Schema, value: Json, at: string, root: Schema): boolean {
  try {
    validate(schema, value, at, root);
    return true;
  } catch {
    return false;
  }
}

const CHECKS: Record<string, Check> = {
  $ref: (reference: string, value, at, root) => validate(definition(reference, root), value, at, root),
  type: (type: string, value, at) => {
    const test = TYPES[type] ?? refuse(`the schema uses the unknown type ${type}`);
    admit(test(value), () => `${at}: ${type} expected, ${shown(value)} read`);
  },
  const: (expected: Json, value, at) => admit(value === expected, () => `${at}: ${shown(value)} read, ${shown(expected)} expected`),
  enum: (values: readonly Json[], value, at) => admit(values.includes(value), () => `${at}: ${shown(value)} is not one of ${values.join(", ")}`),
  pattern: (source: string, value, at) =>
    admit(typeof value !== "string" || patterns(source).test(value), () => `${at}: ${shown(value)} does not match ${source}`),
  minimum: (least: number, value, at) => admit(typeof value !== "number" || value >= least, () => `${at}: ${shown(value)} is below ${least}`),
  minLength: (least: number, value, at) =>
    admit(typeof value !== "string" || [...value].length >= least, () => `${at}: shorter than ${least} characters`),
  maxLength: (most: number, value, at) =>
    admit(typeof value !== "string" || [...value].length <= most, () => `${at}: longer than ${most} characters`),
  required: (names: readonly string[], value, at) => {
    if (!isObject(value)) return;
    for (const name of names) admit(Object.hasOwn(value, name), () => `${at}: ${name} is missing`);
  },
  properties: (known: Record<string, Schema>, value, at, root) => {
    if (!isObject(value)) return;
    for (const [name, item] of Object.entries(value)) {
      if (Object.hasOwn(known, name)) validate(known[name] ?? {}, item, `${at}.${name}`, root);
    }
  },
  additionalProperties: (allowed: boolean, value, at, _root, schema) => {
    if (allowed || !isObject(value)) return;
    const known = (schema["properties"] ?? {}) as Record<string, Schema>;
    for (const name of Object.keys(value)) admit(Object.hasOwn(known, name), () => `${at}: ${shown(name)} is not in the schema`);
  },
  items: (schema: Schema, value, at, root) => {
    if (Array.isArray(value)) value.forEach((item: Json, rank) => validate(schema, item, `${at}[${rank}]`, root));
  },
  uniqueItems: (unique: boolean, value, at) => {
    if (!unique || !Array.isArray(value)) return;
    const seen = new Set(value.map((item: Json) => JSON.stringify(item)));
    admit(seen.size === value.length, () => `${at}: the same item is written twice`);
  },
  anyOf: (choices: readonly Schema[], value, at, root) =>
    admit(choices.some((choice) => matches(choice, value, at, root)), () => `${at}: ${shown(value)} matches no form of the schema`),
};

export function validate(schema: Schema, value: Json, at: string, root: Schema = schema): void {
  for (const [keyword, expected] of Object.entries(schema)) {
    if (ANNOTATIONS.has(keyword)) continue;
    const check = CHECKS[keyword] ?? refuse(`the schema uses the unknown keyword ${keyword}`);
    check(expected as never, value, at, root, schema);
  }
}
