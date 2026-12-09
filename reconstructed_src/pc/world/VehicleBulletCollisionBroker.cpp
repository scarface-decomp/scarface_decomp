// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/VehicleBulletCollisionBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleBulletCollisionBroker::vfunc_00 (0x0042B670, 70 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably checks a pair of linked objects' ids and positions with a helper and returns its result.
// ============================================================================
// bin: pc
// va: 0x0042B670
// what: Probably checks a pair of linked objects' ids and positions with a helper and returns its result.
// how: read
// tool: gemini-4 (high effort)
struct Vec3
{
    float x, y, z;
};

struct Item_14
{
    char m_pad00[0x14];
    int m_Field14;
};

struct ArgObj
{
    Item_14* sub_00673C00();
    Item_14* sub_004979A0();
    Vec3 sub_00426C40();
    void* sub_00426BA0();
};

extern "C" bool __cdecl sub_0042B460(int a1, int a2, void* a3, const Vec3& a4);

class Class_0042B670
{
public:
    bool sub_0042B670(ArgObj* a1);
};

bool Class_0042B670::sub_0042B670(ArgObj* a1)
{
    int v1 = a1->sub_00673C00()->m_Field14;
    int v2 = a1->sub_004979A0()->m_Field14;
    return sub_0042B460(v1, v2, a1->sub_00426BA0(), a1->sub_00426C40());
}

