// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericBarMeter.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_08 (0x005A2580, 43 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Notifies two linked objects with the given value.
// ============================================================================
// bin: pc
// va: 0x005A2580
// what: Notifies two linked objects with the given value.
// tool: claude-haiku
class VT_005A2580
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(int a);
};

class Class_005A2580
{
public:
    void sub_005A2580(int a1);
    char m_pad00[0x10];
    VT_005A2580* m_Field10;
    VT_005A2580* m_Field14;
};

void Class_005A2580::sub_005A2580(int a1)
{
    if (m_Field10) {
        m_Field10->v17(a1);
    }
    if (m_Field14) {
        m_Field14->v17(a1);
    }
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_11 (0x005A2700, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards three arguments to virtual method slot 31 on the member pointer at +0x10 if non-null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005A2700.cpp --va 0x005A2700 --bin pc --match 'vfunc_11@GenericBarMeter@@|vfunc_11@GenericBarMeter@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A2700
// what: Forwards three arguments to virtual method slot 31 on the member pointer at +0x10 if non-null.
// how: twin
// unit: same source as xb 0x0018F090 (GenericBarMeter::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field10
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(int a1, int a2, int a3);
};

class GenericBarMeter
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
    virtual void vfunc_11(int a1, int a2, int a3);
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericBarMeter::vfunc_11(int a1, int a2, int a3)
{
    if (m_Field10) {
        m_Field10->vfunc_31(a1, a2, a3);
    }
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_06 (0x005A2AD0, 119 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Advances a timed interpolation by an input step and reports the current value, resetting at each cycle end.
// ============================================================================
// bin: pc
// va: 0x005A2AD0
// what: Advances a timed interpolation by an input step and reports the current value, resetting at each cycle end.
// tool: claude-haiku
extern "C" float DAT_007D3F4C;
extern "C" float DAT_0072F994;

struct Arg_005A2AD0 {
    char pad00[8];
    float m_8;
};

class Class_005A2AD0 {
public:
    char pad00[4];
    float m_4;
    char pad08[0x18];
    float m_20;
    float m_24;
    unsigned char m_28;
    void sub_005A25B0(float v);
    void sub_005A2AD0(Arg_005A2AD0* p);
};

void Class_005A2AD0::sub_005A2AD0(Arg_005A2AD0* p) {
    m_24 = m_24 + p->m_8;
    if (m_24 >= DAT_007D3F4C) {
        float a = m_4;
        m_24 = 0;
        a = a + m_20;
        m_20 = 0;
        m_4 = a;
    }
    if (m_20 == DAT_0072F994) {
        sub_005A25B0(m_4);
        m_28 = 0;
    } else {
        sub_005A25B0(m_24 / DAT_007D3F4C * m_20 + m_4);
    }
}

// ============================================================================
// [VERIFIED] GenericBarMeter::vfunc_00 (0x005A2BB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericBarMeter::vfunc_00 (0x005A2BB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A2A10(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericBarMeter
{
public:
    virtual GenericBarMeter* vfunc_00(int a1);
};

GenericBarMeter* GenericBarMeter::vfunc_00(int a1)
{
    sub_005A2A10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

