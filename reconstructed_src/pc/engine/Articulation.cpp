// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Articulation.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ravenphysics::Articulation::vfunc_03 (0x006D0E00, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Frees this object's two buffers and optionally frees the object itself.
// ============================================================================
// bin: pc
// va: 0x006D0E00
// what: Frees this object's two buffers and optionally frees the object itself.
// tool: claude-haiku
extern "C" char DAT_007712C8[];
extern "C" char DAT_0073523C[];
extern "C" void __cdecl OperatorDelete(void* p);
extern "C" void __cdecl sub_006E9810(void* p);

struct X {
    void* vt;
    char p4[0x0c];
    void* f10;
    void* f14;
    X* sub_006D0E00(unsigned char flag) throw(...);
};

X* X::sub_006D0E00(unsigned char flag) throw(...)
{
    *(volatile void**)&vt = DAT_007712C8;
    OperatorDelete(f10);
    OperatorDelete(f14);
    *(volatile void**)&vt = DAT_0073523C;
    if ((flag & 1) != 0) {
        sub_006E9810(this);
    }
    return this;
}

