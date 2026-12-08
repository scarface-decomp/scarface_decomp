// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/PauseMenuPageController.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_00 (0x005E2160, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageController::vfunc_00 (0x005E2160, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082ABD0[];

class PauseMenuPageController
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageController::vfunc_00()
{
    return DAT_0082ABD0;
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_63 (0x005E2170, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageController::vfunc_63 (0x001CAC20), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageController::vfunc_63 (0x005E2170, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00757AE0[];
extern "C" int __cdecl sub_00491A70(int, int);

class PauseMenuPageController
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
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual int vfunc_63();
    char m_pad04[0x64];
    int m_Field68; // +0x68
};

int PauseMenuPageController::vfunc_63()
{
    int r_eax;

    r_eax = m_Field68;
    if (r_eax) {
        r_eax = sub_00491A70((int)DAT_00757AE0, *(int*)(r_eax + 56) + *(int*)(r_eax + 40));
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_61 (0x005E2190, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Gets a stored entry from a linked object, prints its value through a message, and triggers a follow-up.
// ============================================================================
// bin: pc
// va: 0x005E2190
// what: Gets a stored entry from a linked object, prints its value through a message, and triggers a follow-up.
// tool: claude-haiku
extern "C" char DAT_00757AFC[];
extern "C" void __cdecl sub_00491A70(int a, int b);

struct Foo {
    char pad00[8];
    int m_08;
};

struct Field68 {
    virtual void v00(void);
    virtual void v01(void);
    virtual void v02(void);
    virtual void v03(void);
    virtual void v04(void);
    virtual void v05(void);
    virtual void v06(void);
    virtual Foo* v07(void);
    void sub_005C5320(void);
};

struct Self {
    char pad00[0x68];
    Field68* m_68;
    void sub_005E2190(void);
};

void Self::sub_005E2190(void) {
    if (m_68) {
        Foo* f = m_68->v07();
        sub_00491A70((int)DAT_00757AFC, f->m_08);
        m_68->sub_005C5320();
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_62 (0x005E21C0, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageController::vfunc_61 (PC 0x005E2190), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x005E21C0
// what: Gets a stored entry from a linked object, prints its value through a message, and triggers a follow-up.
// tool: claude-haiku
extern "C" char DAT_00757B24[];
extern "C" void __cdecl sub_00491A70(int a, int b);

struct Foo {
    char pad00[8];
    int m_08;
};

struct Field68 {
    virtual void v00(void);
    virtual void v01(void);
    virtual void v02(void);
    virtual void v03(void);
    virtual void v04(void);
    virtual void v05(void);
    virtual void v06(void);
    virtual Foo* v07(void);
    void sub_005C5320(void);
};

struct Self {
    char pad00[0x68];
    Field68* m_68;
    void sub_005E21C0(void);
};

void Self::sub_005E21C0(void) {
    if (m_68) {
        Foo* f = m_68->v07();
        sub_00491A70((int)DAT_00757B24, f->m_08);
        m_68->sub_005C5320();
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageController::vfunc_01 (0x005E2360, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageController::vfunc_01 (0x005E2360, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E6130(void);
extern "C" void __cdecl sub_0043CE70(int);

class PauseMenuPageController
{
public:
    virtual void vfunc_00();
    virtual PauseMenuPageController* vfunc_01(int a1);
};

PauseMenuPageController* PauseMenuPageController::vfunc_01(int a1)
{
    sub_005E6130();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

