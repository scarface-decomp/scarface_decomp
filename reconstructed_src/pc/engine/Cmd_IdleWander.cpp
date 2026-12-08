// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_IdleWander.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_IdleWander::vfunc_05 (0x0053CDA0, 106 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably builds a location record from a source object and sends it to a handler when a lookup succeeds, always returning true.
// ============================================================================
// bin: pc
// va: 0x0053CDA0
// what: Probably builds a location record from a source object and sends it to a handler when a lookup succeeds, always returning true.
// tool: claude-haiku
class Loc_0053CDA0 {
public:
    void sub_004015D0();
    int v;
    int m04;
    int m08;
    int m0c;
    int w;
};

class Src_0053CDA0 {
public:
    void sub_00574010();
    char pad0[0x10];
    int m10;
};

class Ctx_0053CDA0 {
public:
    void sub_0050F910(Loc_0053CDA0* l, int v, float f);
};

class Mid_0053CDA0 {
public:
    char pad0[0x8];
    int m08;
};

extern "C" Mid_0053CDA0* sub_007027CC(int a, int b, char* c, char* d, int e);
extern "C" char DAT_007c89a0[];
extern "C" char DAT_007c8e14[];

class Obj_0053CDA0 {
public:
    bool sub_0053CDA0(int a1, Src_0053CDA0* a2, Ctx_0053CDA0* a3);
    char pad0[0x8];
    int m08;
};

bool Obj_0053CDA0::sub_0053CDA0(int a1, Src_0053CDA0* a2, Ctx_0053CDA0* a3) {
    Mid_0053CDA0* m = sub_007027CC((int)a3, 0, DAT_007c89a0, DAT_007c8e14, 0);
    if (m != 0) {
        a2->sub_00574010();
        Loc_0053CDA0 loc;
        loc.v = a2->m10;
        loc.w = 0;
        loc.sub_004015D0();
        a3->sub_0050F910(&loc, m08, 1000.0f);
    }
    return true;
}

