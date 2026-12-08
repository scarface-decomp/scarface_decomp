// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionSetSharedIntToRandom.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionSetSharedIntToRandom::vfunc_06 (0x0052D520, 92 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably computes a scaled count from a random-like fraction and forwards it to a helper, then returns 1.
// ============================================================================
// bin: pc
// va: 0x0052D520
// what: Probably computes a scaled count from a random-like fraction and forwards it to a helper, then returns 1.
// tool: claude-haiku
struct Helper
{
    float sub_004C10F0();
    void sub_0052C390(int a);
};

class Class_0052D520
{
public:
    int sub_0052D520();
    char m_pad00[8];
    int m_Field08;
    int m_Field0C;
    int m_Field10;
};

int Class_0052D520::sub_0052D520()
{
    int n = m_Field10 - m_Field0C;
    float f = ((Helper*)this)->sub_004C10F0() * (float)(n + 1);
    int t = (int)f;
    if (n >= t) {
        n = t;
    }
    ((Helper*)((char*)this + 8))->sub_0052C390(m_Field0C + n);
    return 1;
}

// ============================================================================
// [VERIFIED] AIActionSetSharedIntToRandom::vfunc_00 (0x0052D580, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSetSharedIntToRandom::vfunc_00 (0x0052D580, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D5A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionSetSharedIntToRandom
{
public:
    virtual AIActionSetSharedIntToRandom* vfunc_00(int a1);
};

AIActionSetSharedIntToRandom* AIActionSetSharedIntToRandom::vfunc_00(int a1)
{
    sub_0052D5A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

