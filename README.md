<p align="center">
  <img src="docs/cover.png" width="240" alt="Cover art of Dragon Quest Monsters Joker">
</p>

<h1 align="center">playdqmj1-decomp</h1>

<p align="center">
  <b>English</b> · <a href="docs/README.fr.md">Français</a> · <a href="docs/README.ja.md">日本語</a>
</p>

<p align="center">
  Dragon Quest Monsters Joker (DQMJ1, Nintendo DS), decompiled into C, with the map of its ROM.
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki"><b>reverse.dqmj1.wiki</b></a> ·
  <a href="https://play.dqmj1.wiki"><b>Open the viewer</b></a> ·
  <a href="docs/SECURITY.md">Security</a>
</p>

<p align="center">
  <a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp"><picture><source media="(prefers-color-scheme: dark)" srcset="docs/icons/codeberg-white.svg"><img src="docs/icons/codeberg.svg" width="16" height="16" valign="middle" alt="Codeberg"></picture></a>&nbsp;Backup copy:&nbsp;<a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp">codeberg.org/FantasmaGlad/playdqmj1-decomp</a>
</p>

<p align="center">
  <a href="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml"><img src="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml/badge.svg?branch=main" alt="CI"></a>
  <a href="LICENSE"><img src="https://img.shields.io/badge/License-MIT-blue" alt="License: MIT"></a>
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki/progress/"><picture><source media="(prefers-color-scheme: dark)"
  srcset="https://reverse.dqmj1.wiki/progress/en-dark.svg"><img
  src="https://reverse.dqmj1.wiki/progress/en.svg" alt="Progress of the game in C"></picture></a>
</p>

Apart from the cover art and the icon of the game, no data, text, image or sound of the game is in this repository.

Done: the map of the functions of the ROM, the whole battle module, written in C, and the proofs of nearly all its functions for damage and effects. A proof means that the C and the original code ran on the same inputs in an emulator, within the bounds written in `rom/eur/`, and did the same thing.<br>
Not yet: the proofs of the other functions. Most of the rest of the game is still raw decompiler output. The [progress page](https://reverse.dqmj1.wiki/progress/) keeps the counts.<br>
Planned: the whole game built from this C.

This is a non-matching decompilation: GCC, which compiles the C, does not emit the same bytes as the compiler of the original game. What has to match is the behaviour, meaning what each function returns, writes and calls.

The map and the C follow the European ROM, and come from reading it. To check that yours is the same:

| Fingerprint | European ROM |
| :--- | :--- |
| SHA-1 | `ac92cb26f38c8117c3a8`<br>`98a7b8bc5bce73007d2c` |
| SHA-256 | `9c6295eb95cdb72618dae45019b3aa02`<br>`aa926f74368b2f79eaaa0d6e728368a7` |

## Contributing

Read the [contributing guide](docs/CONTRIBUTING.md) and the [code of conduct](docs/CODE_OF_CONDUCT.md) first.

## Related

| Repository | Content |
| :--- | :--- |
| [playdqmj1-client](https://github.com/FantasmaGlad/playdqmj1-client) | The client, for desktop and browser |
| [playdqmj1-web](https://github.com/FantasmaGlad/playdqmj1-web) | [play.dqmj1.wiki](https://play.dqmj1.wiki) |
| [playdqmj1-server](https://github.com/FantasmaGlad/playdqmj1-server) | PvP server and public API |
| [playdqmj1-core](https://github.com/FantasmaGlad/playdqmj1-core) | Formats, battles and protocol |
| [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse) | ROM tools and verification |
| [playdqmj1-music](https://github.com/FantasmaGlad/playdqmj1-music) | [music.dqmj1.wiki](https://music.dqmj1.wiki) |
| [playdqmj1-packages](https://github.com/FantasmaGlad/playdqmj1-packages) | [packages.dqmj1.wiki](https://packages.dqmj1.wiki) |
| [playdqmj1-security](https://github.com/FantasmaGlad/playdqmj1-security) | Vulnerability reports and release keys |
| [playdqmj1-wiki](https://github.com/FantasmaGlad/playdqmj1-wiki) | [dqmj1.wiki](https://dqmj1.wiki) |

## License

MIT: [LICENSE](LICENSE). It covers the C, the text, the tools and the site of this repository, to the extent of the rights of their author. It covers neither the cover art, nor the icon of the game, nor the game Dragon Quest Monsters Joker, nor the original code that the C and the drafts describe: all rights to them, and to the music, belong to ARMOR PROJECT, BIRD STUDIO, SQUARE ENIX and SUGIYAMA KOBO. PlayDQMJ1 is an unofficial fan project, not affiliated with SQUARE ENIX. The logos belong to their owners.
