{
  type Part = readonly [size: number, kind: number, name?: string];
  type Module = { readonly id: string; readonly title: string; readonly start: number; readonly parts: readonly Part[] };
  type Plan = { readonly kinds: readonly string[]; readonly modules: readonly Module[] };
  type Cell = { readonly from: number; readonly size: number; readonly kind: string; readonly name: string; readonly path: string | undefined };
  type Box = (x: number, y: number, wide: number) => void;
  const ROW = 10;
  const LINE = ROW + 2;
  const TILE = 8;
  const WIDE = 640;
  const NEAR = 3;

  const bytesPerPixel = (width: number): number => (width >= WIDE ? 16 : 48);
  const say = (text = "", name: string, value: string): string => text.replace(`{${name}}`, value);
  const make = <K extends keyof HTMLElementTagNameMap>(tag: K, more: Partial<HTMLElementTagNameMap[K]> = {}): HTMLElementTagNameMap[K] =>
    Object.assign(document.createElement(tag), more);

  const cellsOf = ({ id, start, parts }: Module, kinds: readonly string[]): Cell[] => {
    let from = 0;
    return parts.map(([size, rank, name]) => {
      const kind = kinds[rank] ?? "";
      const address = (start + from).toString(16).padStart(8, "0");
      const span = { from, size, kind };
      from += size;
      if (kind === "data" || kind === "unattributed") return { ...span, name: `0x${address}`, path: undefined };
      return { ...span, name: name ?? `${id.replace("-", "_")}_${address}`, path: `/${id}/0x${address}/` };
    });
  };

  const cellAt = (cells: readonly Cell[], offset: number): number => {
    let [low, high] = [0, cells.length - 1];
    while (low < high) {
      const middle = (low + high + 1) >> 1;
      if ((cells[middle]?.from ?? 0) <= offset) low = middle;
      else high = middle - 1;
    }
    return low;
  };

  const functionNear = (cells: readonly Cell[], offset: number, reach: number): number => {
    const rank = cellAt(cells, offset);
    if (cells[rank]?.path !== undefined) return rank;
    const [before, after] = [cells[rank - 1], cells[rank + 1]];
    if (before?.path !== undefined && offset - before.from - before.size <= reach) return rank - 1;
    if (after?.path !== undefined && after.from - offset <= reach) return rank + 1;
    return rank;
  };

  const tileOf = (item: HTMLElement, context: CanvasRenderingContext2D, ratio: number): CanvasPattern | null => {
    const [base, grain] = [item.querySelector("rect"), item.querySelector("path")];
    const tile = make("canvas", { width: TILE * ratio, height: TILE * ratio });
    const brush = tile.getContext("2d");
    if (base === null || grain === null || brush === null) return null;
    brush.scale(ratio, ratio);
    brush.fillStyle = getComputedStyle(base).fill;
    brush.fillRect(0, 0, TILE, TILE);
    brush.strokeStyle = getComputedStyle(grain).stroke;
    brush.stroke(new Path2D(grain.getAttribute("d") ?? ""));
    const pattern = context.createPattern(tile, "repeat");
    pattern?.setTransform(new DOMMatrix().scale(1 / ratio));
    return pattern;
  };

  const eachRow = ({ from, size }: Cell, width: number, use: Box): void => {
    const bytes = bytesPerPixel(width);
    const perRow = width * bytes;
    for (let place = from; place < from + size; ) {
      const row = Math.floor(place / perRow);
      const end = Math.min(from + size, (row + 1) * perRow);
      use((place - row * perRow) / bytes, row * LINE, (end - place) / bytes);
      place = end;
    }
  };

  class Strip {
    readonly element = make("section");
    readonly #root: HTMLElement;
    readonly #cells: readonly Cell[];
    readonly #functions: readonly number[];
    readonly #kinds: ReadonlyMap<string, HTMLElement>;
    readonly #canvas = make("canvas", { ariaHidden: "true" });
    readonly #slider = make("input", { type: "range", min: "0" });
    readonly #readout = make("p", { className: "readout" });
    #chosen: number;

    constructor(root: HTMLElement, module: Module, kinds: readonly string[]) {
      this.#root = root;
      this.#cells = cellsOf(module, kinds);
      this.#functions = this.#cells.flatMap(({ path }, rank) => (path === undefined ? [] : [rank]));
      this.#kinds = new Map([...root.querySelectorAll<HTMLElement>("[data-kind]")].map((item) => [item.dataset["kind"] ?? "", item]));
      this.#chosen = this.#functions[0] ?? 0;
      this.#slider.max = String(Math.max(this.#functions.length - 1, 0));
      this.#slider.disabled = this.#functions.length === 0;
      this.#slider.setAttribute("aria-label", say(root.dataset["choose"], "module", module.title));
      this.element.append(make("h3", { textContent: module.title }), this.#canvas, this.#slider, this.#readout);
      this.#listen();
      this.#show(this.#chosen);
    }

    #listen(): void {
      this.#slider.addEventListener("input", () => this.#show(this.#functions[Number(this.#slider.value)] ?? 0));
      this.#canvas.addEventListener("mousemove", (event) => {
        const rank = this.#under(event);
        if (rank !== this.#chosen) this.#show(rank);
      });
      this.#canvas.addEventListener("click", (event) => {
        const rank = this.#under(event);
        this.#show(rank);
        const path = this.#cells[rank]?.path;
        if (path !== undefined) location.assign(path);
      });
    }

    #total(): number {
      const last = this.#cells.at(-1);
      return last === undefined ? 0 : last.from + last.size;
    }

    #under(event: MouseEvent): number {
      const place = this.#canvas.getBoundingClientRect();
      const width = Math.floor(place.width);
      const bytes = bytesPerPixel(width);
      const row = Math.floor((event.clientY - place.top) / LINE);
      const offset = row * width * bytes + (event.clientX - place.left) * bytes;
      return functionNear(this.#cells, Math.min(offset, this.#total() - 1), NEAR * bytes);
    }

    #show(rank: number): void {
      const cell = this.#cells[rank];
      if (cell === undefined) return;
      const { name, kind, size, path } = cell;
      const amount = say(this.#root.dataset["size"], "bytes", size.toLocaleString(document.documentElement.lang));
      const text = `${this.#kinds.get(kind)?.querySelector("b")?.textContent ?? kind}, ${amount}`;
      this.#readout.replaceChildren(path === undefined ? make("span", { textContent: name }) : make("a", { href: path, textContent: name }), ` ${text}`);
      if (path !== undefined) {
        this.#slider.value = String(this.#functions.indexOf(rank));
        this.#slider.setAttribute("aria-valuetext", `${name}, ${text}`);
      }
      this.#chosen = rank;
      this.draw();
    }

    draw(): void {
      const width = Math.floor(this.element.clientWidth);
      const context = this.#canvas.getContext("2d");
      if (!(width > 0) || context === null) return;
      const ratio = window.devicePixelRatio;
      const height = Math.max(Math.ceil(this.#total() / (width * bytesPerPixel(width))), 1) * LINE;
      Object.assign(this.#canvas, { width: width * ratio, height: height * ratio });
      this.#canvas.style.height = `${height}px`;
      context.scale(ratio, ratio);
      const tiles = new Map([...this.#kinds].map(([kind, item]) => [kind, tileOf(item, context, ratio)]));
      for (const cell of this.#cells) {
        context.fillStyle = tiles.get(cell.kind) ?? "";
        eachRow(cell, width, (x, y, wide) => context.fillRect(x, y, wide > 2 ? wide - 0.5 : wide, ROW));
      }
      const chosen = this.#cells[this.#chosen];
      if (chosen === undefined) return;
      context.strokeStyle = getComputedStyle(this.#root).color;
      context.lineWidth = 2;
      eachRow(chosen, width, (x, y, wide) => context.strokeRect(x - 1, y - 1, Math.max(wide, 2) + 2, ROW + 2));
    }
  }

  const start = async (root: HTMLElement, holder: HTMLElement, source: string): Promise<void> => {
    const scale = make("p");
    try {
      const response = await fetch(source);
      if (!response.ok) throw new Error(`${source}: ${response.status}`);
      const { kinds, modules } = (await response.json()) as Plan;
      const strips = modules.map((module) => new Strip(root, module, kinds));
      holder.append(scale, ...strips.map(({ element }) => element));
      const draw = (): void => {
        scale.textContent = say(root.dataset["scale"], "bytes", String(bytesPerPixel(holder.clientWidth)));
        for (const strip of strips) strip.draw();
      };
      new ResizeObserver(draw).observe(holder);
      matchMedia("(prefers-color-scheme: dark)").addEventListener("change", draw);
    } catch (error) {
      console.error(error);
      scale.textContent = root.dataset["failed"] ?? "";
      holder.replaceChildren(scale);
    }
  };

  const root = document.getElementById("plan");
  const holder = root?.querySelector<HTMLElement>(".strips");
  const source = document.currentScript?.dataset["source"];
  if (root && holder && source) void start(root, holder, source);
}
