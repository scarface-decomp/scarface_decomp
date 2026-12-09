// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_GroupAttack.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_GroupAttack::vfunc_03 (0x00542EB0, 22 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_GroupAttack::vfunc_03 (Proto 0x00119250), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_GroupAttack::vfunc_03 (Proto 0x00542EB0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_GroupAttack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void Mod_GroupAttack::vfunc_03(int a1, int a2)
{
    *(int*)(((Object*)a2)->sub_00574010() + 100) = m_Field0C;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_GroupAttack::vfunc_01 (0x00543990, 92 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Adds this object's step to the target's value, clamps the result between zero and one, and stores it back.
// ============================================================================
// bin: pc
// va: 0x00543990
// what: Adds this object's step to the target's value, clamps the result between zero and one, and stores it back.
// how: read
// tool: gemini-4 (high effort)
struct Target_00543990
{
    char m_pad00[0x64];
    float m_Field64;
};

struct Object
{
    Target_00543990* sub_00574010();
};

extern "C" float DAT_0072F994;
extern "C" float DAT_00763FFC;

class Class_00543990
{
public:
    void sub_00543990(int a1, Object* a2);
    char m_pad00[0x8];
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
};

void Class_00543990::sub_00543990(int a1, Object* a2)
{
    Target_00543990* t = a2->sub_00574010();
    m_Field0C = t->m_Field64;
    float v = m_Field08 + t->m_Field64;
    if (v >= DAT_0072F994 && v <= DAT_00763FFC) {
        t->m_Field64 = v;
        return;
    }
    if (v > DAT_00763FFC) {
        t->m_Field64 = 1.0f;
        return;
    }
    t->m_Field64 = 0.0f;
}

