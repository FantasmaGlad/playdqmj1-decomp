# Contributing

The rules are those of PlayDQMJ1: [FantasmaGlad/playdqmj1-client, CONTRIBUTING.md](https://github.com/FantasmaGlad/playdqmj1-client/blob/main/docs/CONTRIBUTING.md). Contributions are accepted under the [MIT license](../LICENSE). Vulnerabilities: [SECURITY.md](SECURITY.md).

The checks a pull request must pass here need Node.js 24, pnpm, clang, curl and jq:

```bash
pnpm install --frozen-lockfile
pnpm run typecheck
pnpm run test
pnpm run check
pnpm run build
```

## Origin of the work

Every line comes from reading the ROM. Nothing comes from another project that decompiles or modifies a game of the series, from a leak, or from the development kit of the console. The description of a pull request states where its work comes from, and its evidence is replayed against the ROM before the merge.

## Pseudocode

One file describes one function: `code/<module>/<address>.c`, at its European address, as the map writes it. [STYLE.md](STYLE.md) gives the style, and `pnpm run check` applies it. Each function of the game in the pinned map has a file. A function of the development kit, of a library or of unknown origin has none.

No byte of the ROM, text, name, image or sound of the game enters this repository, apart from the cover art of the readme. A monster, a skill or an item is known by its number.

## Map

The map belongs to [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse). `map.lock` holds the revision this repository reads and the SHA-256 digest of each file. A file with another digest is refused.

This command reads the last commit of a local copy, moves the lock to it and adds a point to the progress curve. It refuses a map whose functions of the game are not those of `code/`, so the pseudocode exported with that map comes first:

```bash
pnpm run advance ../playdqmj1-reverse "$(date -u +%F)"
```

A new point counts the pseudocode of its day. `pnpm run past HEAD^ "$(date -u +%F)"` refuses a point of the past that changed. CI also refuses a revision that is not a commit of `main` in the repository of the map.

## Site

The sitemap gives the day each page last changed. The publication computes it: a page whose content equals the published one keeps its day, another takes the day of the commit. When the published days cannot be read, nothing is published; the workflow `pages`, run by hand with `fresh`, publishes without them, as the first publication does.

A page in English, French and Japanese says the same thing in each: a change of one carries the others.

`pnpm run preview` builds the site from an invented map of ten thousand functions, in `dist-preview/`. The build refuses a site beyond these weights, set in `src/budget.ts`:

| Limit | Value |
| :--- | :--- |
| The whole site | 400 MiB, under the 1 GB of GitHub Pages |
| A file | 100 MiB, the most GitHub accepts |
| A page | 1 MiB, and 100 KiB once compressed |
| A script, a style, the data of the plan or a part of the search index | 200 KiB once compressed |
