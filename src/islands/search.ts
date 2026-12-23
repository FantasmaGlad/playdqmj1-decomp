{
  type Row = readonly [path: string, name: string, status: string, summary: string, words: string];
  type View = { readonly field: HTMLElement; readonly input: HTMLInputElement; readonly outcome: HTMLElement; readonly results: HTMLElement };
  const WORD_KEY = 3;
  const LEAST = 2;
  const ADDRESS_KEY = 5;
  const MOST_SHOWN = 50;
  const MODULE_PREFIX = /\b(?:0x|(?:arm9_itcm|arm9_dtcm|arm7_wram|arm7_main|arm9|arm7|overlay\d?)_(?=0))/g;

  const wordsOf = (text: string): string[] => text.toLowerCase().replaceAll(MODULE_PREFIX, "").match(/[a-z0-9]\w*/g) ?? [];
  const keyOf = (word: string, common: readonly string[] = []): string | undefined => {
    if (/^0[0-9a-f]+$/.test(word)) return word.length < ADDRESS_KEY ? undefined : `x${word.slice(0, ADDRESS_KEY)}`;
    const parts = word.split("_");
    const telling = parts.filter((part) => !common.includes(part));
    const [longest = ""] = (telling.some((part) => part !== "") ? telling : parts).toSorted((one, other) => other.length - one.length);
    return longest.length < LEAST ? undefined : longest.slice(0, WORD_KEY);
  };
  const matches = ([, name, , , text]: Row, words: readonly string[]): boolean => {
    const held = text.split(" ");
    return words.every((word) =>
      word.includes("_") ? `_${name}`.includes(`_${word}`) : held.some((candidate) => candidate.startsWith(word)),
    );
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

    async find(asked: readonly string[]): Promise<Row[]> {
      const manifest = await this.#load<{ keys: string[]; common: string[] }>(this.#path);
      const words = asked.filter((word) => !manifest.common.includes(word));
      const keys = words.flatMap((word) => keyOf(word, manifest.common) ?? []);
      const known = new Set(manifest.keys);
      const first = keys[0];
      if (first === undefined || keys.some((key) => !known.has(key))) return [];
      const rows = await this.#load<Row[]>(this.#path.replace(/[^/]+$/, `${first}.json`));
      const exact = (row: Row): number => Number(words.includes(row[1]));
      return rows.filter((row) => matches(row, words)).toSorted((one, other) => exact(other) - exact(one));
    }
  }

  const say = (text = "", values: Readonly<Record<string, number>> = {}): string =>
    text.replaceAll(/\{(\w+)\}/g, (whole, name: string) => values[name]?.toLocaleString(document.documentElement.lang) ?? whole);

  const item = ([path, name, , summary]: Row): HTMLElement => {
    const line = document.createElement("li");
    const link = document.createElement("a");
    link.href = path;
    link.textContent = name;
    const where = document.createElement("span");
    where.className = "where";
    where.textContent = path.split("/").filter((part) => part !== "").join(" ");
    line.append(link, " ", where, ...(summary === "" ? [] : [" ", summary]));
    return line;
  };

  const show = ({ outcome, results }: View, text: string, rows: readonly Row[] = []): void => {
    outcome.textContent = text;
    results.replaceChildren(...rows.map(item));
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
      if (words.length === 0 || words.some((word) => keyOf(word) === undefined)) return show(view, "");
      try {
        const rows = await index.find(words);
        if (mine === turn) show(view, summary(labels, rows.length), rows.slice(0, MOST_SHOWN));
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
  if (root && source && field && input && outcome && results) start(root.dataset, { field, input, outcome, results }, new Index(source));
}
