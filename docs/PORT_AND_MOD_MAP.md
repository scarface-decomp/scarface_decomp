# What a port or a mod needs, and how much of it is matched

The long-term aim is the game on an open engine and proper mods before that. Both need the same thing
first: the parts of the PC game that talk to the machine (drawing, input, sound, files, video) and the
parts a mod changes (what is drawn and how far, the HUD, cameras, scripts). This page says where those
parts are in the PC program and how far each is matched, so the matching work can be aimed at them.

What a mod can already reach without waiting for more matches (the script fields, the developers' debug
menu, the draw-distance tables) is listed in [mods/MOD_LEADS.md](../mods/MOD_LEADS.md).

Figures are PC 1.00.2 functions in the work queue, as of 2026-12-10 (registry at 47,597). "By size" is the
share of the area's code bytes that is matched: the open functions are the big ones.

## The machine-facing layers (what a port replaces)

| Layer | Classes | Functions | Matched | By size | Open code |
|---|---|---|---|---|---|
| Drawing backend | `pure3d::d3d*`, `pure3d::pddi*` | 659 | 77% | 21% | 75 KB |
| Input | `core::Controller*DirectInput` (the DirectInput layer itself) | 63 | 66% | 27% | 4 KB |
| Sound | `audio::*` | 403 | 77% | 49% | 15 KB |
| Files, threads, memory | `core::*` | 400 | 84% | 50% | 14 KB |
| Video | `movie::PlayerBink`, `movie::RenderStrategyBink` | 31 | 67% | 26% | 2 KB |
| Object model | `om::*` | 219 | 83% | 36% | 16 KB |

Input, video and files are small: a few dozen open functions each. They are the cheapest layers to finish
and the first a port has to rewrite, so they are worth matching whole.

### Input (DirectInput)

* `core::ControllerSystemDirectInput` keeps its controllers in a list from +0x28 (linked through +0x280)
  and a time offset at +0x18. `vfunc_08` (0x006DCD40) sets the controller clock from `GetTickCount`;
  `vfunc_06` (0x006DE5B0) finds a controller by name.
* `core::ControllerDirectInput` keeps its input points (buttons, axes) in a list from +0x264 (linked
  through +0x174) and its output points (rumble) from +0x270 (linked through +0x19C). Matched: by number
  (`vfunc_12`, `vfunc_17`), by name (`vfunc_11`, `vfunc_16`), by type (`vfunc_10`, `vfunc_14`, `vfunc_15`).
* `ControllerDirectInput::GetData` (0x006DE070) is the read loop: while the DirectInput device has buffered
  events (`Acquire`, `GetDeviceData` with 20-byte records, first peeked, then taken) it offers each to the
  input points until one takes it, then gives every point the time.
* `ControllerInputPointDirectInput::ApplyInput` (0x006DD240) takes a reading that is for this point, and
  when the value changed stores it and tells the listener the value scaled into the point's range.
* `CalculateNewValue` (0x006DD2D0) is the whole mapping from DirectInput to the game, by the point's kind:

  | Kind | Reading | Game value |
  |---|---|---|
  | 1 (relative axis, mouse) | signed count | the count itself |
  | 2 (absolute axis) | 0..65535 | reading / 65535, and 1 minus that for the Y axis |
  | 4, 8, 12 (button, key) | bit 7 | 1 when set, else 0 |
  | 16 (hat) | angle in 1/100 degree, or -1 | angle / 36000, and 1 when centred |

* `GetType` (0x006DD470) names a point from the DirectInput object it reads: `XAxis`..`RzAxis`, `Slider`
  (with a `Rel` name each for relative ones), `Button` (also keys), `POV`, else `Unknown`.
* `ControllerOutputPointDirectInput::vfunc_09` (0x006DD010) is rumble: a strength under 0.00001 stops the
  DirectInput effect; anything else sets its magnitude to the strength times 10000 and starts it.
* Still open: the constructors and destructors (they set several virtual tables each) and the 1,187-byte
  `ControllerDirectInput` constructor, which enumerates the device's objects.

### Video (Bink)

* `movie::PlayerBink::vfunc_06` (0x00701290) opens a movie: `BinkSetSoundSystem(BinkOpenDirectSound, ...)`
  and `BinkSetSoundTrack` for the tracks to play, `BinkSetIO` with the game's own file reader (0x00702530),
  `BinkOpen(name, 0x0A004000)`, `BinkPause`, the volume, then the picture's size to the renderer.
* `vfunc_11` (0x00701060) sets the volume: each track gets the volume squared, times 65536.
* `vfunc_15` (0x00701110) is the movie's frame rate: Bink's frame rate over its divisor.
* Open: the two `RenderStrategyBink` functions that copy a frame to a texture (0x007017B0, 0x00701BC0).

## What a mod changes

| Area | Functions | Matched | By size | Open code |
|---|---|---|---|---|
| Pure3D (scene, animation, cameras, lights, fonts) | 1,240 | 65% | 22% | 158 KB |
| Renderer (the game's own drawing on top of Pure3D) | 333 | 56% | 15% | 54 KB |
| HUD and front end | 1,423 | 73% | 36% | 111 KB |
| Cameras | 201 | 67% | 25% | 29 KB |
| AI | 1,501 | 75% | 37% | 106 KB |
| Vehicles | 1,185 | 80% | 47% | 82 KB |
| Script system | 1,538 | 91% | 71% | 28 KB |
| Occlusion (what is hidden behind what) | 6 | 50% | 7% | 1 KB |

* **Script system: nearly whole.** 795 script commands and 275 typed bindings are named with their
  argument types (`reports/names.json`), and every `AICommandSequencer` command is matched. A plug-in can
  call any of them.
* **Shader values** go through tables keyed by four letters (`'TINT'`, `'CLRE'`, `'UPDT'`): the 43 tables'
  start-up code is matched, and `pure3d::pddiBaseShader::SetTexture` (0x00652820, open, 74 of 96 bytes)
  and its five siblings walk them. Matching those six gives a mod the names of everything a shader can be
  told.
* **Draw distance and culling:** `pure3d::VectorCamera` is named through its Xbox twin (`SphereVisible`,
  `PointVisible`, `SetFOV`, `WorldToView`); the occlusion system's slots are at 0x008108D0 with its active
  occluders at 0x00810DA4 (0x98 bytes each). The functions that decide what is drawn are in the renderer
  row, the least matched area of all.

## How this page is made

The classes come from the game's own type information (`reports/class_map_pc.json`) and the names in
`reports/names.json`; matched or open from `reports/verified_registry.json`. A function with no class
known (10,598 of them, 1.1 MB open) is in none of the rows.
