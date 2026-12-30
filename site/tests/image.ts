import assert from "node:assert/strict";
import { captures } from "./served.ts";

export type Box = { readonly text: string; readonly fill: string; readonly left: number; readonly right: number; readonly top: number; readonly bottom: number };
type Cut = { readonly x: number; readonly stroke: string };
export type Drawing = { readonly width: number; readonly height: number; readonly frame: Box; readonly parts: Box[]; readonly patches: Box[]; readonly texts: Box[]; readonly cuts: Cut[] };

const attributes = (tag: string): Record<string, string> => Object.fromEntries([...tag.matchAll(/([\w:-]+)="([^"]*)"/g)].map(([, name = "", value = ""]) => [name, value]));
const plain = (text: string): string => text.replaceAll("&lt;", "<").replaceAll("&gt;", ">").replaceAll("&quot;", '"').replaceAll("&amp;", "&");
const widthOf = (text: string, size: number): number =>
  [...text].reduce((total, char) => total + (/[\u3000-\u9fff\uff00-\uffefmw%]/.test(char) ? 1 : /[\s.,:]/.test(char) ? 0.36 : 0.62) * size, 0);

function rectBox(tag: string): Box {
  const { x = "0", y = "0", width = "", height = "", fill = "" } = attributes(tag);
  return { text: "", fill, left: Number(x), right: Number(x) + Number(width), top: Number(y), bottom: Number(y) + Number(height) };
}

function textBox(tag: string, content: string): Box {
  const { x = "0", y = "0", "font-size": size = "13", "text-anchor": anchor = "start" } = attributes(tag);
  const text = plain(content);
  const width = widthOf(text, Number(size));
  const left = anchor === "end" ? Number(x) - width : Number(x);
  return { text, fill: "", left, right: left + width, top: Number(y) - 0.8 * Number(size), bottom: Number(y) + 0.25 * Number(size) };
}

export function drawingOf(image: string): Drawing {
  const { width = "", height = "", viewBox } = attributes(captures(image, /^(<svg [^>]*>)/g)[0] ?? assert.fail(image));
  assert.equal(viewBox, `0 0 ${width} ${height}`);
  const [frame = assert.fail(image), ...rects] = captures(image, /(<rect [^>]*>)/g).map(rectBox);
  const inside = (box: Box): boolean => box.top < frame.bottom && box.bottom > frame.top;
  return {
    width: Number(width),
    height: Number(height),
    frame,
    parts: rects.filter(inside),
    patches: rects.filter((box) => !inside(box)),
    texts: [...image.matchAll(/(<text[^>]*>)([^<]*)<\/text>/g)].map(([, tag = "", content = ""]) => textBox(tag, content)),
    cuts: captures(image, /(<path [^>]*>)/g).map((tag) => ({ x: Number(/ d="M([\d.]+) 29v10"/.exec(tag)?.[1] ?? assert.fail(tag)), stroke: attributes(tag)["stroke"] ?? "" })),
  };
}

const within = (box: Box, whole: Pick<Box, "left" | "right" | "top" | "bottom">): boolean =>
  box.left >= whole.left && box.top >= whole.top && box.right <= whole.right && box.bottom <= whole.bottom;

export function checkLayout({ width, height, frame, parts, patches, texts, cuts }: Drawing, what: string): void {
  const boxes = [frame, ...patches, ...texts];
  for (const [rank, one] of boxes.entries()) {
    assert.ok(within(one, { left: 0, top: 0, right: width, bottom: height }), `${what}: out of the image ${JSON.stringify(one)}`);
    for (const other of boxes.slice(rank + 1)) {
      const apart = one.right <= other.left || other.right <= one.left || one.bottom <= other.top || other.bottom <= one.top;
      assert.ok(apart, `${what}: ${JSON.stringify(one)} covers ${JSON.stringify(other)}`);
    }
  }
  for (const part of parts) assert.ok(within(part, frame), `${what}: a part leaves the bar`);
  assert.deepEqual(cuts.map(({ x }) => x), parts.slice(1).map(({ left }) => left), `${what}: cut`);
}

export function legendOf({ patches, texts }: Drawing): (readonly [fill: string, text: string])[] {
  return patches.map((patch) => {
    const [text = assert.fail("a patch without its text"), ...others] = texts.filter(
      ({ left, top, bottom }) => left >= patch.right && left - patch.right <= 10 && top < patch.bottom && bottom > patch.top,
    );
    assert.equal(others.length, 0);
    return [patch.fill, text.text];
  });
}
