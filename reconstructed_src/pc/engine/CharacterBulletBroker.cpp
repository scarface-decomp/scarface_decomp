// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterBulletBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterBulletBroker::vfunc_00 (0x00428EF0, 70 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VehicleBulletCollisionBroker::vfunc_00 (PC 0x0042B670), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x00428EF0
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

extern "C" bool __cdecl sub_00428A10(int a1, int a2, void* a3, const Vec3& a4);

class Class_00428EF0
{
public:
    bool sub_00428EF0(ArgObj* a1);
};

bool Class_00428EF0::sub_00428EF0(ArgObj* a1)
{
    int v1 = a1->sub_00673C00()->m_Field14;
    int v2 = a1->sub_004979A0()->m_Field14;
    return sub_00428A10(v1, v2, a1->sub_00426BA0(), a1->sub_00426C40());
}

