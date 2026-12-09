// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/InvSelectionHUD.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_00 (0x005D0330, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// InvSelectionHUD::vfunc_00 (0x005D0330, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829848[];

class InvSelectionHUD
{
public:
    virtual void* vfunc_00();
};

void* InvSelectionHUD::vfunc_00()
{
    return DAT_00829848;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_29 (0x005D03D0, 61 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Looks up three stored game values at startup.
// ============================================================================
// bin: pc
// va: 0x005D03D0
// what: Looks up three stored game values at startup.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001C0440 (0x001C0440), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005D03D0 (0x005D03D0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A3870(void);
extern "C" int __cdecl sub_00438F20(int);
extern "C" char DAT_007559B8[];
extern "C" char DAT_007559CC[];
extern "C" char DAT_007559E0[];

class Class_005D03D0
{
public:
    void sub_005D03D0();
    char m_pad00[0x1A8];
    int m_Field1A8; // +0x1A8
    int m_Field1AC; // +0x1AC
    int m_Field1B0; // +0x1B0
};

void Class_005D03D0::sub_005D03D0()
{
    sub_005A3870();
    m_Field1A8 = sub_00438F20((int)DAT_007559E0);
    m_Field1AC = sub_00438F20((int)DAT_007559CC);
    m_Field1B0 = sub_00438F20((int)DAT_007559B8);
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_01 (0x005D0970, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// InvSelectionHUD::vfunc_01 (0x005D0970, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005D0340(void);
extern "C" void __cdecl sub_0043CE70(int);

class InvSelectionHUD
{
public:
    virtual void vfunc_00();
    virtual InvSelectionHUD* vfunc_01(int a1);
};

InvSelectionHUD* InvSelectionHUD::vfunc_01(int a1)
{
    sub_005D0340();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_00 (0x005D0990, 39 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Plays a frontend sound and calls the linked object's second handler, if present.
// ============================================================================
// bin: pc
// va: 0x005D0990
// what: Plays a frontend sound and calls the linked object's second handler, if present.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001A2540 (0x001A2540), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005D0990 (0x005D0990, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field160
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int, int);
};

extern "C" char DAT_007558A0[];
extern "C" char DAT_007559F4[];
extern "C" void __cdecl FrontendPlaySound(int);

class Class_005D0990
{
public:
    void sub_005D0990();
    char m_pad00[0x160];
    Field160* m_Field160; // +0x160
};

void Class_005D0990::sub_005D0990()
{
    if (m_Field160) {
        m_Field160->vfunc_03(0, (int)DAT_007558A0);
        FrontendPlaySound((int)DAT_007559F4);
    }
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_01 (0x005D09C0, 39 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Plays a frontend sound and calls the handler on a linked object, if it exists.
// ============================================================================
// bin: pc
// va: 0x005D09C0
// what: Plays a frontend sound and calls the handler on a linked object, if it exists.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001BF700 (0x001BF700), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005D09C0 (0x005D09C0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field160
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int, int);
};

extern "C" char DAT_007558A0[];
extern "C" char DAT_007559F4[];
extern "C" void __cdecl FrontendPlaySound(int);

class Class_005D09C0
{
public:
    void sub_005D09C0();
    char m_pad00[0x160];
    Field160* m_Field160; // +0x160
};

void Class_005D09C0::sub_005D09C0()
{
    if (m_Field160) {
        m_Field160->vfunc_02(0, (int)DAT_007558A0);
        FrontendPlaySound((int)DAT_007559F4);
    }
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::vfunc_45 (0x005D0C70, 234 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005D0C70
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005D0C70 (PC 0x005D0C70, 234 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_004310C0(int, int, int);
};

extern "C" char DAT_007503C8[];
extern "C" char DAT_00753094[];
extern "C" char DAT_00755A8C[];
extern "C" int __cdecl sub_00430570(void);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_0049B6A0(int, int, int, int);
extern "C" int __cdecl sub_0049BE20(int);
extern "C" void __cdecl sub_004A44D0(int);
extern "C" bool __stdcall sub_005A44F0(int);

class Class_005D0C70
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    bool sub_005D0C70(int a1);
    void sub_005D07B0(int);
    char m_pad04[0x1B8];
    unsigned char m_Field1BC; // +0x1BC
    char m_pad1BD[0x7];
    int m_Field1C4; // +0x1C4
    int m_Field1C8; // +0x1C8
};

bool Class_005D0C70::sub_005D0C70(int a1)
{
    int t2, t7, t14;

    if (sub_005A44F0(a1)) {
        return true;
    }
    t2 = m_Field1C8;
    if (m_Field1C8) {
        ((Object*)t2)->vfunc_00(1);
        m_Field1C8 = 0;
    }
    sub_004922D0((int)DAT_00755A8C, 0, 0, 0, -1);
    sub_005D07B0(1);
    if (m_Field1BC) {
        vfunc_34();
        goto L_AB;
    }
    t7 = m_Field1C4;
    if (m_Field1C4) {
        sub_004922D0(((*(int*)(t7 + 56) + *(int*)(t7 + 40)) << 6) + (int)this + 104, 0, 0, 0, -1);
        sub_004A44D0((int)DAT_007503C8);
        ((Object*)sub_00430570())->sub_004310C0(154, 1, 0);
    }
L_AB:
    sub_0049B6A0(sub_0049BE20((int)DAT_00753094), 500, 0, 0);
    t14 = m_Field1C4;
    if (m_Field1C4) {
        ((Object*)t14)->vfunc_00(1);
        m_Field1C4 = 0;
    }
    return false;
}

