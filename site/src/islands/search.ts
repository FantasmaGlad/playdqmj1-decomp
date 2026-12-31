{
  type Row = readonly [path: string, name: string, summary: string, state: string];
  type Bucket = readonly (readonly [word: string, steps: readonly number[]])[];
  type Manifest = { readonly keys: readonly string[]; readonly common: readonly string[]; readonly rows: number };
  type Found = { readonly count: number; readonly rows: readonly Row[] };
  type View = { readonly field: HTMLElement; readonly input: HTMLInputElement; readonly outcome: HTMLElement; readonly results: HTMLElement; readonly states: Readonly<Record<string, string>> };
  const WORD_KEY = 3;
  const LEAST = 2;
  const ADDRESS_KEY = 5;
  const MOST_SHOWN = 50;
  const MODULE_PREFIX = /\b(?:0x|(?:arm9_itcm|arm9_dtcm|arm7_wram|arm7_main|arm9|arm7|overlay\d?)_(?=0))/g;

  const wordsOf = (text: string): string[] => text.toLowerCase().replaceAll(MODULE_PREFIX, "").match(/[a-z0-9]\w*/g) ?? [];
  const partsOf = (word: string, common: readonly string[] = []): string[] => {
    const parts = word.split("_").filter((part) => part.length >= LEAST);
    const telling = parts.filter((part) => !common.includes(part));
    return telling.length > 0 ? telling : parts;
  };
  const isAddress = (word: string): boolean => /^0[0-9a-f]+$/.test(word);
  const keyOf = (part: string): string => (isAddress(part) ? `x${part.slice(0, ADDRESS_KEY)}` : part.slice(0, WORD_KEY));
  const isAsked = (word: string): boolean => (isAddress(word) ? word.length >= ADDRESS_KEY : partsOf(word).length > 0);

  const holdersOf = (bucket: Bucket, part: string): Set<number> => {
    const ranks = new Set<number>();
    for (const [word, steps] of bucket) {
      if (!word.startsWith(part)) continue;
      let rank = 0;
      for (const step of steps) ranks.add((rank += step));
    }
    return ranks;
  };

  class Index {
    readonly #path: string;
    readonly #loaded = new Map<string, Promise<unknown>>();

    constructor(path: string) {
      this.#path = path;
    }

    #load<T>(path: string): Promise<T> {
      const known = this.#loaded.get(path);
      if (known !== undefined) return known as Promise<T>;
      const request = fetch(path).then((response) => {
        if (!response.ok) throw new Error(`${path}: ${response.status}`);
        return response.json() as Promise<T>;
      });
      this.#loaded.set(path, request);
      request.catch(() => this.#loaded.delete(path));
      return request;
    }

    #file<T>(name: string): Promise<T> {
      return this.#load<T>(this.#path.replace(/[^/]+$/, `${name}.json`));
    }

    async #rows(ranks: readonly number[], size: number): Promise<Row[]> {
      const parts = [...new Set(ranks.map((rank) => Math.floor(rank / size)))];
      const read = new Map(await Promise.all(parts.map(async (part) => [part, await this.#file<Row[]>(`rows-${part}`)] as const)));
      return ranks.flatMap((rank) => {
        const row = read.get(Math.floor(rank / size))?.[rank % size];
        return row === undefined ? [] : [row];
      });
    }

    async find(asked: readonly string[]): Promise<Found> {
      const { keys, common, rows: size } = await this.#load<Manifest>(this.#path);
      const words = asked.filter((word) => !common.includes(word));
      const parts = [...new Set(words.flatMap((word) => partsOf(word, common)))];
      if (parts.length === 0 || parts.some((part) => !keys.includes(keyOf(part)))) return { count: 0, rows: [] };
      const [first = new Set<number>(), ...others] = await Promise.all(parts.map(async (part) => holdersOf(await this.#file<Bucket>(keyOf(part)), part)));
      const ranks = [...first].filter((rank) => others.every((other) => other.has(rank))).toSorted((one, other) => one - other);
      const named = words.filter((word) => word.includes("_"));
      const exact = ([, name]: Row): number => Number(words.includes(name));
      if (named.length === 0) return { count: ranks.length, rows: (await this.#rows(ranks.slice(0, MOST_SHOWN), size)).toSorted((one, other) => exact(other) - exact(one)) };
      const rows = (await this.#rows(ranks, size)).filter(([, name]) => named.every((word) => `_${name}`.includes(`_${word}`)));
      return { count: rows.length, rows: rows.toSorted((one, other) => exact(other) - exact(one)).slice(0, MOST_SHOWN) };
    }
  }

  const say = (text = "", values: Readonly<Record<string, number>> = {}): string =>
    text.replaceAll(/\{(\w+)\}/g, (whole, name: string) => values[name]?.toLocaleString(document.documentElement.lang) ?? whole);

  const item = ([path, name, summary, state]: Row, states: Readonly<Record<string, string>>): HTMLElement => {
    const line = document.createElement("li");
    const link = document.createElement("a");
    link.href = path;
    link.textContent = name;
    const where = document.createElement("span");
    where.className = "where";
    where.textContent = [...path.split("/").filter((part) => part !== ""), states[state] ?? state].join(" ");
    line.append(link, " ", where, ...(summary === "" ? [] : [" ", summary]));
    return line;
  };

  const show = ({ outcome, results, states }: View, text: string, rows: readonly Row[] = []): void => {
    outcome.textContent = text;
    results.replaceChildren(...rows.map((row) => item(row, states)));
  };

  const summary = (labels: DOMStringMap, count: number): string => {
    if (count === 0) return say(labels["none"]);
    const found = say(labels["found"], { count });
    return count > MOST_SHOWN ? `${found}. ${say(labels["more"], { shown: MOST_SHOWN })}` : found;
  };

  const start = (labels: DOMStringMap, view: View, index: Index): void => {
    let turn = 0;
    const answer = async (): Promise<void> => {
      const mine = ++turn;
      const words = wordsOf(view.input.value);
      if (words.length === 0 || !words.every(isAsked)) return show(view, "");
      try {
        const { count, rows } = await index.find(words);
        if (mine === turn) show(view, summary(labels, count), rows);
      } catch (error) {
        console.error(error);
        if (mine === turn) show(view, say(labels["failed"]));
      }
    };
    view.input.addEventListener("input", () => void answer());
    view.field.hidden = false;
    if (view.input.value !== "") void answer();
  };

  const root = document.getElementById("search");
  const source = document.currentScript?.dataset["source"];
  const field = root?.querySelector<HTMLElement>(".field");
  const input = root?.querySelector<HTMLInputElement>("input");
  const outcome = root?.querySelector<HTMLElement>(".outcome");
  const results = root?.querySelector<HTMLElement>(".results");
  if (root && source && field && input && outcome && results) {
    const states = JSON.parse(root.dataset["states"] ?? "{}") as Record<string, string>;
    start(root.dataset, { field, input, outcome, results, states }, new Index(source));
  }
}
