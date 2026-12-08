# Credits

## Project

* **RRutherrfordd (Founder) / RogiPogee**: project lead, original analysis and the portal.

## Contributors

Everyone who verifies a function through the portal is recorded by handle in
`reports/verified_registry.json` (`verified_by`) and shown on the portal's leaderboard. Pull request
authors are credited in the commit history. Thank you.

* **lemiur**: 73 Xbox matches (46 game functions and 27 library ones, among them the `<algorithm>`
  instantiations and zlib's `adler32`), the symcov import (564 library names, 556 missing function
  starts, 164 functions moved to the library list), the Hit & Run linker-map bridge
  (`tools/shar_bridge.c`) and a list of gaps in the project's own checking tools
  (`reports/campaign_status.md`).

## Tools and references

* [Capstone](https://www.capstone-engine.org/) disassembler, used for function sizing and checks.
* [zlib](https://zlib.net/) 1.2.1 by Jean-loup Gailly and Mark Adler, under the zlib licence: the game links
  its decompression side. The published source files are in `reconstructed_src/include/zlib-1.2.1/`,
  unchanged, with the library's README and licence text; the game's zlib functions are matched by
  compiling them as C (SPEC-014 §5.3).
* [libpng](http://www.libpng.org/pub/png/libpng.html) 1.2.8 by Glenn Randers-Pehrson and the PNG
  Development Group (earlier versions by Andreas Dilger and by Guy Eric Schalnat, Group 42), under the
  libpng licence: the game reads its PNG pictures with it. Ten published source files and the two headers
  are in `reconstructed_src/include/libpng-1.2.8/`, unchanged, with the library's README and LICENSE; 98
  of the game's functions are matched by compiling them as C, and the functions' and tables' names in
  `reports/names.json` are the library's own (SPEC-014 §5). One function, `png_handle_sPLT`, differs in
  the game's copy by one line (an unsigned length); its proposal carries that function altered and marked
  as altered, as the libpng licence asks.
* The Unicode Consortium's public reference conversion between UTF-8, UTF-16 and UTF-32 (`ConvertUTF.c`):
  the game's text conversion (0x002A9310 to 0x002A96E2 on Xbox) follows it, in a version without the
  later check on 0xED, and with a fallback character added. Knowing the algorithm made the game's five
  functions quick to read; they were written from the game's bytes, not copied from the published file.
* The Microsoft Visual C++ Toolkit 2003 (cl.exe 13.10.3052 or 13.10.3077), which each contributor supplies.
* Prior matching-decompilation projects whose methods informed this one, among them
  [fnv_decomp](https://github.com/momusdigital/fnv_decomp) (Fallout: New Vegas, MSVC),
  the [Halo 2 decompilation](https://github.com/kirklandsig/halo2-decompiled) (Xbox, MSVC 7.1) and
  [LEGO Island](https://github.com/isledecomp/isle) with its [reccmp](https://github.com/isledecomp/reccmp)
  tools (MSVC 4.2). No code was taken from them.
* [objdiff](https://github.com/encounter/objdiff) and [decomp.dev](https://github.com/encounter/decomp.dev) by Luke
  Street (encounter): the website's map of the code (`explore.html`) follows their progress maps, and its progress
  badge (`badge.svg`) the badges decomp.dev makes for projects, in the flat style of
  [Shields.io](https://shields.io). The code that draws them is the project's own (`docs/js/explore.js`,
  `portal/tools/registry_outputs.py`).
* The website's page for players and modders (`game.html`) links to the people who made each fix, mod, tool, emulator
  and wiki it lists: SilentPatch, Scarface Fusion Fix, PCGamingWiki, [xemu](https://xemu.app),
  [PCSX2](https://wiki.pcsx2.net/Scarface:_The_World_Is_Yours), the Scarface Remastered Project, ScarfaceHook,
  Gangsta Team, ScarfaceEX, scarface-p3d, the STWIY ToolKit, Broken Face, Nexus Mods, the
  [Scarface Wiki](https://scarface.fandom.com/wiki/Scarface_Wiki), [StrategyWiki](https://strategywiki.org/wiki/Scarface:_The_World_Is_Yours),
  [The Cutting Room Floor](https://tcrf.net/Scarface:_The_World_Is_Yours),
  [IMFDB](https://imfdb.org/wiki/Scarface:_The_World_is_Yours), [MobyGames](https://www.mobygames.com/game/25362/scarface-the-world-is-yours/),
  Wikipedia and [Lutris](https://lutris.net/games/scarface-the-world-is-yours/) (the 60 frames a second tip).
  Only links and a line on each, in the site's own words.
* [decomp.me](https://decomp.me), which hosts the same compiler (`msvc7.1`) for working on functions in
  the browser.
* For the script and archive formats: the [STWIY ToolKit](https://github.com/STWIY/ToolKit) (layout of
  `.rcf` archives), [Broken Face](https://github.com/sulzbals/BrokenFace) by sulzbals and Meth0d's
  write-up on Scarface's compiled TorqueScript (layout of `.cso` / `.dso`). Their documentation was
  read; no code was copied.
* For the model format: Lucas' Pure3D Editor 4 by Lucas Cardellini (Donut Team). Its names for fifteen
  Pure3D chunks are used ([FORMATS.md](FORMATS.md)); only names and ids were read from it, and no code.
* The [Scarface Remastered Project](https://www.nexusmods.com/scarfacetheworldisyours/mods/6) by Neoxaero,
  with sulzbals, Talon and DomenicoPe: the mod that keeps the PC game playable and looking its best, and the
  community this project grew beside. None of it is part of this project or shipped with it, at its
  author's wish: the portal can read a copy you downloaded yourself, on your own computer, and nothing from
  it goes into the repository or onto the site.
* For how the PC game works inside: [SilentPatch for Scarface](https://github.com/CookiePLMonster/SilentPatchScarface)
  by Silent (CookiePLMonster) and his [write-up](https://silentsblog.com/2020/03/29/silentpatch-scarface/)
  (how the renderer keeps its vertex and index buffers), [RCFRedirect](https://github.com/GangstaTeam/RCFRedirect)
  by GangstaTeam (where the game opens files from its `.rcf` archives) and
  [ScarfaceHook](https://github.com/ermaccer/scarfacehook) by ermaccer (which functions move the camera,
  create cars and people, set the time of day). They were read as references for what functions do and
  what they are called; no code was copied. Names that come from them say so in `reports/names.json`:
  `core::CementLibrary::OpenFileByHash` and the file-name hash it works with are RCFRedirect's. The
  game's script commands (`DBChangeDirtyCash`, `CVM_SetMainCharacterPackage` and some 800 more) are
  named in the game's own program, but it was ScarfaceHook and
  [ScarfaceEX](https://www.moddb.com/mods/scarfaceex), which call them, that showed they were there to
  be read ([NAMES.md](NAMES.md)).
* A static recompilation of the PC game to ARM64, shared with the founder: its bug report of
  21 November 2026 traced a stall after the opening credits drive to the game's own streaming code
  ([GAME_BUGS.md](GAME_BUGS.md)). What it says the functions do is carried to thirteen Xbox functions as
  leads (`reports/recomp_leads_xb.json`). No code was copied.
* [Scarface Fusion Fix](https://github.com/ThirteenAG/WidescreenFixesPack) by ThirteenAG (GPL-3.0, per the repository's licence file), which fixes
  the PC game's mouse, controller, menus and display. Where it hooks the game says what those places are
  for: fifteen Xbox functions and six variables carry such a lead (`reports/fusionfix_leads_xb.json`),
  found by looking for the same instructions in the Xbox game or through a function's PC twin. One lead,
  `findObject`, lands on the function this project had already named `FindObjectByName`. No code was
  copied, and the file holds none of the game's instructions.
  On the PC, four functions Fusion Fix names in its comments carry those names in `reports/names.json`,
  each checked against the game's type information or call sites (`pure3d::PrimGroupSkinnedOptimized::Display`,
  `pure3d::d3dExtHardwareSkinning::Draw`, `pure3d::d3dTexture::SetTexture`, `Con::evaluate`).
* For a second opinion on the scripts' names: Gangsta Team's
  [natives list](https://gangsta-team.github.io/website/#/documentation/game/natives) (public domain)
  and the word list of their [RCF explorer](https://gangsta-team.github.io/web-rcf-explorer/). The
  natives list confirmed all 820 script commands read from the Xbox program and showed the 34 only the
  PC game has (OrgLance's [natives](https://github.com/OrgLance/natives), public domain, agrees with 848 of the 853
  registrations read from the PC program; the other five are the debug-print commands, where its addresses are not code); the word list agreed with every hashed name both sides have. No name was taken from the
  word list ([SCRIPTS.md](SCRIPTS.md#names)).
* For compiling TorqueScript the way the game does: the code generator of
  [Torque2D](https://github.com/TorqueGameEngines/Torque2D) (`astNodes.cc`, `compiler.cc`, MIT
  licence), the open-source descendant of the engine Scarface's script compiler came from. It was read
  to get the order of the string, number and name tables right; the Python compiler here is new code.
* For the names of a few script-system functions: the published Torque engine (the
  [Torque Game Engine](https://github.com/TorqueGameEngines/Torque3D) family, MIT licence, GarageGames),
  whose console system the game's own descends from. What each function does was read from the game's
  machine code; where the game's function is recognisably Torque's, it carries Torque's name
  (`dAtob`, `dSprintf`, `Namespace::createLocalEntry`, `Namespace::Entry::execute`, `Namespace::lookup`,
  `Namespace::classLinkTo`, `Con::getReturnBuffer`), and its entry in `reports/names.json` says so.
  `classLinkNamespaces` is in the game's own error text.
* [scarface-p3d](https://github.com/aap/scarface-p3d) by aap (MIT licence) and the research notes kept
  with an extended copy of it. Its author worked with leaked source open. Until 25 November 2026 it was
  read only by clean-room examiners, and what it showed about the game's files and behaviour reached the
  project as the specs in `docs/cleanroom/`, each checked on the game's own files
  ([CLEAN_ROOM.md](CLEAN_ROOM.md)). Since that date any contributor may read it; anything taken from it
  is checked against the game and named here.
* From the same research, since 25 November 2026: its list of the PC game's functions (`re/idb_funcs.txt`) and
  its table of which class each belongs to (`re/coverage_funcs.txt`). The list is how the whole PC game was
  paired with the Xbox one (`reports/pairing_xb_pc_study.json`, 6,069 pairs), and the table gives 1,943 Xbox
  functions that had no class a lead to one (`reports/class_hints_xb.json`); since 8 December 2026 the same table
  gave 11,237 PC functions with no class a lead (`reports/class_hints_pc.json`; the same day the project's own class
  map, `portal/tools/class_map.py`, took over where the game's type information decides, and the table agrees with it
  for 9,093 of the 10,404 functions both cover; 3,476 leads still come from the table alone), and its hand-given names gave
  149 PC constructors and virtual functions a name, each with its class checked against the game's run-time type
  information (`reports/names.json`, `by` naming scarface-p3d), and an audit against that type information corrected
  nine earlier names and withdrew three (most of them `hnr-src-2003` names from masked-address matches). Where the project already knew
  the class, the table's virtual-table attributions agreed for 1,312 of 1,509 pairs. No name was taken.
* The fonts of the website and the portal: [Anton](https://github.com/googlefonts/AntonFont) (The Anton
  Project Authors), [Josefin Sans](https://github.com/ThomasJockin/JosefinSansFont-master) (The Josefin
  Sans Project Authors) and Marcellus (Brian J. Bonislawsky, Astigmatic), each under the SIL Open Font
  License 1.1, in the files packaged by [Fontsource](https://fontsource.org). They are in `docs/fonts/`
  with their licences, so no page loads anything from a font site.
