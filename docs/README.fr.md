<p align="center">
  <img src="cover.png" width="240" alt="Jaquette de Dragon Quest Monsters Joker">
</p>

<h1 align="center">playdqmj1-decomp</h1>

<p align="center">
  <a href="../README.md">English</a> · <b>Français</b> · <a href="README.ja.md">日本語</a>
</p>

<p align="center">
  Dragon Quest Monsters Joker (DQMJ1, Nintendo DS), décompilé en C, avec la carte de sa ROM.
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki/fr/"><b>reverse.dqmj1.wiki</b></a> ·
  <a href="https://play.dqmj1.wiki/fr/"><b>Ouvrir la visionneuse</b></a> ·
  <a href="https://security.dqmj1.wiki/fr/">Sécurité</a>
</p>

<p align="center">
  <a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp"><picture><source media="(prefers-color-scheme: dark)" srcset="icons/codeberg-white.svg"><img src="icons/codeberg.svg" width="16" height="16" valign="middle" alt="Codeberg"></picture></a>&nbsp;Copie de secours :&nbsp;<a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp">codeberg.org/FantasmaGlad/playdqmj1-decomp</a>
</p>

<p align="center">
  <a href="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml"><img src="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml/badge.svg?branch=main" alt="CI"></a>
  <a href="../LICENSE"><img src="https://img.shields.io/badge/License-MIT-blue" alt="Licence : MIT"></a>
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki/fr/progress/"><picture><source media="(prefers-color-scheme: dark)"
  srcset="https://reverse.dqmj1.wiki/progress/fr-dark.svg"><img
  src="https://reverse.dqmj1.wiki/progress/fr.svg" alt="Avancement du jeu en C"></picture></a>
</p>

En dehors de la jaquette et de l'icône du jeu, ce dépôt ne contient ni donnée, ni texte, ni image, ni son du jeu.

Fait : la carte des fonctions de la ROM, le module de combat, entièrement écrit en C, et les preuves de presque toutes ses fonctions de dégâts et d'effets. Une preuve veut dire que le C et le code d'origine ont reçu les mêmes entrées dans un émulateur, dans les bornes écrites sous `rom/eur/`, et ont fait la même chose.<br>
Pas encore : les preuves des autres fonctions. Le reste du jeu est surtout une sortie brute de décompilateur. La [page d'avancement](https://reverse.dqmj1.wiki/fr/progress/) tient les comptes.<br>
Prévu : le jeu entier construit depuis ce C.

Cette décompilation est dite « non-matching » : GCC, qui compile le C, ne produit pas les mêmes octets que le compilateur du jeu d'origine. C'est le comportement qui doit être le même, c'est-à-dire ce que chaque fonction rend, écrit et appelle.

La carte et le C suivent la ROM européenne, et viennent de sa lecture. Pour vérifier que la vôtre est la même :

| Empreinte | ROM européenne |
| :--- | :--- |
| SHA-1 | `ac92cb26f38c8117c3a8`<br>`98a7b8bc5bce73007d2c` |
| SHA-256 | `9c6295eb95cdb72618dae45019b3aa02`<br>`aa926f74368b2f79eaaa0d6e728368a7` |

## Contribuer

Lisez d'abord le [guide de contribution](CONTRIBUTING.md) et le [code de conduite](CODE_OF_CONDUCT.md), en anglais.

## Autres dépôts

| Dépôt | Contenu |
| :--- | :--- |
| [playdqmj1-client](https://github.com/FantasmaGlad/playdqmj1-client) | Le client, pour ordinateur et navigateur |
| [playdqmj1-web](https://github.com/FantasmaGlad/playdqmj1-web) | [play.dqmj1.wiki](https://play.dqmj1.wiki/fr/) |
| [playdqmj1-server](https://github.com/FantasmaGlad/playdqmj1-server) | Serveur PvP et API publique |
| [playdqmj1-core](https://github.com/FantasmaGlad/playdqmj1-core) | Formats, combats et protocole |
| [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse) | Outils pour la ROM et vérification |
| [playdqmj1-music](https://github.com/FantasmaGlad/playdqmj1-music) | [music.dqmj1.wiki](https://music.dqmj1.wiki/fr/) |
| [playdqmj1-packages](https://github.com/FantasmaGlad/playdqmj1-packages) | [packages.dqmj1.wiki](https://packages.dqmj1.wiki/fr/) |
| [playdqmj1-security](https://github.com/FantasmaGlad/playdqmj1-security) | Signalement des failles et clés des versions |
| [playdqmj1-wiki](https://github.com/FantasmaGlad/playdqmj1-wiki) | [dqmj1.wiki](https://dqmj1.wiki/fr/) |

## Licence

MIT : [LICENSE](../LICENSE). Elle couvre le C, les textes, les outils et le site de ce dépôt, dans la limite des droits de leur auteur. Elle ne couvre ni la jaquette, ni l'icône du jeu, ni le jeu Dragon Quest Monsters Joker, ni le code d'origine que décrivent le C et les brouillons : tous les droits sur eux, et sur la musique, appartiennent à ARMOR PROJECT, BIRD STUDIO, SQUARE ENIX et SUGIYAMA KOBO. PlayDQMJ1 est un projet de fans non officiel, sans lien avec SQUARE ENIX. Les logos appartiennent à leurs propriétaires.
