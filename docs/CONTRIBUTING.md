# Contributing

The rules are those of PlayDQMJ1: [FantasmaGlad/playdqmj1-client, CONTRIBUTING.md](https://github.com/FantasmaGlad/playdqmj1-client/blob/main/docs/CONTRIBUTING.md). Contributions are accepted under the [MIT license](../LICENSE). Vulnerabilities: [SECURITY.md](SECURITY.md).

Every line comes from reading the ROM. Nothing comes from another project that decompiles or modifies a game of the series, from a leak, or from the development kit of the console. A pull request states where its work comes from, and its evidence is replayed against the ROM before the merge. No data, text, name, image or sound of the game enters this repository, apart from the cover art of the readme and of the share images, and the icon that a browser shows beside the title of a page.

## Checks

The C needs GNU make, Python 3.12, git, curl, jq, `arm-none-eabi-gcc` 15.3.rel1, binutils 2.47, clang 22 and clang-format 22. [install-compilers.sh](../scripts/install-compilers.sh) installs the locked versions in an `ubuntu:26.10` container. No ROM is needed:

```bash
make
make test
make check
```

`make check` compiles the C and refuses what the rules below do not admit. `python3 scripts/check --help` names each check. `make format` formats the C, `make lock` writes the digests of the objects to `objects.lock`, `make flags` prints the options of the compiler.

An argument that the original may read is printed as uncertain, and refuses nothing.

With a copy of playdqmj1-reverse beside this repository, `make types` compares the structures with the memory that the original reaches. With your own ROM too:

```bash
make ROM=<file> prove
make ROM=<file> rom
make ROM=<file> scenes
```

`rom` counts the runs of as many functions as the fast memory holds. `scenes` builds `build/scenes.nds`, which counts those that the scenes must reach.

The site needs Node.js 24, pnpm, curl and jq. It is in `site/`, where these commands run:

```bash
pnpm install --frozen-lockfile
pnpm run typecheck
pnpm run test
pnpm run check
pnpm run build
```

`pnpm run preview` builds the site from an invented map, in `site/dist-preview/`. A page says the same thing in English, French and Japanese: a change of one carries the others.

`pnpm run share` draws the images of `site/public/share/`, which a link to a page shows, from the texts of `site/src/locales/`. The files of `site/scripts/share/` are the same in each repository that has a site. Its font, under its own [license](../site/scripts/share/OFL.txt), holds the letters in use: `subset.py` adds one.

## C

A function of the game is written in C, in the folder of its part of the game, and its draft in `code/<module>/<address>.c`, the output of a decompiler, is deleted. `make check` refuses a change that breaks these rules:

1. The style is that of the Linux kernel: tabs of 8 columns, 80 columns, functions of 50 lines and three levels at most, no `goto`. There is no comment: a fact about the original belongs to its note in the map.
2. Types, prototypes and variables are declared once, in `include/<part>/`. A structure, nested or not, has its size frozen by `SIZE_IS`. A union does not mix a pointer with another type, and a structure behind a pointer has a tag. A field that is not understood is named by its offset in hexadecimal: `unknown_1c`.
3. A function calls what the original calls, no more and no less. It has as many indirect calls, or a line of `calls.txt` that says why not. A call to a routine of the compiler, listed in [routines.py](../scripts/check/routines.py), that the compiler replaces has its line there too: no other call ever has one. When that line names a division in `float` or `double`, the object may also call the multiplication of the same width, as for a division by a power of two. Its prototype has every argument that the original reads, and a parameter that the original never reads is named `unused`.
4. No cast and no union turns a pointer into an address, and the address of a pointer is not given as that of another type, `void` included. No address becomes a pointer outside `include/system/hardware.h`.
5. No string, no character constant, and no table of more than eight values, nor more than 32 bytes of tables in a function: they stay in the ROM, and the C declares them `extern`. A decimal constant is written `0.8`, or `0.8f` for a `float`, and its digits without the point are an integer of 32 bits at most. The constants of an enumeration rise. No variable is `static`, unless it is `const`.
6. `lib` and `system` depend on nothing else. Then come `graphics`, `sound` and `text`, then `monster`, `skill`, `item`, `save` and `script`, then `battle`, `field`, `menu` and `net`. A part includes headers of its own row or of a row before.
7. An object has functions of one module of the ROM.

The order of reads, writes, calls and random draws is that of the original, and a bug of the original stays. A name says the role and not the type, in `lower_snake_case`. A monster, a skill or an item is known by its number. A function without a name takes those of its module and its address: `arm9_02000070`.

`rom/eur/` holds what the C cannot say, one fact per line, sorted. After the colon comes its reason, one sentence in English, without a value or a text of the game.

| File | Line |
| :--- | :--- |
| `<module>.sym` | `<name> 0x<address>`, sorted by address |
| `ranges.txt` | `result <function> <min> <max> : <reason>`, `parameter <name> <min> <max> : <reason>`, `buffer <function> <rank> <bytes> : <reason>` or `rows <function> <base or @pointer> <step> <count> [within <min> <max>] [or-null] : <reason>` |
| `domains.txt` | `<function or *> <base or @pointer> <step> <count> <offset> <length> <maximum> [mask] : <reason>`, or `whole <maximum> [or <value>]` in the place of `<maximum> [mask]` |
| `infeasible.txt` | `<function> 0x<address> <outcome> : <reason>`, for an outcome of the original that no case can reach |
| `justified.txt` | `result <function> : <reason>`, `strict <function> <cell> 0x<call> : <reason>`, `access <function> 0x<address> : <reason>`, `mutant <function> <16 hexadecimal digits> : <reason>`, `unset <function> <r2 to r11, or stack-bytes> : <reason>` or `ours <function> <16 hexadecimal digits> <helper>+0x<offset> <outcome> : <reason>`, for an outcome of the compiled C that no case can reach |
| `calls.txt` | `indirect <function> <calls of the object> [target ...] : <reason>`, with the functions that a pointer reaches when the original calls them by name, or `replaced <function> <module> 0x<address> : <reason>`, for a routine of the compiler that the map calls and that the object does not call |
| `analyses.txt` | `<gcc or clang> <source> <function> <warning> <count> : <reason>` |
| `data.txt` | `<module> 0x<address> <bytes> <symbol> [pointers : 0x<offset> ...]`, written by a program |

Three of these lines say more than a bound:

| Line | What it says |
| :--- | :--- |
| `rows` | The function gives the address of a row of a table of `<count>` rows of `<step>` bytes, which starts at a multiple of 4 and holds 4 MiB at most. `within` bounds its first argument, which its prototype says is an integer of 4 bytes at most that holds the two bounds, and `or-null` says that it may give zero. A function has one such line, and its prototype gives a pointer |
| `whole` | The field is one number of 1, 2 or 4 bytes, the lowest byte first, at a multiple of its length, and not bytes that are bounded one by one. `or` admits one value above the maximum, as `whole 319 or 0xffff` for a skill or none |
| `unset` | The original reads a value that nobody wrote: a register that the map says is read before being written, `r2` or `r3` when a call gives no word to a format of the memory, or a word of the stack, as `stack-28`, counted in bytes under the stack pointer at the entry of the function, by multiples of 4 |

In a line `ours`, `<helper>` is `<function>` itself, another function of its compiled program or, for `byte`, a table of that program, at `+0x0`. The test bench gives each outcome its name, and each list admits these:

| Outcome | Lists | What it names |
| :--- | :--- | :--- |
| `taken`, `passed` | both | a side of a condition |
| `carry`, `no-carry` | `justified.txt` | the carry that an instruction reads |
| `equal` | both | the equality, at the instruction that compares |
| `zero`, `not-zero`, `negative`, `positive` | `justified.txt` | a value that is tested without a comparison |
| `bit-<rank>` | both | a rank from 0 to 31 of a constant that a register shifts |
| `above-<rank>` | both | a lost bit above a value that is cut, from 0 to 31: two ranks for each cut, the odd one for the other side of a test of bits |
| `mask-<rank>` | `justified.txt` | a bit from 0 to 31 that a mask of eight bits at most picks alone |
| `same-<rank>` | `justified.txt` | a mix, from 0 to 7, of the bits that a wider mask leaves out, or beyond three bits its two ends, as 0 and 15 |
| `entry-<rank>` | `justified.txt` | an entry of a table, under 1024 |
| `byte-<rank>` | `justified.txt` | a byte of a table that nothing reads, six digits at most |
| `last-<rank>` | both | a side of a condition in the last turn of a loop: two digits at most in `infeasible.txt`, six in `justified.txt` |
| `row-<rank>` | both | an address where an instruction loads a constant to compare: five digits at most in `infeasible.txt`, six in `justified.txt` |
| `silent` | `infeasible.txt` | a store that never changes the memory: what it writes is there already |
| `stack-index` | `justified.txt` | an access to the stack that is not followed |
| `unswept[:<table>+0x<offset>]` | `justified.txt` | an entry of a table of the program that the instruction shifts and that was not played at every rank, or all its entries without the suffix |

In `justified.txt`, the first two rows are followed by `:<helper>+0x<offset>` when several instructions may have set the flags, and a `<rank>` is a sorted list, as in `entry-1,3,7-9`. In `infeasible.txt`, each rank has its line.

`proof/<module>.json` is written by the test bench of playdqmj1-reverse and follows [its schema](../schema/proof.schema.json). `make --silent fingerprints` prints in JSON the two fingerprints that tie the evidence to each function, and `make check` refuses evidence that has others. `object` covers the bytes of its sections, those of its private functions and tables, those of the functions of `lib/` that GCC calls by itself, and the module and the address of each symbol they use. `interface` covers its prototype and those of the functions it calls, with the size and the sign of each type, and the lines of `rom/eur/` that bear on them. A table of `domains.txt` that is given for every function bears on those that reach it, themselves or through a call, as far as the map knows. A line `unset` bears on its function and on each one that reaches it through calls, at any depth: those that the map knows, and those of the C itself. When one of these calls goes through a pointer, or to a function that is not known, every line `unset` bears on the function that leads to it. A new name changes no fingerprint. `proof/rules.txt` holds the number of the rules of the test bench: evidence of other rules is refused.

Evidence counts at least 40,000 simulated cases, 500 real ones and one mutant for ten places, from 10 to 60, or all the places when there are fewer. Its outcomes leave out those of `infeasible.txt`. `undefined` and `endless` count what the original or the C was only seen to do before a value that nothing has set is read, or in a loop that is never left. The number of places comes from the test bench and nothing here checks it: a review looks twice at a function that has few. `reviewed` is null and `scenes` is empty: nothing here checks a review or a scene yet, and evidence that claims one is refused.

## Map

The map belongs to [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse). `map.lock` pins its revision and the digest of each file. This command, run in `site/`, moves it to the last commit of a local copy, once each function of the game in that map has its C or its draft:

```bash
pnpm run advance ../../playdqmj1-reverse
```
