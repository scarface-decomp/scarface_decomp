// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SoundFadeAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SoundFadeAction::vfunc_07 (0x0041A920, 185 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0041A920
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0041A920 (PC 0x0041A920, 185 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: eax is not known here (left as 0).

struct Field08
{
    int sub_0041EFF0();
    bool sub_0041F030();
    float sub_00673710();
};

extern "C" void __cdecl sub_0049B6A0(int, int, int, int);
extern "C" int __cdecl sub_0049BE20(int);
extern "C" void __cdecl sub_0049BF00(int, int, int, int, int);

class Class_0041A920
{
public:
    bool sub_0041A920(int a1);
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
};

bool Class_0041A920::sub_0041A920(int a1)
{
    int local_4;
    unsigned short local_6;
    float t2, t6;

    if (m_Field08) {
        if (m_Field08->sub_0041F030()) {
            t2 = m_Field08->sub_00673710();
            // TODO: fnstcw word ptr [esp+0x6]
            // TODO: or ah, 0xc
            local_4 = 0;
            // TODO: fldcw word ptr [esp+0x14]
            local_4 = (int)t2;
            // TODO: fldcw word ptr [esp+0x16]
            sub_0049BF00(sub_0049BE20(m_Field08->sub_0041EFF0()), local_4, 0, 3, 0);
            return false;
        }
        t6 = m_Field08->sub_00673710();
        // TODO: fnstcw word ptr [esp+0x6]
        // TODO: or ah, 0xc
        local_4 = 0;
        // TODO: fldcw word ptr [esp+0x10]
        local_4 = (int)t6;
        // TODO: fldcw word ptr [esp+0x12]
        sub_0049B6A0(sub_0049BE20(m_Field08->sub_0041EFF0()), local_4, 0, 0);
    }
    return false;
}

// ============================================================================
// [VERIFIED] SoundFadeAction::vfunc_03 (0x0041ABD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// SoundFadeAction::vfunc_03 (0x0041ABD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041A8B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class SoundFadeAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SoundFadeAction* vfunc_03(int a1);
};

SoundFadeAction* SoundFadeAction::vfunc_03(int a1)
{
    sub_0041A8B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

