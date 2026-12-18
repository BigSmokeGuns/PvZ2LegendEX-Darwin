/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * The one place the game this port hosts is named: the package, the OBB, the
 * program's title. Generated from data/game-2.2.json by
 * scripts/gen-game-header.py; scripts/check-repo.sh fails when the two differ.
 *
 * Every file that used to spell "com.ea.game.pvz2_rfl" or
 * "main.675.com.ea.game.pvz2_rfl.obb" now reads these, so a new game version
 * changes the JSON, this header, and nothing else.
 */
#ifndef PVZ2_GAME_H
#define PVZ2_GAME_H

/* data/game-2.2.json */
#define PVZ2_GAME_VERSION "2.2"
#define PVZ2_GAME_NAME "LegendEX"

#define PVZ2_PKG "com.ea.game.pvz2_lex"
#define PVZ2_APP_NAME "PvZ2 LegendEX"
#define PVZ2_APP_NAME_W L"PvZ2 LegendEX"
#define PVZ2_APP_EXE "PvZ2 LegendEX"

/* What the game is told it runs inside: the APK's manifest. */
#define PVZ2_GAME_VERSION_CODE 713
#define PVZ2_GAME_VERSION_NAME "2.2.lex"

/* The game's data, as the Android build names it: versionCode 713. */
#define PVZ2_OBB_NAME "main.713.com.ea.game.pvz2_lex.obb"
#define PVZ2_OBB_SIZE 1457713152LL
#define PVZ2_OBB_SHA256 "a509811b0594fb66fbe8625fd2ebe45314c81ea2f6c3a247b16516b82526efcf"

/* The APK the player imports: its size and sha256, checked before it runs, so a
 * wrong or truncated APK is refused instead of starting and failing later. */
#define PVZ2_APK_SIZE 45252782LL
#define PVZ2_APK_SHA256 "b2f24534a95c2d8c7e152f8c0188c954dd88f272abfaaffbcc80903f54af99bf"

/* Runtime CDN used by the guest, independent of any bundled archive. */
#define PVZ2_HAS_CDN 1
#define PVZ2_CDN_BASE "https://mougetony.pythonanywhere.com/"

#endif
