// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CoverObject.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CoverObject::vfunc_00 (0x0051BEE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CoverObject::vfunc_00 (0x0051BEE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824768[];

class CoverObject
{
public:
    virtual void* vfunc_00();
};

void* CoverObject::vfunc_00()
{
    return DAT_00824768;
}

// ============================================================================
// [VERIFIED] CoverObject::vfunc_01 (0x0051C200, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CoverObject::vfunc_01 (0x0051C200, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0051BE70(void);
extern "C" void __cdecl sub_0043CE70(int);

class CoverObject
{
public:
    virtual void vfunc_00();
    virtual CoverObject* vfunc_01(int a1);
};

CoverObject* CoverObject::vfunc_01(int a1)
{
    sub_0051BE70();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CoverObject::vfunc_29 (0x0051C220, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CoverObject::vfunc_29 (0x00113100), which was matched first;
// its addresses and names were swapped for this function's.
// CoverObject::vfunc_29 (0x0051C220, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051AF90(int, int);
};

extern "C" int DAT_008239E8;

class CoverObject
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
    virtual int vfunc_29(int a1);
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    char m_pad70[0x4];
    int m_Field74; // +0x74
};

int CoverObject::vfunc_29(int a1)
{
    int r_eax;

    r_eax = a1;
    m_Field64 = *(int*)r_eax;
    m_Field68 = *(int*)(r_eax + 4);
    m_Field6C = *(int*)(r_eax + 8);
    if ((m_Field74 & 2032) != 2032) {
        r_eax = ((Object*)DAT_008239E8)->sub_0051AF90((int)this, a1);
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] CoverObject::vfunc_32 (0x0051C310, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CoverObject::vfunc_32 (0x00113140), which was matched first;
// its addresses and names were swapped for this function's.
// CoverObject::vfunc_32 (0x0051C310, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CoverObject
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
    virtual void vfunc_30(int);
    virtual void vfunc_31();
    virtual void vfunc_32(int a1);
    void sub_00442090(int);
};

void CoverObject::vfunc_32(int a1)
{
    vfunc_30(a1 + 32);
    sub_00442090(a1);
}

// ============================================================================
// [VERIFIED] CoverObject::vfunc_13 (0x0051C7D0, 113 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably flags this object and, when it has a linked target, passes the matching sub-entry to one of two handlers.
// ============================================================================
// bin: pc
// va: 0x0051C7D0
// what: Probably flags this object and, when it has a linked target, passes the matching sub-entry to one of two handlers.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// Same machine code as sub_001120C0 (0x001120C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0051C7D0 (0x0051C7D0, 113 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007BA6C8[];
extern "C" char DAT_007C94BC[];
extern "C" int __cdecl sub_004447B0(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_0051C7D0
{
public:
    void sub_0051C7D0();
    void sub_0051C6B0(int);
    void sub_0051C710(int);
    char m_pad00[0x1E];
    unsigned char m_Field1E; // +0x1E
    char m_pad1F[0x59];
    unsigned char m_Field78; // +0x78
    char m_pad79[0x7];
    int m_Field80; // +0x80
};

void Class_0051C7D0::sub_0051C7D0()
{
    int t1, t3;

    t1 = m_Field80;
    m_Field1E |= 2;
    if (!m_Field80) goto L_6F;
    if (!(m_Field78 & 1)) {
        t3 = sub_007027CC(sub_004447B0(t1), 0, (int)DAT_007B8C70, (int)DAT_007BA6C8, 0);
        if (!t3) goto L_6F;
        sub_0051C6B0(t3);
        return;
    }
    t3 = sub_007027CC(sub_004447B0(t1), 0, (int)DAT_007B8C70, (int)DAT_007C94BC, 0);
    if (t3) {
        sub_0051C710(t3);
    }
L_6F:
    ;
}

