# PvZ2LegendEX-Darwin

<p align="center"><img src="title2.png" alt="PvZ2 LegendEX" width="100%"></p>

[简体中文](README.zh-CN.md)

PvZ2 LegendEX 2.2 for iPhone, iPad (iOS 15.5+) and Windows x64.

![Game version](https://img.shields.io/badge/PvZ2%20LegendEX-2.2-2ea44f)

- Original mod author: 某个Tony
- Port author: BigSmokeGuns
- Port version: 0.1.1
- Source: [Thyme-Darwin](https://github.com/BigSmokeGuns/Thyme-Darwin)

**Status:** iOS and Windows x64 builds of 0.1.0 completed. Windows passed the native smoke test and a local gameplay session. Version 0.1.1 adds the original content CDN and fixes the Windows cursor artwork; its builds are in progress. Device installation and gameplay testing on iOS are pending.

**[Downloads](https://github.com/BigSmokeGuns/PvZ2LegendEX-Darwin/releases)**

## Install

Obtain your own LegendEX 2.2 APK and expansion file from the mod author's official QQ group or announcement.

- Windows: Extract the portable ZIP. Open `PvZ2 LegendEX Settings.exe`, go to the Files tab and import the APK and OBB. Alternatively, put the files in `Game/pvz2.apk` and `Game/main.713.com.ea.game.pvz2_lex.obb`. Start `PvZ2 LegendEX.exe`. The first run recompiles the game's ARM64 code for your computer.
- iPhone/iPad: Sign and install the IPA with your preferred sideloading tool, then open it and select the APK followed by the OBB. You can also use Files/Finder to place them in the app's Documents folder as `pvz2.apk` and `obb/main.713.com.ea.game.pvz2_lex.obb`.

Both downloads use the Slim format. Supply the exact files described in [game configuration](data/game-2.2.json).

Windows settings and saves live in `data/`. F11 toggles fullscreen, Ctrl+, opens settings, and all game hotkeys can be customised.

## Build

The iOS build runs on a Mac with Xcode.

```bash
./build.sh --ios --slim --apk 2.2_LEGEND_EX.APK
```

Windows x64 uses `runtime/win/build-x64-cross.sh game-portable` with the pinned toolchain and dependencies. See the GitHub Actions workflows for the complete build, packaging and smoke test.

See [compatibility report](docs/reports/f1-guest-map.md) for the verified game binary layout.

## Licence

The port is GPL-2.0. Plants vs. Zombies 2 and its assets belong to EA and PopCap.
