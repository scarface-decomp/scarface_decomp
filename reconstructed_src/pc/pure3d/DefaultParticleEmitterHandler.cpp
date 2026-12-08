// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/DefaultParticleEmitterHandler.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DefaultParticleEmitterHandler::vfunc_04 (0x00691200, 14 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true if the given value equals a specific fixed code.
// ============================================================================
// bin: pc
// va: 0x00691200
// what: Returns true if the given value equals a specific fixed code.
// tool: claude-haiku
extern "C" unsigned char __stdcall sub_00691200(int a1)
{
    return a1 == 0x15900;
}

// ============================================================================
// [VERIFIED] pure3d::DefaultParticleEmitterHandler::vfunc_05 (0x006927E0, 50 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a follow-up routine only when the given object reports a specific state code.
// ============================================================================
// bin: pc
// va: 0x006927E0
// what: Runs a follow-up routine only when the given object reports a specific state code.
// tool: claude-haiku
struct Obj_006927E0
{
    int sub_006EB350();
};

class Class_006927E0
{
public:
    void sub_006927E0(int a1, int a2, int a3, int a4);
    void sub_00692090(int a1, int a2, int a3, int a4);
};

void Class_006927E0::sub_006927E0(int a1, int a2, int a3, int a4)
{
    if (((Obj_006927E0*)a2)->sub_006EB350() == 0x15900) {
        sub_00692090(a1, a2, a3, a4);
    }
}

