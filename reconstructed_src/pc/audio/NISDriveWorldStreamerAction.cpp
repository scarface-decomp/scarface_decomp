// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/NISDriveWorldStreamerAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_03 (0x005919F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISDriveWorldStreamerAction::vfunc_03 (0x005919F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005901D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISDriveWorldStreamerAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISDriveWorldStreamerAction* vfunc_03(int a1);
};

NISDriveWorldStreamerAction* NISDriveWorldStreamerAction::vfunc_03(int a1)
{
    sub_005901D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISDriveWorldStreamerAction::vfunc_07 (0x00591A10, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably runs one of two helper actions based on a flag, and always returns false.
// ============================================================================
// bin: pc
// va: 0x00591A10
// what: Probably runs one of two helper actions based on a flag, and always returns false.
// tool: claude-haiku
extern "C" void __cdecl sub_004B4FD0(int a);
extern "C" void __cdecl sub_004B5040(int a);

struct Ret_00591A10
{
    char m_pad00[0x10];
    int m_Field10;
};

struct Glob_00591A10
{
    Ret_00591A10* sub_00655AA0();
};

struct Flags_00591A10
{
    char m_pad00[0x14];
    unsigned char m_Field14;
};

extern "C" Glob_00591A10* DAT_008251A8;

class Class_00591A10
{
public:
    bool sub_00591A10(int a1);
    char m_pad00[0x8];
    Flags_00591A10* m_Field08;
};

bool Class_00591A10::sub_00591A10(int a1)
{
    Ret_00591A10* t = DAT_008251A8->sub_00655AA0();
    if (m_Field08->m_Field14 != 0) {
        sub_004B4FD0(t->m_Field10);
        return false;
    }
    sub_004B5040(t->m_Field10);
    return false;
}

