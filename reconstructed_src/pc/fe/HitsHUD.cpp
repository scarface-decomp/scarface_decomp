// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HitsHUD.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 8 functions matched (87.50%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_00 (0x005C2840, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_00 (0x005C2840, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00828F00[];

class HitsHUD
{
public:
    virtual void* vfunc_00();
};

void* HitsHUD::vfunc_00()
{
    return DAT_00828F00;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_29 (0x005C2850, 132 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005C2850
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_005C2850 (PC 0x005C2850, 132 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00753010[];
extern "C" char DAT_00753020[];
extern "C" char DAT_00753030[];
extern "C" char DAT_00753040[];
extern "C" char DAT_00753050[];
extern "C" char DAT_00753060[];
extern "C" char DAT_00753070[];
extern "C" char DAT_00753080[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" void __cdecl sub_005A3870(void);

class Class_005C2850
{
public:
    void sub_005C2850();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
    char m_pad70[0x4];
    int m_Field74; // +0x74
    char m_pad78[0x4];
    int m_Field7C; // +0x7C
    char m_pad80[0x4];
    int m_Field84; // +0x84
    char m_pad88[0x4];
    int m_Field8C; // +0x8C
    char m_pad90[0x4];
    int m_Field94; // +0x94
    char m_pad98[0x4];
    int m_Field9C; // +0x9C
    char m_padA0[0x4];
    int m_FieldA4; // +0xA4
};

void Class_005C2850::sub_005C2850()
{
    sub_005A3870();
    m_Field6C = sub_00438F20((int)DAT_00753080);
    m_Field74 = sub_00438F20((int)DAT_00753070);
    m_Field7C = sub_00438F20((int)DAT_00753060);
    m_Field84 = sub_00438F20((int)DAT_00753050);
    m_Field8C = sub_00438F20((int)DAT_00753040);
    m_Field94 = sub_00438F20((int)DAT_00753030);
    m_Field9C = sub_00438F20((int)DAT_00753020);
    m_FieldA4 = sub_00438F20((int)DAT_00753010);
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_04 (0x005C28E0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HitsHUD::vfunc_04 (0x00190460), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_04 (0x005C28E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A38A0(int);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    virtual void vfunc_37(int, int);
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
};

void HitsHUD::vfunc_04(int a1)
{
    sub_005A38A0(a1);
    vfunc_29();
    vfunc_37(1, 0);
    m_Field60 |= 1;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_54 (0x005C2910, 106 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Counts down eight timed entries by a frame step and switches each one on or off as its timer runs out.
// ============================================================================
// bin: pc
// va: 0x005C2910
// what: Counts down eight timed entries by a frame step and switches each one on or off as its timer runs out.
// tool: claude-haiku
extern "C" float DAT_0072F994;

class VObj_005C2910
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

struct Ent_005C2910
{
    float f;
    VObj_005C2910* obj;
};

struct Ref_005C2910
{
    char pad00[8];
    float m_f8;
};

class Class_005C2910
{
public:
    void sub_005C2910(Ref_005C2910* a1);
    char m_pad00[0x60];
    unsigned char m_Field60;
    char m_pad61[7];
    Ent_005C2910 m_ent[8];
};

void Class_005C2910::sub_005C2910(Ref_005C2910* a1)
{
    if (m_Field60 & 1) {
        unsigned char bl = 0;
        for (int i = 0; i < 8; i++) {
            if (m_ent[i].obj) {
                m_ent[i].obj->v17(0);
                float f = m_ent[i].f - a1->m_f8;
                m_ent[i].f = f;
                if (f <= DAT_0072F994) {
                    m_ent[i].f = 0.0f;
                } else {
                    m_ent[i].obj->v17(1);
                    bl = 1;
                }
            }
        }
        unsigned char al = (unsigned char)((m_Field60 ^ bl) & 1);
        m_Field60 ^= al;
    }
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_44 (0x005C2980, 93 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Tries the element activation first, then starts a helper object and turns off eight linked slots.
// ============================================================================
// bin: pc
// va: 0x005C2980
// what: Tries the element activation first, then starts a helper object and turns off eight linked slots.
// tool: claude-haiku
extern "C" int __stdcall sub_00430570(int a1, int a2, int a3);

class HUDElement2
{
public:
    bool ActivateElement(int a1);
};

class Base_00430920
{
public:
    void sub_00430920();
};

struct VIface_005C2980
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(int a1);
};

class Class_005C2980
{
public:
    bool sub_005C2980(int a1);
};

bool Class_005C2980::sub_005C2980(int a1)
{
    char* p;
    char* e;
    int x;
    int i;

    if (((HUDElement2*)this)->ActivateElement(a1)) {
        return true;
    }
    if (this) {
        p = (char*)this + 0x64;
    } else {
        p = 0;
    }
    x = sub_00430570(0xc2, (int)p, 0);
    ((Base_00430920*)x)->sub_00430920();
    e = (char*)this + 0x6c;
    for (i = 8; i != 0; i--) {
        if (*(int volatile*)e != 0) {
            ((VIface_005C2980*)*(int*)e)->v17(0);
        }
        e += 8;
    }
    return false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_45 (0x005C29E0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HitsHUD::vfunc_45 (0x00190560), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005C29E0
// what: Hits HUD: tries to hide the element and, if it cannot, resets a stored game value for it; returns whether it was hidden.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_00430570(unsigned int, unsigned int);
struct C_004309d0 { int sub_004309D0(); };
struct C_005a44f0 { int sub_005A44F0(unsigned int); };

extern "C" bool __fastcall sub_005C29E0(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_005a44f0*)(int)value)->sub_005A44F0((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 100;
    } else {
        value3 = 0;
    }
    ((C_004309d0*)(int)sub_00430570(194, value3))->sub_004309D0();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_01 (0x005C2A80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_01 (0x005C2A80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C2820(void);
extern "C" void __cdecl sub_0043CE70(int);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual HitsHUD* vfunc_01(int a1);
};

HitsHUD* HitsHUD::vfunc_01(int a1)
{
    sub_005C2820();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

