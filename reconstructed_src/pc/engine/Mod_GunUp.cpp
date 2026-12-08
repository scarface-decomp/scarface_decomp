// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_GunUp.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_GunUp::vfunc_02 (0x00542EF0, 73 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Applies a stored state to an object and, when a second flag is set, triggers or clears a related state; returns true.
// ============================================================================
// bin: pc
// va: 0x00542EF0
// what: Applies a stored state to an object and, when a second flag is set, triggers or clears a related state; returns true.
// tool: claude-haiku
// verify: python portal/verify.py x --match 'sub_00542EF0'
struct Y_00542EF0
{
    void sub_004F9CA0(unsigned char v);
    void sub_005021C0();
};

struct X_00542EF0
{
    Y_00542EF0* sub_00574010();
    void sub_00572750(int v);
};

struct Self_00542EF0
{
    char pad0[8];
    unsigned char m_08;
    unsigned char m_09;
};

extern "C" bool __fastcall sub_00542EF0(Self_00542EF0* self, int unused, int a, X_00542EF0* b)
{
    Y_00542EF0* edi = b->sub_00574010();
    edi->sub_004F9CA0(self->m_08);
    if (self->m_09 != 0)
    {
        if (self->m_08 != 0)
            edi->sub_005021C0();
        else
            b->sub_00572750(0);
    }
    return true;
}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_GunUp::vfunc_03 (0x00542F40, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_FiringDistance::vfunc_03 (0x00134720), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_GunUp::vfunc_03 (0x00542F40, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F9CC0();
    int sub_00574010();
};

namespace AICommandMods {

class Mod_GunUp
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
};

void Mod_GunUp::vfunc_03(int a1, int a2)
{
    ((Object*)((Object*)a2)->sub_00574010())->sub_004F9CC0();
}

}

