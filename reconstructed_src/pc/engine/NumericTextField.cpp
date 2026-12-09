// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NumericTextField.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_07 (0x005A6BC0, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005A6BC0.cpp --va 0x005A6BC0 --bin pc --match 'vfunc_07@NumericTextField@@|vfunc_07@NumericTextField@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A6BC0
// unit: same source as xb 0x0019D3E0 (NumericTextField::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NumericTextField::vfunc_06 (Proto 0x00173380), which was matched first;
// its addresses and names were swapped for this function's.
// NumericTextField::vfunc_07 (Proto 0x0019D3E0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00438F20(int);

class NumericTextField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1, int a2, int a3);
    int m_Field04; // +0x04
    char m_pad08[0x10];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool NumericTextField::vfunc_07(int a1, int a2, int a3)
{
    if (a1) {
        m_Field04 = sub_00438F20(a1);
    }
    m_Field18 = a2;
    m_Field1C = a3;
    return m_Field04;
}

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_00 (0x005A6D40, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// NumericTextField::vfunc_00 (0x005A6D40, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074E7EC[];
extern "C" void __cdecl sub_0043CE70(int);

class NumericTextField
{
public:
    virtual NumericTextField* vfunc_00(int a1);
};

NumericTextField* NumericTextField::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0074E7EC;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_04 (0x005A6D60, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NumericTextField::vfunc_04 (0x0019D550), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005A6D60
// what: Sets the numeric text field's value, clears its flag and passes the converted value to its display object when it has one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl sub_00437A40(...);

extern "C" int __fastcall sub_005A6D60(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1003) + 16) = (int)(t1000);
    *(int*)((char*)(t1003) + 8) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 20) = (unsigned char)((int)0);
    if (t1004 != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1003) + 24));
        t1007 = (int)(*(int*)((char*)(t1004)));
        t1000 = (int)(((il2c_gm0*)((int)(*(int*)((char*)(t1003) + 4))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 156))))((unsigned int)((int)sub_00437A40((unsigned int)(t1000), (unsigned int)(t1005), (unsigned int)((int)(*(int*)((char*)(t1003) + 28))))), (unsigned int)((int)0), (unsigned int)((int)1));
    }
    return (int)(t1000);
}

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_03 (0x005A7240, 142 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005A7240
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005A7240 (PC 0x005A7240, 142 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004C0CE0(int);

class Class_005A7240
{
public:
    int sub_005A7240(int a1);
    int sub_005A6DA0();
    int sub_005A6E10();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    unsigned char m_Field14; // +0x14
    char m_pad15[0x47];
    int m_Field5C; // +0x5C
};

int Class_005A7240::sub_005A7240(int a1)
{
    int r_eax, r_ebx, r_edi, r_edx, t1;
    bool t4, t6;

    r_eax = a1;
    if (m_Field14) {
        t1 = a1 - m_Field10;
        m_Field10 = a1;
        m_Field0C += t1;
    } else {
        m_Field10 = r_eax;
        r_eax -= m_Field08;
        m_Field0C = r_eax;
    }
    if (m_Field0C) {
        r_eax = sub_005A6DA0();
        r_edi = r_eax;
        r_eax = sub_004C0CE0(r_edi);
        r_edx = r_eax + 1;
        do {
            t4 = *(bool*)r_eax;
            r_eax += 1;
        } while (t4);
        r_eax -= r_edx;
        r_ebx = r_eax;
        if (r_edi < 0) {
            r_ebx -= 1;
        }
        r_edi = m_Field10;
        r_eax = sub_004C0CE0(r_edi);
        r_edx = r_eax + 1;
        do {
            t6 = *(bool*)r_eax;
            r_eax += 1;
        } while (t6);
        r_eax -= r_edx;
        if (r_edi < 0) {
            r_eax -= 1;
        }
        if (r_eax < r_ebx) {
            r_eax = r_ebx;
        }
        m_Field5C = r_eax;
        r_eax = sub_005A6E10();
        m_Field14 = (unsigned char)r_eax;
    }
    return r_eax;
}

