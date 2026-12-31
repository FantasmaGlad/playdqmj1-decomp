<p align="center">
  <img src="cover.png" width="240" alt="ドラゴンクエストモンスターズ ジョーカーのパッケージ画像">
</p>

<h1 align="center">playdqmj1-decomp</h1>

<p align="center">
  <a href="../README.md">English</a> · <a href="README.fr.md">Français</a> · <b>日本語</b>
</p>

<p align="center">
  『ドラゴンクエストモンスターズ ジョーカー』の C 言語による逆コンパイルと、ROM の構成図です。
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki/ja/"><b>reverse.dqmj1.wiki</b></a> ·
  <a href="https://play.dqmj1.wiki/ja/"><b>ビューアを開く</b></a> ·
  <a href="https://security.dqmj1.wiki/ja/">セキュリティ</a>
</p>

<p align="center">
  <a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp"><picture><source media="(prefers-color-scheme: dark)" srcset="icons/codeberg-white.svg"><img src="icons/codeberg.svg" width="16" height="16" valign="middle" alt="Codeberg"></picture></a>&nbsp;バックアップ：<a href="https://codeberg.org/FantasmaGlad/playdqmj1-decomp">codeberg.org/FantasmaGlad/playdqmj1-decomp</a>
</p>

<p align="center">
  <a href="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml"><img src="https://github.com/FantasmaGlad/playdqmj1-decomp/actions/workflows/ci.yml/badge.svg?branch=main" alt="CI"></a>
  <a href="../LICENSE"><img src="https://img.shields.io/badge/License-MIT-blue" alt="ライセンス：MIT"></a>
</p>

<p align="center">
  <a href="https://reverse.dqmj1.wiki/ja/progress/"><picture><source media="(prefers-color-scheme: dark)"
  srcset="https://reverse.dqmj1.wiki/progress/ja-dark.svg"><img
  src="https://reverse.dqmj1.wiki/progress/ja.svg" alt="ゲームの C 化の進み具合"></picture></a>
</p>

パッケージ画像とゲームのアイコンを除き、このリポジトリにゲームのデータ、テキスト、画像、音声は一切含まれていません。

対応済み：全関数の構成図、C に必要な構造体とプロトタイプ、検証環境でオリジナルと照合した C のコード（ゲームの一部）。<br>
未対応：ゲームのほかの関数は逆コンパイラの下書きで、C で書いた関数の検証結果はまだ公開していません。それぞれの数は[進捗ページ](https://reverse.dqmj1.wiki/ja/progress/)にあります。<br>
予定：この C のコードからゲーム全体を構築。

## 開発に参加する

はじめに[貢献ガイド](CONTRIBUTING.md)と[行動規範](CODE_OF_CONDUCT.md)（英語）をお読みください。

## 関連リポジトリ

| リポジトリ | 内容 |
| :--- | :--- |
| [playdqmj1-client](https://github.com/FantasmaGlad/playdqmj1-client) | パソコンとブラウザ用のクライアント |
| [playdqmj1-web](https://github.com/FantasmaGlad/playdqmj1-web) | [play.dqmj1.wiki](https://play.dqmj1.wiki/ja/) |
| [playdqmj1-server](https://github.com/FantasmaGlad/playdqmj1-server) | 対戦サーバーと公開 API |
| [playdqmj1-core](https://github.com/FantasmaGlad/playdqmj1-core) | データ形式、バトル、通信プロトコル |
| [playdqmj1-reverse](https://github.com/FantasmaGlad/playdqmj1-reverse) | ROM 用ツールと検証 |
| [playdqmj1-music](https://github.com/FantasmaGlad/playdqmj1-music) | [music.dqmj1.wiki](https://music.dqmj1.wiki/ja/) |
| [playdqmj1-packages](https://github.com/FantasmaGlad/playdqmj1-packages) | [packages.dqmj1.wiki](https://packages.dqmj1.wiki/ja/) |
| [playdqmj1-security](https://github.com/FantasmaGlad/playdqmj1-security) | 脆弱性の報告とリリース鍵 |
| [playdqmj1-wiki](https://github.com/FantasmaGlad/playdqmj1-wiki) | [dqmj1.wiki](https://dqmj1.wiki/ja/) |

## ライセンス

MIT：[LICENSE](../LICENSE)。対象は、このリポジトリの C のコード、文章、ツール、サイトで、作者が権利を持つ範囲に限ります。パッケージ画像、ゲームのアイコン、ゲーム『ドラゴンクエストモンスターズ ジョーカー』、C のコードと下書きの元になったプログラムは、このライセンスの対象外です。これらの権利と音楽の権利は、すべて ARMOR PROJECT、BIRD STUDIO、SQUARE ENIX、SUGIYAMA KOBO に帰属します。PlayDQMJ1 はファンによる非公式のプロジェクトであり、SQUARE ENIX とは関係ありません。各ロゴの権利は、それぞれの所有者に帰属します。
