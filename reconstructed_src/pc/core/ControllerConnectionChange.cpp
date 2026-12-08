// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/ControllerConnectionChange.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ControllerManager::ControllerConnectionChange::vfunc_00 (0x0042DBB0, 33 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a follow-up routine on the given object when its check method says it is ready.
// ============================================================================
// bin: pc
// va: 0x0042DBB0
// what: Runs a follow-up routine on the given object when its check method says it is ready.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_0001F800 (0x0001F800), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0042DBB0 (0x0042DBB0, 33 bytes)

struct Unk_0042DBB0 {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

extern "C" void __cdecl sub_0042EBA0(int);

void __stdcall sub_0042DBB0(int arg0) {
    if (arg0 && ((Unk_0042DBB0 *)arg0)->vfunc_04()) {
        sub_0042EBA0(arg0);
    }
}

