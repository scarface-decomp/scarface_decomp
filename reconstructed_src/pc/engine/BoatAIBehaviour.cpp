// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BoatAIBehaviour.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatAIBehaviour::vfunc_32 (0x00447FF0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00447FF0.cpp --va 0x00447FF0 --bin pc --match 'vfunc_32@BoatAIBehaviour@@|vfunc_32@BoatAIBehaviour@'
// bin: pc
// va: 0x00447FF0
// unit: byte twin of xb 0x00104E10 (BoatAIBehaviour::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as BoatAIBehaviour::vfunc_30 (Proto 0x0025D780), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAIBehaviour::vfunc_32 (Proto 0x00104E10, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatAIBehaviour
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
    virtual int vfunc_32(int a1);
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
};

int BoatAIBehaviour::vfunc_32(int a1)
{
    m_Field2C = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] BoatAIBehaviour::vfunc_00 (0x00548210, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAIBehaviour::vfunc_00 (0x00548210, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824DCC[];

class BoatAIBehaviour
{
public:
    virtual void* vfunc_00();
};

void* BoatAIBehaviour::vfunc_00()
{
    return DAT_00824DCC;
}

// ============================================================================
// [VERIFIED] BoatAIBehaviour::vfunc_38 (0x00548220, 25 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Resets this object's fields to defaults and returns 0.
// ============================================================================
// bin: pc
// va: 0x00548220
// what: Resets this object's fields to defaults and returns 0.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00139540 (0x00139540), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00548220 (0x00548220, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00548220
{
public:
    int sub_00548220();
    char m_pad00[0x28];
    int m_Field28; // +0x28
    char m_pad2C[0x48];
    bool m_Field74; // +0x74
    char m_pad75[0xF];
    int m_Field84; // +0x84
    char m_pad88[0xBC];
    int m_Field144; // +0x144
};

int Class_00548220::sub_00548220()
{
    m_Field74 = false;
    m_Field28 = 0x43660000;
    m_Field84 = 0;
    m_Field144 = 0;
    return 0;
}

// ============================================================================
// [VERIFIED] BoatAIBehaviour::vfunc_36 (0x00548260, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00548260.cpp --va 0x00548260 --bin pc --match 'vfunc_36@BoatAIBehaviour@@|vfunc_36@BoatAIBehaviour@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00548260
// unit: same source as xb 0x00138D00 (BoatAIBehaviour::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatAIBehaviour::vfunc_36 (0x00138D00, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatAIBehaviour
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
    virtual void vfunc_35();
    virtual int vfunc_36();
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int BoatAIBehaviour::vfunc_36()
{
    int r_eax, t1;

    r_eax = 2;
    t1 = m_Field34;
    if (m_Field34) {
        r_eax = 4;
        if (*(int*)(t1 + 1400) == 4) goto L_28;
        r_eax = 0;
        r_eax = !*(bool*)(t1 + 1466);
    }
L_28:
    return r_eax;
}

// ============================================================================
// [VERIFIED] BoatAIBehaviour::vfunc_01 (0x005483E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAIBehaviour::vfunc_01 (0x005483E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00548200(void);
extern "C" void __cdecl sub_0043CE70(int);

class BoatAIBehaviour
{
public:
    virtual void vfunc_00();
    virtual BoatAIBehaviour* vfunc_01(int a1);
};

BoatAIBehaviour* BoatAIBehaviour::vfunc_01(int a1)
{
    sub_00548200();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

