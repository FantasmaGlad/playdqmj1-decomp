# Contributing

The rules are those of PlayDQMJ1: [FantasmaGlad/playdqmj1-client, CONTRIBUTING.md](https://github.com/FantasmaGlad/playdqmj1-client/blob/main/docs/CONTRIBUTING.md). Contributions are accepted under the [MIT license](../LICENSE). Vulnerabilities: [SECURITY.md](SECURITY.md).

Every line comes from reading the ROM. Nothing comes from another project that decompiles or modifies a game of the series, from a leak, or from the development kit of the console. A pull request states where its work comes from, and its evidence is replayed against the ROM before the merge. No byte of the ROM, text, name, image or sound of the game enters this repository, apart from the cover art of the readme and of the share images.

## Checks

They need Node.js 24, pnpm, clang, curl and jq. The site is in `site/`, where these commands run:

```bash
pnpm install --frozen-lockfile
pnpm run typecheck
pnpm run test
pnpm run check
pnpm run build
```

`pnpm run preview` builds the site from an invented map, in `site/dist-preview/`. A page says the same thing in English, French and Japanese: a change of one carries the others.

`pnpm run share` draws the images of `site/public/share/`, which a link to a page shows, from the texts of `site/src/locales/`. The files of `site/scripts/share/` are the same in each repository that has a site. Its font, under its own [license](../site/scripts/share/OFL.txt), holds the letters in use: `subset.py` adds one.

## Pseudocode

`code/<module>/<address>.c` holds one function of the game, at its European address. A raw file is the output of the decompiler. A reviewed one is rewritten, then compared with the instructions of the function. An invented example, which is in no game: [before](../site/tests/fixture/raw/0x021f0040.c), [after](../site/tests/fixture/code/overlay1/0x021f0040.c), [its types](../site/tests/fixture/code/overlay1/types.h). `pnpm run check` refuses a comment, a string, a table of values, a macro, a name of the decompiler and any call that the map does not have. The review refuses a file that breaks these rules:

1. The order of reads, writes, calls and random draws is that of the original. A bug of the original stays, and the note of the function names it.
2. A function or a variable has the name of its note in the map, or its module and its address: `arm9_02000070`, `arm9_data_02000400`. A field that is not understood is named by its offset: `unknown_1c`.
3. A name says the role and not the type, in `lower_snake_case`. A monster, a skill or an item is known by its number.
4. `types.h` holds the types, the variables and the prototypes of its module only. A type has the size and the sign that the instructions use: `u8`, `s16`, `u32`.
5. A random draw is a statement of its own, never in a condition or in an argument. A result that the original ignores is written `(void)draw_below(100);`.
6. An indirect call gives the address of its instruction: `INDIRECT(0x021f00a4, wheel->on_pick)(wheel, slot);`.
7. There is no `goto` and no code that never runs.

## Map

The map belongs to [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse). `map.lock` pins its revision and the digest of each file. This command, run in `site/`, moves it to the last commit of a local copy, once `code/` holds the functions of that map:

```bash
pnpm run advance ../../playdqmj1-reverse
```
