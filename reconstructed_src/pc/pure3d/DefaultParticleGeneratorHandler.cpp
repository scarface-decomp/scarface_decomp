// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/DefaultParticleGeneratorHandler.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DefaultParticleGeneratorHandler::vfunc_04 (0x00691180, 28 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true if the given ID is one of three specific values in a small range.
// ============================================================================
// bin: pc
// va: 0x00691180
// what: Returns true if the given ID is one of three specific values in a small range.
// tool: claude-haiku
extern "C" unsigned char __stdcall sub_00691180(unsigned int a1)
{
    if (a1 >= 0x15b00u && a1 <= 0x15b02u) {
        return 1;
    }
    return 0;
}

