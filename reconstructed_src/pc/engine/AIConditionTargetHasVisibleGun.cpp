// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIConditionTargetHasVisibleGun.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIConditionTargetHasVisibleGun::vfunc_04 (0x0052DBE0, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 when the entry for this object's stored id resolves and passes its check, otherwise 0.
// ============================================================================
// bin: pc
// va: 0x0052DBE0
// what: Returns 1 when the entry for this object's stored id resolves and passes its check, otherwise 0.
// how: read
// tool: claude-haiku
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007B8CBC[];
extern "C" int __cdecl sub_00443A30(int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

struct Obj_00576A30
{
    bool sub_00576A30();
};

class Class_0052DBE0
{
public:
    int sub_0052DBE0();
    char m_pad00[0x8];
    int m_Field08;
};

int Class_0052DBE0::sub_0052DBE0()
{
    int t1 = m_Field08;
    int t2 = sub_00443A30(t1, 0);
    int t3 = sub_007027CC(t2, 0, (int)DAT_007B8C70, (int)DAT_007B8CBC, 0);
    if (t3 != 0) {
        if (((Obj_00576A30*)t3)->sub_00576A30()) {
            return 1;
        }
    }
    return 0;
}

