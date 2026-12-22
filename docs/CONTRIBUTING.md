# Contributing

The rules are those of PlayDQMJ1: [FantasmaGlad/playdqmj1-client, CONTRIBUTING.md](https://github.com/FantasmaGlad/playdqmj1-client/blob/main/docs/CONTRIBUTING.md). Contributions are accepted under the [MIT license](../LICENSE). Vulnerabilities: [SECURITY.md](SECURITY.md).

The checks a pull request must pass here need Node.js 24, pnpm and clang:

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

One file describes one function: `code/<module>/<address>.c`, at its European address, as the map writes it. [STYLE.md](STYLE.md) gives the style, and `pnpm run check` applies it. A function of the development kit, of a library or of unknown origin has no file.

No byte of the ROM, text, name, image or sound of the game enters this repository, apart from the cover art of the readme. A monster, a skill or an item is known by its number.

## Map

The map belongs to [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse). `map.lock` holds the revision this repository reads and the SHA-256 digest of each file. A file with another digest is refused.
