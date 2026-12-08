// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GlanceAtOvertakingPed.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_07 (0x004F88C0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Says whether sub_000CA1C0 on the member at +0x14 answers no.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F88C0.cpp --va 0x004F88C0 --bin pc --match 'vfunc_07@GlanceAtOvertakingPed@@|vfunc_07@GlanceAtOvertakingPed@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F88C0
// what: Says whether sub_000CA1C0 on the member at +0x14 answers no.
// how: twin
// unit: same source as xb 0x000EFCF0 (GlanceAtOvertakingPed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F88C0
{
public:
    bool sub_00401220();
};

class Class_004F88C0
{
public:
    int sub_004F88C0();
    char m_pad00[0x14];
    Member_004F88C0 m_Field14; // +0x14
};

int Class_004F88C0::sub_004F88C0()
{
    return !m_Field14.sub_00401220();
}

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_01 (0x004F88D0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_01 (0x000EFD00), which was matched first;
// its addresses and names were swapped for this function's.
// GlanceAtOvertakingPed::vfunc_01 (0x004F88D0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401460(int, int);
};

class GlanceAtOvertakingPed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void GlanceAtOvertakingPed::vfunc_01()
{
    ((Object*)(int)this + 20)->sub_00401460(350, 600);
}

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_08 (0x004F88F0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// GlanceAtOvertakingPed::vfunc_08 (0x004F88F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072FA34;

class GlanceAtOvertakingPed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual float vfunc_08();
};

float GlanceAtOvertakingPed::vfunc_08()
{
    return DAT_0072FA34;
}

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_03 (0x004F8F10, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004F8F10
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// GlanceAtOvertakingPed::vfunc_03 (PC 0x004F8F10, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00401200(int);
};

extern "C" int __cdecl sub_00401330(int, int);

class GlanceAtOvertakingPed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0x4];
    Field08 m_Field08; // +0x08
};

void GlanceAtOvertakingPed::vfunc_03()
{
    m_Field08.sub_00401200(sub_00401330(5000, 10000));
}

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_00 (0x004F9110, 41 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_00 (Proto 0x000DCE50), which was matched first;
// its addresses and names were swapped for this function's.
// GlanceAtOvertakingPed::vfunc_00 (Proto 0x004F9110, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class GlanceAtOvertakingPed
{
public:
    virtual int vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07();
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int GlanceAtOvertakingPed::vfunc_00()
{
    if (sub_00443A00(m_Field10)) {
        if (!vfunc_07()) goto L_25;
        return 1;
    }
L_25:
    return 0;
}

// ============================================================================
// [VERIFIED] GlanceAtOvertakingPed::vfunc_10 (0x006E4010, 6 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GlanceAtOvertakingPed: Always returns 13.
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_10 (Proto 0x0026CAA0), which was matched first;
// its addresses and names were swapped for this function's.
// GlanceAtOvertakingPed::vfunc_10 (Proto 0x006E4010, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GlanceAtOvertakingPed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual int vfunc_10();
};

int GlanceAtOvertakingPed::vfunc_10()
{
    return 13;
}

