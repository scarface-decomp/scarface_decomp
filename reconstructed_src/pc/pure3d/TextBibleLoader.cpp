// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/TextBibleLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextBibleLoader::vfunc_06 (0x0068EC40, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes four text strings to a logging routine, along with a global debug flag.
// ============================================================================
// bin: pc
// va: 0x0068EC40
// what: Passes four text strings to a logging routine, along with a global debug flag.
// tool: claude-haiku
extern "C" bool DAT_007F3460;
extern "C" void __cdecl sub_006787F0(const char* a1, const char* a2, const char* a3, const char* a4, bool flag);

extern "C" void __stdcall sub_0068EC40(const char* a1, const char* a2, const char* a3, const char* a4)
{
    sub_006787F0(a1, a2, a3, a4, DAT_007F3460 != 0);
}

