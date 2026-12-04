# BATONS MK.1 — FOS MK.1

超音波センサーで周りを見るキャタピラロボット。

<img src="images/main.jpg" width="420" alt="MK.1">

- 資料の日付: 2022-02-20
- 作者: 三好陽向 (Hinata Miyoshi)

## 概要

- BATONSシリーズ1号機
- 超音波センサーの距離が20cm未満かどうかで動きを切り替える
- 当時のメモ: 「気分屋 動かなくなったりする」

## ハードウェア

| 項目 | 内容 |
|---|---|
| 超音波センサー | Trig D1 / Echo D2 |
| モーター制御 | IN1〜IN4 = D3〜D6 |
| 足回り | キャタピラ+前方の補助クローラー(写真より) |

## プログラム

- [`firmware/FOS_MK1/FOS_MK1.ino`](firmware/FOS_MK1/FOS_MK1.ino) — FOS MK.1の元ファイル
- [`firmware/fos_MK2/fos_MK2.ino`](firmware/fos_MK2/fos_MK2.ino) — FOSの2本目のスケッチ(超音波+モーター+サーボ)

再ビルドは未確認。

## ギャラリー

<img src="images/01.jpg" width="420">
<img src="images/02.jpg" width="420">
<img src="images/03.jpg" width="420">
<img src="images/04.jpg" width="420">
<img src="images/05.jpg" width="420">

## BATONSシリーズ

**MK.1** / [MK.2](https://github.com/Hinata-344/BATONS_MK.2) / [MK.3](https://github.com/Hinata-344/BATONS_MK.3_MAICR) / [MK.4](https://github.com/Hinata-344/BATONS_MK.4_QWPR) / [MK.5](https://github.com/Hinata-344/BATONS_MK.5_Tricycle) / [MK.6](https://github.com/Hinata-344/BATONS_MK.6_QuickBlast) / [MK.7](https://github.com/Hinata-344/BATONS_MK.7_RhinoBike) / [MK.8](https://github.com/Hinata-344/BATONS_MK.8_BigLion) / [MK.9](https://github.com/Hinata-344/BATONS_MK.9_TankGun) / [MK.10](https://github.com/Hinata-344/BATONS_MK.10_WildRush) / [MK.11](https://github.com/Hinata-344/BATONS_MK.11_Diablo) / [MK.12](https://github.com/Hinata-344/BATONS_MK.12_Advance) / [MK.13](https://github.com/Hinata-344/BATONS_MK.13_TinyCompanion) / [MK.14](https://github.com/Hinata-344/BATONS_MK.14_Tony2) / [MK.15](https://github.com/Hinata-344/BATONS_MK.15_RollingShell) / [MK.16](https://github.com/Hinata-344/BATONS_MK.16_SparkleChaser) / [MK.17](https://github.com/Hinata-344/BATONS_MK.17_Beak) / [MK.18](https://github.com/Hinata-344/BATONS_MK.18_Gobbler) / [MK.19](https://github.com/Hinata-344/BATONS_MK.19)
