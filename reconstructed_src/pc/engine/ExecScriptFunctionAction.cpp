// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ExecScriptFunctionAction.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_04 (0x0041A280, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041A280.cpp --va 0x0041A280 --bin pc --match 'vfunc_04@ExecScriptFunctionAction@@|vfunc_04@ExecScriptFunctionAction@'
// bin: pc
// va: 0x0041A280
// unit: byte twin of xb 0x000C5240 (ExecScriptFunctionAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExecScriptFunctionAction::vfunc_04 (0x000C5240, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExecScriptFunctionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
};

bool ExecScriptFunctionAction::vfunc_04()
{
    return m_Field10;
}

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_07 (0x0041A3B0, 97 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably returns false and logs a message when a check value equals zero, otherwise returns true.
// ============================================================================
// bin: pc
// va: 0x0041A3B0
// what: Probably returns false and logs a message when a check value equals zero, otherwise returns true.
// tool: claude-haiku
struct Obj2 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual float f16();
    char* sub_004E6DA0();
};

struct Obj3 {
    int sub_00402D20();
};

struct Glob {
    char pad00[0x2c];
    int m2c;
};

extern "C" Glob* DAT_0080ac04;
extern "C" float DAT_0072f994;
extern "C" char DAT_00731054[];
extern "C" void sub_00491A70(int, int, char*);

struct Self {
    char pad00[8];
    Obj2* m08;
    Obj3* m0c;
    char m10;
    int m14;
    bool sub_0041A3B0(int a1);
};

bool Self::sub_0041A3B0(int a1) {
    m14 = DAT_0080ac04->m2c;
    if (m08->f16() == DAT_0072f994) {
        int e = m0c->sub_00402D20();
        char* s = m08->sub_004E6DA0();
        if (s && *s) sub_00491A70((int)DAT_00731054, e, s);
        m10 = 1;
        return false;
    }
    return true;
}

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_08 (0x0041A420, 80 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0041A420
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0041A420 (PC 0x0041A420, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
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
    virtual float vfunc_16();
    int sub_004E6DA0();
};

struct Field0C
{
    int sub_00402D20();
};

extern "C" float DAT_0072F994;
extern "C" char DAT_00731054[];
extern "C" void __cdecl sub_00491A70(int, int, int);

class Class_0041A420
{
public:
    void sub_0041A420();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
    unsigned char m_Field10; // +0x10
};

void Class_0041A420::sub_0041A420()
{
    int t2, t3;

    if (!(m_Field08->vfunc_16() < DAT_0072F994)) goto L_4E;
    if (m_Field10) goto L_4E;
    t2 = m_Field0C->sub_00402D20();
    t3 = m_Field08->sub_004E6DA0();
    if (t3) {
        if (!*(unsigned char*)t3) goto L_49;
        sub_00491A70((int)DAT_00731054, t2, t3);
    }
L_49:
    m_Field10 = 1;
L_4E:
    ;
}

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_03 (0x0041A580, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExecScriptFunctionAction::vfunc_03 (0x0041A580, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041A350(void);
extern "C" void __cdecl sub_0043CE70(int);

class ExecScriptFunctionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExecScriptFunctionAction* vfunc_03(int a1);
};

ExecScriptFunctionAction* ExecScriptFunctionAction::vfunc_03(int a1)
{
    sub_0041A350();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

