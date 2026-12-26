# Engine EMU

Simulated engines you can hear, drive, race and wrench on. Free, made for fun. This is the iPhone app: the whole game (`web/`) in a thin native shell (`App/`).

Every engine sound is computed while you play, cylinder by cylinder. The engine sound and physics are based on [Firing Order](https://github.com/Meenic/firing-order) by Meenic (MIT License).

## Building
XcodeGen makes the Xcode project from `project.yml`; the workflow in `.github/workflows/ios.yml` builds the app on GitHub's Mac, starts it in a simulated iPhone, or signs it and uploads it to TestFlight.

## Credits and licences
- Engine, typeface, voices and weather: [web/licences.txt](web/licences.txt)
- Music and the sounds beside the road: [web/station/licences.txt](web/station/licences.txt)
- The crowd: [web/crowd/licences.txt](web/crowd/licences.txt)

Recordings and music by others stay under the licences named there. The cars are drawn after well-known shapes; this project has no connection with any car maker.
