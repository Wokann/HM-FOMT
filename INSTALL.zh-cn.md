# 安装说明

[English](INSTALL.md) | 简体中文

本教程说明如何配置工具并从源码编译 **FoMT**。先配置对应平台，再进入[安装](#安装)。

## Windows

选择一种终端编译 FoMT。

- [Windows 10/11（WSL）](#windows-1011wsl)
- [Windows（MSYS2）](#windowsmsys2)

## Windows 10/11（WSL）

以管理员身份打开 PowerShell，安装 Ubuntu。

```powershell
wsl --install -d Ubuntu
```

如有重启提示，先重启。然后从开始菜单打开 Ubuntu，完成首次设置并在该终端中按
[Linux 步骤](#linux)安装依赖。

## Windows（MSYS2）

### 配置 MSYS2

安装 [MSYS2](https://www.msys2.org/)。x86_64 打开 **UCRT64**，
ARM64 打开 **CLANGARM64**。运行 `pacman -Syu`。如需重开终端，
请在同一环境中再次运行该命令。

**UCRT64（x86_64）**

```sh
pacman -S --needed make mingw-w64-ucrt-x86_64-git mingw-w64-ucrt-x86_64-gcc \
    mingw-w64-ucrt-x86_64-pkgconf mingw-w64-ucrt-x86_64-libpng \
    mingw-w64-ucrt-x86_64-zlib mingw-w64-ucrt-x86_64-arm-none-eabi-gcc
```

**CLANGARM64（ARM64）**

```sh
pacman -S --needed make mingw-w64-clang-aarch64-git mingw-w64-clang-aarch64-clang \
    mingw-w64-clang-aarch64-gcc-compat mingw-w64-clang-aarch64-pkgconf \
    mingw-w64-clang-aarch64-libpng mingw-w64-clang-aarch64-zlib \
    mingw-w64-clang-aarch64-arm-none-eabi-binutils
```

克隆 agbcc 前，启用 Windows 开发者模式或以管理员身份打开 MSYS2，
以便 Git 创建所需的符号链接。

## macOS

运行 `xcode-select --install` 安装 Apple 命令行工具，再按 [Homebrew](https://brew.sh/) 的说明配置终端。
Apple Silicon 使用原生 arm64 版 Homebrew。

```sh
brew install git make coreutils pkgconf libpng zlib gcc@14 arm-none-eabi-gcc
export PATH="$(brew --prefix make)/libexec/gnubin:$(brew --prefix coreutils)/libexec/gnubin:$PATH"
export PKG_CONFIG_PATH="$(brew --prefix zlib)/lib/pkgconfig${PKG_CONFIG_PATH:+:$PKG_CONFIG_PATH}"
```

继续使用当前终端，或将两条 `export` 命令加入 `~/.zprofile`。使用 Bash 时写入
`~/.bash_profile`。

## Linux

### Debian / Ubuntu

Debian 和 Ubuntu（包括 WSL 中的 Ubuntu）安装以下软件包。

```sh
sudo apt update
sudo apt install build-essential git pkg-config libpng-dev zlib1g-dev \
    gcc-arm-none-eabi binutils-arm-none-eabi
```

## 安装

选择一个路径不含空格的目录，将 FoMT 和 agbcc 放在该目录下的同一级。

1. 克隆 FoMT。

   ```sh
   git -c core.autocrlf=false clone --branch multi-language https://github.com/Wokann/fomt.git
   ```

2. 编译并安装 agbcc。

   ```sh
   git -c core.autocrlf=false -c core.symlinks=true clone --branch cp https://github.com/Wokann/agbcc.git
   cd agbcc
   ./build.sh
   ./install.sh ../fomt
   cd ..
   ```

如果已有仓库，分别执行 `git fetch origin`，在 FoMT 中运行 `git switch multi-language`，
在 agbcc 中运行 `git switch cp`，再分别执行 `git pull --ff-only` 后继续编译和安装。

## 编译 FoMT

进入 `fomt` 目录并运行 `make`。

```sh
cd fomt
make
```

默认生成日版 `fomt_jp.gba`。用 `make jp`、`make us`、`make eu` 或 `make de`
指定版本。也可以用 `make ROM_REGION=us` 选择美版基底。

# 编译说明

## 并行编译

如需加快编译，先查询终端可用的逻辑 CPU 数量。Linux、WSL 与 MSYS2 运行
`nproc`，macOS 运行 `sysctl -n hw.ncpu`。把得到的数字或更小的值加到
`make -j` 后面。例如查询结果为 8 时，可用 `make -j8 us` 并行编译美版。

## 与原版校验

运行 `make compare` 编译 ROM 并与原版 SHA-1 校验。默认日版通过时显示
`fomt_jp.gba: OK`。也可以用 `make compare_jp`、`make compare_us`、
`make compare_eu` 或 `make compare_de`。若需并行编译再校验，可用
`make -j8 compare_us` 这样的命令。

## 编译模式与显示语言

在仓库根目录执行以下命令。[include/config.h](include/config.h) 中的两个可选开关保持默认注释状态。

| 命令 | 输出文件 | 用途 |
| --- | --- | --- |
| `make -j4` | `fomt_jp.gba` | 默认日版 |
| `make -j4 us` | `fomt_us.gba` | 美版原版 |
| `make -j4 us BUGFIX=1` | `fomt_us_bugfix.gba` | 美版只开启[错误修复](BUGFIX.md) |
| `make -j4 us I18N=1` | `fomt_us_i18n.gba` | 美版开启[地区统一](REGIONAL_DIFFERENCES.md#unify-regions-scripts)和修复，显示美版英语 |
| `make -j4 us_jp` | `fomt_us_jp.gba` | 美版基底，日语显示 |

单个目标同时选择卡带基底和默认语言。组合目标写成 `<基底>_<语言>`，即使两者相同（例如 `us_us`）也会开启 `I18N`。
基底可选 `jp`、`us`、`eu`、`de`。
译文和图片的组织方式见[文本指南](text/README.md)。

`I18N=1` 自动启用 `BUGFIX`。变量名使用大写，`make us I18N=1` 和 `make I18N=1 us` 等效。
例如 `make us BUGFIX=1 I18N=1` 与 `make us I18N=1` 生成同一版本。
命令行开关会区分输出目录和文件名。只修改配置头会沿用原版文件名。仅原版构建使用 `compare` 校验。

## 清理构建产物

`make clean` 默认清理日版。美版原版用 `make clean_us`，仅修复版用 `make clean_us BUGFIX=1`，
统一版用 `make clean_us I18N=1`，组合目标 `us_jp` 用 `make clean_us DISPLAY_LANGUAGE=jp`。
不带参数的 `make clean_all` 清理四个原版构建及共享的图形、音频生成文件，其他组合需要单独清理。
