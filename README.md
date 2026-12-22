# DerHack — Geometry Dash 2.2091 (Windows)

MegaHack-inspired Geode mod project scaffold. Target: **Geometry Dash 2.2091, Windows x64**, Geode SDK **v6.1.0**.

## Current implementation status

This package is a configuration/settings foundation. Geode exposes the listed options in the DerHack mod settings page and persists their values. The C++ entry point logs the selected configuration on load.

The following gameplay features are **not implemented yet**: Noclip, Speedhack, FPS Bypass, TPS Bypass, Show Hitboxes, Instant Complete, Practice Music, Startpos Switcher, Level Edit and Copy Hack. Their settings are placeholders, not functional cheats. Each needs a version-specific hook and in-game testing.

## Requirements (Windows)

- Geometry Dash **2.2091** (Steam Windows build)
- Geode **v6.1.0 or newer compatible SDK**; Geode v6.0.0 was the first stable release with 2.2091 support
- Geode CLI v4 or newer
- CMake **3.29+**
- LLVM/Clang, Ninja, Git, and Visual Studio 2022 Build Tools with Desktop development with C++ / Windows SDK

See the official Geode C++ setup guide: https://docs.geode-sdk.org/getting-started/cpp-stuff/

## Build

Open PowerShell in this folder and run:

```powershell
geode sdk install
geode build --ninja
```

For local builds, the `CMakeLists.txt` follows the Geode SDK project layout: it reads the `GEODE_SDK`
environment variable, adds the SDK with `add_subdirectory`, and calls
`setup_geode_mod(DerHack)`. The Geode CLI/build action supplies the SDK path.

If you configure CMake manually, make sure `GEODE_SDK` points to the installed
Geode SDK directory before running CMake. With Ninja available, the equivalent
commands are:

```powershell
cmake -S . -B build -G Ninja
cmake --build build --config Release
```

If your installed SDK is not v6.1.0, install the matching Geode SDK and make sure the `geode` requirement in `mod.json` matches the SDK you are actually building against.

The resulting `.geode` package is placed in the project's build output directory (exact path depends on the CLI/profile configuration).

## Install

Copy the generated `dervar.derhack.geode` file into the Geometry Dash Geode mods folder, usually:

```text
%LOCALAPPDATA%\GeometryDash\geode\mods\
```

Then launch Geometry Dash and open Geode -> Mods -> DerHack -> Settings. If your Geode installation uses a different game directory, use that installation's `geode/mods` folder.

## Project files

- `mod.json` — mod metadata and settings declarations; explicitly targets GD 2.2091.
- `CMakeLists.txt` — Geode CMake build configuration.
- `src/main.cpp` — mod entry point and configuration logging.

## Notes

- This project has not been compiled against your local Geode SDK or tested in-game in this environment.
- Do not assume a toggle changes gameplay until its hook is implemented and verified.
- MegaHack is a separate product; DerHack uses an independently authored, MegaHack-inspired layout/configuration approach.

## Облачная сборка Windows

GitHub Actions workflow находится в `.github/workflows/c-pp.yml`. Инструкция: `CLOUD-BUILD.md`.
