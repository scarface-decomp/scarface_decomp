# Mod leads: what the PC game's own code and scripts offer (10 December 2026)

**State:** a list of leads. Nothing here has been built or run in the game. PC 1.00.2 only. Each line says
where the fact comes from: a *matched* function (proved source), the *disassembly* (read, not matched), or
the game's *scripts* (decompiled with `portal/tools/torque_script.py` from your own copy; all 636 PC scripts
compile back byte for byte).

The short version: most of what a mod wants to change is **data the game reads from its scripts**, not code.
The project can already decompile a script, change it and compile it again, so many mods need no plug-in.

## Three ways in, easiest first

| Way | What it takes | Good for |
| :--- | :--- | :--- |
| **1. Scripts** | Decompile a `.cso`, change a value, compile it (`torque_script.py compile`). | Anything a script sets: cameras, weather and post effects, weapons, vehicles, spawning, menus. |
| **2. One value in the program** | Change a byte or a number at a known address (a plug-in, or a patched copy of your own `Scarface.exe`). | Switches the scripts only read, and numbers written into the code. |
| **3. A code hook** | A plug-in that replaces or wraps a function. | Behaviour that is not data. Needs the function understood, best of all matched. |

Not yet tried: how the PC game picks up a changed script (a loose file beside the archives, or a rebuilt
archive: `portal/tools/rcf.py` can write one). `portal/tools/tape_mod.py` already writes changed scripts in
the game's layout for the tape player; the same route should serve.

## The catalogue of script fields (`reports/fields_pc.json`)

`python portal/tools/fields.py --bin pc` reads every `addField` call in `Scarface.exe`
(`ConsoleObject::addField`, `0x00495A00`): **209 classes, 2,389 fields**, each with its name, type and its
offset in the PC object (or its setter). It is the list of everything a script can set, and where that
value lives in memory. The largest groups:

| Class | Fields | What they tune |
| :--- | ---: | :--- |
| `BoatPhysicsTemplate`, `WheeledVehiclePhysicsTemplate`, `AirplanePhysicsTemplate`, `HelicopterPhysicsTemplate` | 176, 139, 63, 28 | vehicle handling |
| `VehicleDamagePropagationProperties` and the other `Vehicle…Properties` | 88 and more | vehicle damage, effects, cameras |
| `GenericSpawnObject`, `WorldAmbienceSpawnObject`, `CharacterInVehicleSpawnObject` | 83, 23, 38 | who and what appears, where, how far away |
| `EnvironmentObject` | 81 | fog, depth of field, motion blur, colour, bloom, shadow colour, window and road shine, wind |
| `WeaponTemplate`, `WeaponDecalTemplate` | 61, 56 | weapons |
| `GenericCharacterCamera`, `VehicleCameraCategoryProperties` | 53, 31 | the on-foot and vehicle cameras |
| `TODObject`, `RainObject`, `OceanObject` | 39, 22, 14 | time of day, rain, sea |
| `CharacterSpeedsObject`, `CharacterTunablesObject`, `CharacterTemplate` | 37, 18, 27 | movement and character set-up |

The offsets agree with matched code: `CameraObject::SetFOV` (`0x005616E0`, matched) stores at +0x74, and the
camera's `FOV` field is at +0x74 (`nearPlane` +0x78, `farPlane` +0x7C).

## Leads

### 1. The developers' debug menu is still in the scripts (way 2, one byte)

*Scripts and disassembly.* `0x00488430` gives the scripts four variables: `$gPlatform` ("Win32"),
`$gBuildConfig` ("Release"), `$gReleaseMode` (the byte at `0x007C1C54`, 1) and `$gFinalMode` (the byte at
`0x007C1C55`, 1). No other code in the program names those two addresses.

* The pause menu's script binds **F12** to its debug mode and **F11** to the HUD's debug view on PC, but
  only when `$gFinalMode` is 0. The debug page it then adds to the pause menu is in the shipped scripts:
  police and gang heat, time of day on/off, rain, lightning, half speed, lock to vsync, call any car, boat
  or character, play any cutscene, invincibility, money. In the scripts `$gFinalMode` only guards debug
  key bindings and menus (17 places).
* `$gReleaseMode` at 0 makes start-up load the developers' overlay, editor and debug tools as well
  (`overlay`, `editor`, `debugtools`: all in the PC archive). It also asks for `config.cs`, which the PC
  archive does not have, so this one may not start as it is. A script change that loads only the parts
  that exist is the safer form.
* The PC key-map script makes a key map for a debug camera (`DebugCameraActionMap`), and the editor
  script moves a `DebugCamera` object about.

First thing to try: `$gFinalMode` = 0, then F12 in the pause menu. Not checked whether an existing mod
already does this.

### 2. A PS2 look, from the game's own second set of values (way 1)

*Scripts.* The environment (fog, blur, bloom, colour) is set by `island_envobjects`, and the PC archive
carries **two** of them. Start-up picks the plain one only when `$gPlatform` is "ps2"; the PC and the Xbox
get `island_envobjects_xbox` (the same for `graphanims`). The two differ for every weather and time:

