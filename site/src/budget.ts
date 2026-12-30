import { brotliCompressSync, constants } from "node:zlib";
import { admit } from "./map/refusal.ts";

export const BUDGET = {
  site: 400 * 1024 * 1024,
  file: 100 * 1024 * 1024,
  page: 1024 * 1024,
  sentPage: 100 * 1024,
  sentAsset: 200 * 1024,
  image: 2 * 1024,
} as const;

export type Weights = { readonly files: number; readonly site: number; readonly page: number; readonly heaviest: string; readonly sent: number };

const SUSPECT = BUDGET.sentPage;
const sent = (content: string): number =>
  brotliCompressSync(content, { params: { [constants.BROTLI_PARAM_QUALITY]: 5 } }).length;

export function weigh(files: ReadonlyMap<string, string>): Weights {
  let [site, page, heaviest, most] = [0, 0, "", 0];
  for (const [path, content] of files) {
    const bytes = Buffer.byteLength(content);
    site += bytes;
    admit(bytes <= BUDGET.file, () => `${path}: ${bytes} bytes, ${BUDGET.file} at most`);
    if (path.endsWith(".svg")) admit(bytes <= BUDGET.image, () => `${path}: ${bytes} bytes, ${BUDGET.image} at most`);
    if (path.endsWith(".html")) {
      admit(bytes <= BUDGET.page, () => `${path}: ${bytes} bytes, ${BUDGET.page} at most`);
      const travels = bytes > SUSPECT ? sent(content) : bytes;
      admit(travels <= BUDGET.sentPage, () => `${path}: ${travels} bytes once compressed, ${BUDGET.sentPage} at most`);
      if (bytes > page) [page, heaviest, most] = [bytes, path, travels];
    }
    if (/^\/(?:assets|search)\//.test(path) && bytes > BUDGET.sentAsset) {
      const travels = sent(content);
      admit(travels <= BUDGET.sentAsset, () => `${path}: ${travels} bytes once compressed, ${BUDGET.sentAsset} at most`);
    }
  }
  admit(site <= BUDGET.site, () => `the site weighs ${site} bytes, ${BUDGET.site} at most`);
  return { files: files.size, site, page, heaviest, sent: most };
}
