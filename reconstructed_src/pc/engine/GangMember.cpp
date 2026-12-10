// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GangMember.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GangMember::vfunc_00 (0x0057C800, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GangMember::vfunc_00 (0x0057C800, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826EC8[];

class GangMember
{
public:
    virtual void* vfunc_00();
};

void* GangMember::vfunc_00()
{
    return DAT_00826EC8;
}

// ============================================================================
// [VERIFIED] GangMember::vfunc_13 (0x0057D920, 343 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0057D920
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// GangMember::vfunc_13 (PC 0x0057D920, 343 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 2 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(int);
    int sub_004BF5D0(int);
    void sub_004F9D10(int);
    void sub_004FEE50(int, int);
    void sub_0051D490(int);
    void sub_0051DCB0(int);
};

extern "C" char DAT_007490AC[];
extern "C" char DAT_007490C4[];
extern "C" int DAT_00823A20;
extern "C" Object DAT_00825CF4;
extern "C" int DAT_00825CF8;
extern "C" Object DAT_0082FEC8;
extern "C" int DAT_0082FECC;
int __cdecl sub_004920B0(int, int);
void __cdecl sub_00577F20(void);
void __cdecl sub_0057C880(int, int, int);
void __cdecl sub_0057D4D0(int, int);

class GangMember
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    int sub_00574010();
    char m_pad04[0xAC];
    int m_FieldB0; // +0xB0
    char m_padB4[0x37C];
    bool m_Field430; // +0x430
};

void GangMember::vfunc_13()
{
    int r_edi;

    m_FieldB0 = 3;
    sub_00577F20();
    ((Object*)DAT_00823A20)->sub_0051DCB0((int)this);
    r_edi = sub_00574010();
    static int s_00825D80 = sub_004920B0((int)DAT_007490C4, 0);
    ((Object*)r_edi)->sub_004FEE50(s_00825D80, 1);
    static int s_00825D7C = sub_004920B0((int)DAT_007490AC, 0);
    sub_0057D4D0((int)this, s_00825D7C);
    sub_0057C880((int)this, 10, 1);
    sub_0057C880((int)this, 9, 0);
    sub_0057C880((int)this, 8, 0);
    sub_0057C880((int)this, 7, 0);
    sub_0057C880((int)this, 6, 0);
    ((Object*)DAT_00823A20)->sub_0051D490((int)this);
    ((Object*)DAT_00825CF4.sub_004BF5D0(DAT_00825CF8))->vfunc_29((int)this);
    ((Object*)r_edi)->sub_004F9D10(1);
    ((Object*)DAT_0082FEC8.sub_004BF5D0(DAT_0082FECC))->vfunc_29((int)this);
    m_Field430 = false;
}

