# Cloud build (GitHub Actions)

This project includes `.github/workflows/build.yml` for a Windows x64 cloud build.

## Build it
1. Create a GitHub account and a new repository (for example `DerHack`).
2. Upload the **contents** of this folder to the repository's `main` branch. Make sure `.github/workflows/build.yml` is included.
3. Open the repository's **Actions** tab.
4. Select **Build DerHack (Windows)** and click **Run workflow**. A push to `main` also starts a build.
5. When the run finishes successfully, open the run and download the `DerHack-Windows-x64` artifact.
6. Extract the artifact. If it contains a `.geode` package, install it using Geode's in-game **Install from file** option or place it in the game's `geode/mods` folder while the game is closed.

## Important
- The workflow compiles for Windows x64 using the Geode SDK version declared in `mod.json` (`v6.1.0`). The Geode build action supplies `GEODE_SDK` to CMake.
- A successful compilation does not mean every listed cheat is implemented. In this starter project, the feature entries are settings/configuration placeholders; gameplay hooks and the MegaHack-style custom menu still need implementation and testing.
- If GitHub Actions reports an SDK or build error, open the failed run and share the first relevant error section (not any secrets or access tokens).
