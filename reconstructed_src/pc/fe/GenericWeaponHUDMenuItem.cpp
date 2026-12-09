// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/GenericWeaponHUDMenuItem.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_01 (0x005B9C60, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets the linked component's three display values and then resets the secondary one.
// ============================================================================
// bin: pc
// va: 0x005B9C60
// what: Sets the linked component's three display values and then resets the secondary one.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001B2F80 (0x001B2F80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005B9C60 (0x005B9C60, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field34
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
    virtual void vfunc_30();
    virtual void vfunc_31(int, int, int);
};

struct Field5C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
};

class Class_005B9C60
{
public:
    void sub_005B9C60();
    char m_pad00[0x34];
    Field34* m_Field34; // +0x34
    char m_pad38[0x24];
    Field5C m_Field5C; // +0x5C
};

void Class_005B9C60::sub_005B9C60()
{
    if (m_Field34) {
        m_Field34->vfunc_31(150, 150, 150);
        m_Field34->vfunc_29(128);
    }
    m_Field5C.vfunc_02(0);
}

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_02 (0x005B9CA0, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Resets this object's view by clearing its linked component and setting a fixed level of 150.
// ============================================================================
// bin: pc
// va: 0x005B9CA0
// what: Resets this object's view by clearing its linked component and setting a fixed level of 150.
// how: read
// tool: claude-haiku
class Field34_005B9CA0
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
    virtual void vfunc_29(int a);
    virtual void vfunc_30();
    virtual void vfunc_31(int a, int b, int c);
};

class Object_005B9CA0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a);
    virtual void vfunc_03();
};

class Class_005B9CA0
{
public:
    void sub_005B9CA0();
    char m_pad00[0x34];
    Field34_005B9CA0* m_Field34;
    char m_pad38[0x24];
    Object_005B9CA0 m_Field5C;
};

void Class_005B9CA0::sub_005B9CA0()
{
    if (m_Field34) {
        m_Field34->vfunc_31(0, 0, 0);
        m_Field34->vfunc_29(150);
    }
    m_Field5C.vfunc_03();
    m_Field5C.vfunc_02(1);
}

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_04 (0x005B9CE0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_04 (0x001B7070), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005B9CE0
// what: Calls virtual method slot 0 on the embedded member object at +0x5C.
// tool: Gemini 4 Neon

struct Field5C
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace GenericWeaponHUD {

class GenericWeaponHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x58];
    Field5C m_Field5C; // +0x5C
};

void GenericWeaponHUDMenuItem::vfunc_04()
{
    m_Field5C.Call00();
}

}

// ============================================================================
// [VERIFIED] GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_03 (0x005B9CF0, 127 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B9CF0.cpp --va 0x005B9CF0 --bin pc --match 'vfunc_03@GenericWeaponHUDMenuItem@GenericWeaponHUD@@|vfunc_03@GenericWeaponHUDMenuItem@GenericWeaponHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B9CF0
// unit: same source as xb 0x001B7080 (GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// GenericWeaponHUD::GenericWeaponHUDMenuItem::vfunc_03 (0x001B7080, 125 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual void vfunc_17(int);
};

namespace GenericWeaponHUD {

class GenericWeaponHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x1];
    unsigned char m_Field05; // +0x05
    char m_pad06[0x2E];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    char m_pad4C[0x8];
    int m_Field54; // +0x54
};

void GenericWeaponHUDMenuItem::vfunc_03(int a1)
{
    int r_ebp, r_esi, t1, t3, t5, t7, t9, t12;

    t1 = m_Field34;
    if (m_Field34) {
        ((Object*)t1)->vfunc_17(a1);
    }
    t3 = m_Field38;
    if (m_Field38) {
        ((Object*)t3)->vfunc_17(a1);
    }
    t5 = m_Field3C;
    if (m_Field3C) {
        if ((unsigned char)a1) goto L_34;
        ((Object*)t5)->vfunc_17(0);
    }
L_34:
    t7 = m_Field40;
    if (m_Field40) {
        ((Object*)t7)->vfunc_17(a1);
    }
    t9 = m_Field44;
    if (m_Field44) {
        ((Object*)t9)->vfunc_17(a1);
    }
    r_esi = (int)(&m_Field48);
    r_ebp = 3;
    do {
        ((Object*)*(int*)r_esi)->vfunc_17(a1);
        r_esi += 4;
        r_ebp -= 1;
    } while (r_ebp);
    t12 = m_Field54;
    if (m_Field54) {
        ((Object*)t12)->vfunc_17(a1);
    }
    m_Field05 = (unsigned char)a1;
}

}

