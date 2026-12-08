// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/App.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::App::vfunc_00 (0x00678C80, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards an argument to each of five held sub-objects that exists.
// ============================================================================
// bin: pc
// va: 0x00678C80
// what: Forwards an argument to each of five held sub-objects that exists.
// tool: claude-haiku
struct Obj_0067A550 {
    void sub_0067A550(int a1);
};

struct Class_00678C80 {
    char pad[0x14];
    Obj_0067A550* m14[5];

    void sub_00678C80(int a1);
};

void Class_00678C80::sub_00678C80(int a1)
{
    for (int i = 0; i < 5; i++) {
        if (m14[i]) {
            m14[i]->sub_0067A550(a1);
        }
    }
}

