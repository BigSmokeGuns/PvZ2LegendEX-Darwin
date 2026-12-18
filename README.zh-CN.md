# PvZ2LegendEX-Darwin

<p align="center"><img src="title2.png" alt="PvZ2 LegendEX" width="100%"></p>

[English](README.md)

《植物大战僵尸2》LegendEX 2.2 的 iPhone、iPad（iOS 15.5 及以上）和 Windows x64 移植工程。

- 改版原作者：某个Tony
- 移植作者：BigSmokeGuns
- 移植版本：0.1.1
- 移植基础：[Thyme-Darwin](https://github.com/BigSmokeGuns/Thyme-Darwin)

**当前状态**：0.1.1 双平台构建已发布。Windows 已通过真实运行冒烟测试，移植版在本机进入关卡并验证了游戏输入。原作者 CDN 的主归档可下载和缓存，实际 OBB 中的 247 张光标预览图已成功读取。原作者 CDN 的其他六个版本接口当前返回 HTTP 404。iOS 真机安装和关卡体验仍待验证。

**[下载 0.1.1 版本](https://github.com/BigSmokeGuns/PvZ2LegendEX-Darwin/releases/tag/v0.1.1)**

## 安装游戏

请先从改版作者的官方 QQ 群或公告获取 LegendEX 2.2 游戏文件。

### Windows

1. 解压 Windows x64 便携版。
2. 打开 `PvZ2 LegendEX Settings.exe`，选择“文件”，依次导入 APK、OBB。
3. 也可以手动将文件放入 `Game/pvz2.apk` 和 `Game/main.713.com.ea.game.pvz2_lex.obb`。
4. 启动 `PvZ2 LegendEX.exe`，等待首次重编译完成。

F11 切换全屏，Ctrl+, 打开设置。游戏快捷键可自定义，存档和设置保存在程序旁的 `data/`。

### iPhone 和 iPad

1. 使用侧载工具签名并安装 IPA。
2. 首次启动后，按应用提示选择 APK 和 OBB。
3. 也可以通过文件 App 或 Finder 将文件放入应用的 Documents 目录，文件名分别为 `pvz2.apk` 和 `obb/main.713.com.ea.game.pvz2_lex.obb`。

双平台均采用 Slim 形式，需要自行准备 [配置中指定的游戏文件](data/game-2.2.json)。

## 构建

iOS 需要 macOS 和 Xcode。

```bash
./build.sh --ios --slim --apk 2.2_LEGEND_EX.APK
```

Windows x64 交叉构建入口为 `runtime/win/build-x64-cross.sh game-portable`。完整编译、打包与冒烟测试见 GitHub Actions 工作流。

地址兼容性证据见 [驱动地址报告](docs/reports/f1-guest-map.md)。

## 许可

移植代码采用 GPL-2.0。植物大战僵尸2 及其游戏素材归 EA 和 PopCap 所有。
