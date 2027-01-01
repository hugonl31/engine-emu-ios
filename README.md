# Engine EMU

Simulated engines you can hear, drive, race and wrench on. Free, made for fun. This is the iPhone app, all of it C++ and Metal.

Every engine sound is computed while you play, cylinder by cylinder. The engine sound and physics are based on [Firing Order](https://github.com/Meenic/firing-order) by Meenic (MIT License).

## What is where
- `core/`: the engine and the car, computed
- `native/gen/`: the game, translated to C++ by a program of our own from the web version (made by a machine, not meant to be read)
- `native/rt/`: what the translated game stands on: values, memory, texts, lists
- `native/gfx/`, `native/pen/`, `native/paper/`: drawing with Metal and CoreGraphics; `native/ui/`: the layout of the menus; `native/audio/`: the sound; `native/net/`: two players, in the same Wi-Fi or by a code; `native/host/`: ties them to the game; `native/app/ios/`: the app itself
- `web/`: sounds, music, letters, texts and tables

## Building
XcodeGen makes the Xcode project from `project.yml`; the workflow in `.github/workflows/ios.yml` builds the app on GitHub's Mac, starts it in a simulated iPhone, or signs it and uploads it to TestFlight.

## Credits and licences
- Engine, typeface, voices and weather: [web/licences.txt](web/licences.txt)
- Music and the sounds beside the road: [web/station/licences.txt](web/station/licences.txt)
- The crowd: [web/crowd/licences.txt](web/crowd/licences.txt)
- Parts of the graphics and the sound: [native/gfx/LICENCES.md](native/gfx/LICENCES.md), [native/audio/LICENCES.md](native/audio/LICENCES.md)

Recordings and music by others stay under the licences named there. The cars are drawn after well-known shapes; this project has no connection with any car maker.
