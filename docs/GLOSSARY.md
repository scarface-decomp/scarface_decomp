# Glossary

The words this project uses, in plain terms, with where to read more. New here? Read this first, then
[CONTRIBUTING.md](CONTRIBUTING.md).

## The project

**Decompilation (decomp).** Turning a program's machine code back into source code people can read.

**Matching decompilation.** A decompilation where every function is rewritten in C++ that, compiled with the
compiler the game was built with, gives **exactly the same bytes** as the game. It isn't enough for the code to
do the same thing: the bytes must be identical. That is how anyone can check the work is right.
[METHODOLOGY.md](METHODOLOGY.md)

**Clean room.** Leaked source code and leaked symbol files of this game (or of other games on its engine) are
read only by a clean-room reader (a person, or a separate reading session of an AI assistant), never by whoever
writes the code. What can be learned from leaked material reaches the project only as a written
description, and the code is written fresh by someone who never saw it. This keeps the project's code its own.
Published tools and research are fine to read. [CLEAN_ROOM.md](CLEAN_ROOM.md), [PROVENANCE.md](PROVENANCE.md)

**Provenance.** Where a piece of knowledge came from: the game itself, published research, or the clean room.
Names and facts record theirs. [PROVENANCE.md](PROVENANCE.md)

## The game files

**Version, `bin`.** Which build of the game a function belongs to. In files and commands it is a short code:

| Code | Build | File in `binaries/` |
| :--- | :--- | :--- |
| `pc` | PC, US, version 1.00.2: **the project, and the only version worked on for now** | `Scarface.exe` |
| `xb` | Xbox, US retail disc: archived for now, its matches still help the PC game | `default.xbe` |
| `proto` | Xbox prototype from April 20, 2006 (unreleased code): archived for now | `game.xbe` |
| `ps2` | PS2, US disc (its own compiler): archived for now | `SLUS_211.11` |

**Archived.** A version whose matches are kept in `reports/archive/` as they were, read for help but not worked on: the Xbox game, the prototype and the PS2 game, since 7 December 2026. [reports/archive/README.md](../reports/archive/README.md)

Only these exact files are accepted; the portal checks each one. [GAME_VERSIONS.md](GAME_VERSIONS.md)

**PC 1.00.2 US.** The US game with Radical's official US 1.00.2 patch installed. Another region's patch or
exe won't do, because its bytes differ. [PATCH_1002.md](PATCH_1002.md) says what the patch changed.

**Unprotected exe (`Scarface_unprotected.exe`).** The official `Scarface.exe` keeps about nine tenths of its
code encrypted by its copy protection, so with it alone only the readable tenth can be worked on. A copy of the
same build with the protection removed has all of it. It is optional, the project doesn't provide it, and the
portal checks it is the right one. [GAME_VERSIONS.md](GAME_VERSIONS.md#the-pc-games-encrypted-code)

**Twin.** The same function in another version, for example the Xbox function that a PC function was built from
the same source as. A matched Xbox twin is very often the PC function's C++ too, so the portal tries the matched
twin's code on the PC function and shows it to the AI as a reference.

**Prototype: also in retail.** Prototype functions that are also in the released game wait in a separate list:
they get matched along with the released game's.

## Functions and names

**Function.** One piece of the game's code that can be called, from a few bytes to several thousand. The
project matches the game one function at a time.

**Address (VA).** Where something sits in the game's memory, written in hex: `0x00436E80`. Every function and
every global variable is known by its address until someone works out its name.

**`sub_XXXXXXXX`.** The stand-in name of a function nobody has named yet: `sub_00436E80` is the function at
address `0x00436E80`. Code calls other functions by these names, and the checker uses them to confirm each
call goes to the right address.

**`DAT_XXXXXXXX`.** The same for a global variable: `DAT_0047B354` is the data at that address.

**`vfunc_NN`.** A virtual function known only by its slot in its class's table of virtual functions (slot 3 is
`vfunc_03`).

**Stand-in.** Any name that only says where something is, not what it is: `sub_…`, `DAT_…`, and members like
`m_Field28` (the member at offset `0x28` in its object). Stand-ins are fine and honest. A guessed name is worse.
A name that only restates the offset or the value (`m_flag1C`) still counts as a stand-in.

**`reports/names.json`.** Names people have worked out for functions, class members and globals, each with who
gave it and a sentence saying what shows it (`why`). The portal shows them, and the Ghidra and IDA scripts
load them. Using a name never changes the compiled bytes. [NAMES.md](NAMES.md)

