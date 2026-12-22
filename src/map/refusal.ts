export class Refusal extends Error {
  override name = "Refusal";
}

export function refuse(cause: string): never {
  throw new Refusal(cause);
}

export function admit(condition: boolean, cause: () => string): void {
  if (!condition) refuse(cause());
}
