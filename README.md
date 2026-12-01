# Kirby's Epic Yarn [![Code Progress]][progress] [![Linked Progress]][progress] [![Data Progress]][progress] [![Discord Badge]][discord]

[Code Progress]: https://decomp.dev/Swiftshine/key.svg?mode=shield&measure=code&label=code
[Linked Progress]: https://decomp.dev/Swiftshine/key.svg?mode=shield&measure=complete_code&label=linked%20code&category=all
[Data Progress]: https://decomp.dev/Swiftshine/key.svg?mode=shield&measure=complete_data&label=linked%20data
[Discord Badge]: https://img.shields.io/discord/727908905392275526?color=%237289DA&logo=discord&logoColor=%23FFFFFF
[discord]: https://discord.gg/hKx3FJJgrV
[progress]: https://decomp.dev/Swiftshine/key

A work-in-progress decompilation of Kirby's Epic Yarn.

> [!IMPORTANT]
> This decompilation is explicitly and unabmiguously for **research purposes only.** The goal **has never been and never will be** to create ports or recompilations. Such projects are neither endorsed by nor affiliated with this one.

This repository does **not** contain any game assets or assembly whatsoever. An existing copy of the game is required.

Supported versions:

- `RK5E01`: Rev 0 (USA)

Dependencies
============

Windows
--------

On Windows, it's **highly recommended** to use native tooling. WSL or msys2 are **not** required.  
When running under WSL, [objdiff](#diffing) is unable to get filesystem notifications for automatic rebuilds.

- Install [Python](https://www.python.org/downloads/) and add it to `%PATH%`.
  - Also available from the [Windows Store](https://apps.microsoft.com/store/detail/python-311/9NRWMJP3717K).
- Download [ninja](https://github.com/ninja-build/ninja/releases) and add it to `%PATH%`.
  - Quick install via pip: `pip install ninja`

macOS
------

- Install [ninja](https://github.com/ninja-build/ninja/wiki/Pre-built-Ninja-packages):

  ```sh
  brew install ninja
  ```

- Install [wine-crossover](https://github.com/Gcenx/homebrew-wine):

  ```sh
  brew install --cask --no-quarantine gcenx/wine/wine-crossover
  ```

After OS upgrades, if macOS complains about `Wine Crossover.app` being unverified, you can unquarantine it using:

```sh
sudo xattr -rd com.apple.quarantine '/Applications/Wine Crossover.app'
```

Linux
------

- Install [ninja](https://github.com/ninja-build/ninja/wiki/Pre-built-Ninja-packages).
- For non-x86(_64) platforms: Install wine from your package manager.
  - For x86(_64), [wibo](https://github.com/decompals/wibo), a minimal 32-bit Windows binary wrapper, will be automatically downloaded and used.

Building
========

- Clone the repository:

  ```sh
  git clone https://github.com/Swiftshine/key.git
  ```

- Using [Dolphin Emulator](https://dolphin-emu.org/), extract your game to `orig/RK5E01`.
  ![](assets/dolphin-extract.png)
  - To save space, only `sys/main.dol` is necessary. Any others can be deleted.
- Configure:

  ```sh
  python configure.py
  ```

  To use a version other than `RK5E01` (USA), specify it with `--version`.

- Build:

  ```sh
  ninja
  ```

Visual Studio Code
==================

If desired, use the recommended Visual Studio Code settings by renaming the `.vscode.example` directory to `.vscode`.

Diffing
=======

Once the initial build succeeds, an `objdiff.json` should exist in the project root.

Download the latest release from [encounter/objdiff](https://github.com/encounter/objdiff). Under project settings, set `Project directory`. The configuration should be loaded automatically.

Select an object from the left sidebar to begin diffing. Changes to the project will rebuild automatically: changes to source files, headers, `configure.py`, `splits.txt` or `symbols.txt`.

![](assets/objdiff.png)