**Description (`// what:`).** One plain sentence saying what a matched function does in the game ("Turns the
car's headlights on or off"). It goes on the `// what:` line at the top of a file. Writing descriptions needs no
game files and no compiler. [AGENTS.md](../AGENTS.md#no-game-files-write-descriptions)

**Look-alikes.** Functions with the same instructions at different addresses (often the same template for
different classes). Match one and the portal swaps in each look-alike's addresses and checks it too, crediting
you for every exact match. The queue shows how many a function has ("+5 look-alikes").

**Template instantiation.** C++ code the compiler writes from a template, such as the standard library's
`std::sort` for one type. Its compiled name isn't `sub_…`, so the file says which compiled function to check
with a `--match` on its `// verify:` line (for example `--match '?$_Sort@'`).

## The compiler

**MSVC 7.1 / Visual C++ Toolkit 2003.** The compiler the PC and Xbox games were built with: `cl.exe` 13.10.3052
(Toolkit 1.0) or 13.10.3077 (1.01, which only changed the version number). You need your own
`VCToolkitSetup.exe`; the project can't give it out, but the Internet Archive keeps
[a copy](https://archive.org/details/microsoft-visual-c-toolkit-2003). Newer compilers give different bytes and are refused.
[README](../README.md#the-compiler)

**Flags.** The compiler options a function is built with. On PC the default is
`/O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4`; Xbox is the same without `/EHsc`. Some functions need a variation (`/G7`,
`/arch:SSE`, or `/TC` for public C libraries like zlib), and the portal tries the usual ones for you.
[METHODOLOGY.md](METHODOLOGY.md#2-compiler)

**Object file (`.obj`).** What the compiler writes from your C++. The checker reads the target function out of
it and compares its bytes with the game's.

**wibo / Wine.** Ways to run the Windows compiler on Linux (wibo) or macOS (Wine). On Windows it runs directly.

**PS2 compiler.** The PS2 game was built with Metrowerks CodeWarrior, which the portal runs through decomp.me.
[PS2.md](PS2.md)

## Checking a match

**Verify / Compile & Verify.** Compile your C++ and compare it with the game, byte for byte.

**MATCH / VERIFIED.** The compiler's verdict that your function counts: the same length and bytes as the game,
every jump, call and address pointing to the right place, no game address typed in as a number, and plain C++
(no inline assembly). Nobody can declare a match by hand. [README](../README.md#what-verified-means)

**Relocations.** The places in a function where an address goes (a call, a global), which the linker fills in.
The checker confirms each one points where the game's does. A "checked" relocation was confirmed; an
"unchecked" one couldn't be tied to an address (template helpers, for example).

**Diff.** The comparison the portal shows after a compile: which bytes match and which differ, next to the
game's disassembly. Read it to see what to change next.

**Disassembly.** The game's machine code shown as readable instructions (`mov`, `call`, `jmp`), next to the
bytes.

**Starter code.** The C++ draft the portal writes from the function's own machine code, with calls and globals
already named for their addresses. For many small functions it matches as it is.

## The portal and the workflow

**The portal.** The project's local web app, where you do the work. Start it with `START_PORTAL.bat` on
Windows or `sh start_portal.sh` on macOS and Linux, and it opens at http://localhost:8085. It runs on your own
computer, with your own game files, and they never leave it. [CONTRIBUTING.md](CONTRIBUTING.md)

**Handle and PIN.** Your name on the project (your Discord or GitHub handle) and a PIN of at least 8
characters. Matches are credited to your handle.

**Work queue.** The list of functions still open, smallest first by default, with an estimate of how long each
takes.

**Claim.** Reserving a function so two people don't work on the same one. A claim is a timed lease, from 15
minutes for tiny functions up to two hours for large ones. Claims are shared through the shared claim list, so
a function someone else holds shows as claimed "(elsewhere)".

**Auto-Decompile / Batch Run.** Have your own AI (with your API key, or a local model) work on the claimed
function, or on one function after another, compiling each try until it matches or gives up.

**Match the easy ones.** Compiles the portal's own starter code for every open function, smallest first, with
no AI, and records each one that matches.

**Names pass.** After a match, the AI is asked once more to replace stand-ins with real names. The new version
is kept only if it still compiles to exactly the same bytes. It is optional ("Name things after a match").

**Registry (`reports/verified_registry.json`).** The list of every verified function, with its code, who
matched it, the flags and the compiler build. Only the portal writes it; never edit it by hand. The source files
in `reconstructed_src/` and the progress numbers are generated from it.

**`reports/to_submit/`.** Matches made away from the portal (from the command line, or by an AI agent), waiting
to be recorded under your name. `python portal/scripts/submit_matches.py`, with the portal running, verifies each
file again, records it and deletes it.

**`reports/to_revise/`.** Better text for a function already matched (real names, same bytes). The same script
sends those, and the portal keeps one only if it still matches and has fewer stand-ins.

**Submit your work.** The portal button that sends your new matches to the project, credited to you.

**Re-verification.** `portal/scripts/reverify_all.py` compiles every recorded function again with the real
compiler, so the numbers are never just typed in.

**decomp.me.** A website that runs the same compilers in your browser. The portal's **decomp.me** button opens a
function there: a backup if your compiler isn't set up. A maintainer checks a decomp.me match before it is
recorded.

## Agents and tools

**AI agent.** A coding AI working in the repository (Claude Code, Codex, Cursor and the like). Tell it to
*read AGENTS.md and follow it*; it works through `portal/agent.py` under the same rules as the portal.
[AGENTS.md](../AGENTS.md)

**MCP (Model Context Protocol).** A standard way for an AI app to use outside tools. `portal/mcp_server.py` gives
your AI the portal as tools (pick a function, claim it, compile, save), so a match it makes is recorded under
your name. [MCP.md](MCP.md)

**`portal/doctor.py`.** Checks your setup (Python, Git, game files, the compiler, the portal's port) and says how
to fix each problem.

**Ghidra / IDA.** Reverse-engineering programs for reading the game's machine code. The project's scripts load
every function's start, size and known name into them. [NAMES.md](NAMES.md#ghidra)

**Spec (`docs/cleanroom/SPEC-…`).** A written description of how part of the game works, from the clean room.
Code can be written from it.

Missing a word? Ask in #help on [Discord](https://discord.gg/azvrtGBvau), or add it here in a pull request.