| Field | PS2 set | Xbox and PC set |
| :--- | :--- | :--- |
| `FogClamp` | 15 to 80 | 175 to 240 |
| `DOFPercentBlur` | 0.5 to 0.7 | 0.1 to 0.2 |
| `Bloom_Value` | 2 | 1 |
| `RoadSepcularIntensity` (the game's spelling) | 3 to 7 | 5, with its own colour |
| `ColourFX_*` | not set | set (off by default) |

So the PS2's heavier haze, blur and bloom can be had by loading the other file, or by copying chosen
values across. Whether the PC renderer honours every field is not checked; its frame-buffer effects class
(`pure3d::d3dExtFramebufferEffects`, 23 functions, 12 matched) and depth of field
(`pure3d::d3dExtDepthOfField`, all 7 matched) are there. The `ColourFX_*` fields (saturation, brightness,
contrast, tint) are a ready-made colour grade.

### 3. Field of view by camera mode (way 1)

*Scripts and matched code.* `cameras` sets the on-foot camera's angles one by one: outdoors default,
combat and locked, the same three indoors, and the rage mode (65 by default, rage 55; one gameplay script
raises the outdoor default to 75 in one situation). Vehicle cameras have `FOVmin`, `FOVmax` and
`cameraFOVScale`. Changing these changes each mode separately and leaves cutscenes alone, which a single
global multiplier cannot do. The camera's far plane is 10,000 in the same script, so it is not what limits
the view.

### 4. Draw distance: there are three tables, and the plug-in only knew one (ways 2 and 3)

The setting is the number 0, 1 or 2 at +0x540 of the drawing context (`0x00831684`). Three places read it:

| Reader | What it sets | Low / Medium / High | State |
| :--- | :--- | :--- | :--- |
| `0x0046EC70` | object distance by height (0.6 m, 1 m, 20 m), at `0x007C076C` | 15, 40, 150 / 50, 65, 250 / 70, 80, 250 | matched; this is the table [draw_distance](draw_distance) changes |
| `renderer::WorldGeoRenderable` `0x00471640` | **world geometry**, three classes of piece by its flags at +0x90: plain, bit 3, bit 2 | 60, 150, 300 / 120, 800, 1500 / 120, 1500, 3000 | disassembly; **new** |
| `renderer::Display_List` `0x0045A010` | one distance at `0x007BFA08` | 200 / 600 / 600 | disassembly; new |

The world-geometry numbers are written into the code and stored again on every pass, so changing the three
variables (`0x007C0A48`, `0x007C0A44`, `0x007C0A40`) does nothing; the nine numbers themselves have to
change. They are the last four bytes of the instructions at `0x0047188B`, `0x00471895`, `0x0047189F`
(High), `0x004718AB`, `0x004718B5`, `0x004718BF` (Medium) and `0x004718CB`, `0x004718D5`, `0x004718DF`
(Low). Each class also fades in over a band before its limit: 20, 50 and 80 (at `0x004718FB`,
`0x0047190E`, `0x00471926`). On High the plain class, the small street-level pieces, stops at 120.

This is a likely reason the first plug-in showed nothing: buildings and street detail follow this second
table, and objects copy their distance when they are set up (`0x005E9EC0`). What is loaded still limits
everything ([MORE_MAP_SPEC.md](MORE_MAP_SPEC.md)).

People and cars are separate again: the spawn ranges in [draw_distance](draw_distance/README.md), each
spawn object's `spawnDistance`, `minimumSpawnDistance` and `resourceLoadDistance` fields, and a
per-character override (`CharacterObject_SetOverrideCullDistance`, matched, stores at +0x414).

### 5. Shadows (ways 1 and 3; least certain)

*Disassembly and class names.* The game draws shadow volumes (`pure3d::ShadowMesh`, `ShadowSkin`, their
topology classes, `d3dShadowShader`) and flat shadow decals (`d3dShadowDecalShader`,
`characterShadowDecalShape`, `vehicleShadowDecalShape`). Volumes have no texture size to raise. What the
data offers:

* `EnvironmentObject` `ShadowColor_R/G/B/A` (+0xEC to +0xF8): how dark and what colour, per weather and time.
* `WorldAmbienceSpawnObject` `createShadows`: a yes/no per ambient spawn point (its setter, `0x006058C0`,
  keeps it as bit 4 of +0xB3). Where the scripts leave it off, those people cast no volume shadow.
* Characters, vehicles and shadow objects name a `ShadowModelName`: the shape that casts.
* `pure3d::d3dExtStaticShadowGen` (9 functions, 6 matched) makes its buffers at the display's own size.

A soft-shadow or shadow-map mod would be a renderer change and needs `0x0065D0F0` (1,499 bytes) and the
shadow renderable (`0x004751C0`, 1,440 bytes) decompiled first.

### 6. Script commands a plug-in can call (way 3, small)

795 of the game's script commands are named on PC, among them `SetDrawDistance`, `SetAnisValue`,
`SetTrilinear`, `Widescreen_Enable`, `TimeOfDay_Enable`, `CameraObject_SetFOVDegrees`,
`CVM_KillAllTraffic`, `PushTrafficConfig`. `Con::evaluate` (`0x004922D0`, not matched yet; the game calls
it with a line of script and four more arguments, 0, 0, 0, -1) runs any line of script. A plug-in that
calls it from the game's own thread gets every command and every field above without knowing a single
offset. That is the base for a console or a trainer-style menu.

## What these leads do not settle

* None of it has been run. Each lead needs one try in the game before anything is built on it.
* The controller, the widescreen HUD, a global field of view and the frame limit are in GangstaPatch
  already; a project version only makes sense where it does more (lead 3 does).
* Field names and values are the game's own data. Keep decompiled scripts out of the repository
  ([SCRIPTS.md](../docs/SCRIPTS.md)).
