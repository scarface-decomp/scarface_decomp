// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/ViceCopHUDMenuItem.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_05 (0x005B1590, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005B1590
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// ViceCopHUD::ViceCopHUDMenuItem::vfunc_05 (PC 0x005B1590, 115 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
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
};

struct Field3C
{
    virtual void vfunc_00();
    virtual void vfunc_01(float);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(float);
};

struct Field40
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0074C928[];
extern "C" int __cdecl sub_00437A40(int, int, int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x8];
    Field3C* m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
};

void ViceCopHUDMenuItem::vfunc_05(int a1)
{
    if (m_Field40) {
        m_Field40->vfunc_39(sub_00437A40(*(int*)(a1 + 20), (int)DAT_0074C928, (int)DAT_0072FC64), 0, 1);
    }
    m_Field3C->vfunc_04((float)*(int*)(a1 + 16));
    m_Field3C->vfunc_01((float)*(int*)(a1 + 12));
    if (m_Field30) {
        a1 = 0;
        m_Field30->vfunc_29(a1);
        return;
    }
}

}

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_01 (0x005B1610, 80 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends three stored values to a helper, then notifies two linked objects that it is ready.
// ============================================================================
// bin: pc
// va: 0x005B1610
// what: Sends three stored values to a helper, then notifies two linked objects that it is ready.
// tool: claude-haiku
extern "C" int DAT_00753B3C;
extern "C" int DAT_00753B38;
extern "C" int DAT_00753B34;

struct Ifc {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2(int a) = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17(int a) = 0;
};

struct Sub {
    void sub_005DB220(int b, int c, int a, int z);
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2(int a) = 0;
};

struct Self {
    char pad00[0x44];
    Ifc* m44;
    Ifc* m48;
};

extern "C" void __fastcall sub_005B1610(Self* self, int unused)
{
    Sub* s = (Sub*)((char*)self + 0xc);
    s->sub_005DB220(DAT_00753B38, DAT_00753B34, DAT_00753B3C, 0);
    s->v2(1);
    if (self->m44) {
        self->m44->v17(1);
    }
    if (self->m48) {
        self->m48->v17(1);
    }
}

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_02 (0x005B1660, 80 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends three stored values to a helper, then tells two linked objects to stop.
// ============================================================================
// bin: pc
// va: 0x005B1660
// what: Sends three stored values to a helper, then tells two linked objects to stop.
// tool: claude-haiku
extern "C" int DAT_00753b3c;
extern "C" int DAT_00753b34;
extern "C" int DAT_00753b38;

class Obj_005B1660 {
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2(int a) {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7() {}
    virtual void v8() {}
    virtual void v9() {}
    virtual void v10() {}
    virtual void v11() {}
    virtual void v12() {}
    virtual void v13() {}
    virtual void v14() {}
    virtual void v15() {}
    virtual void v16() {}
    virtual void v17(int a) {}
};

struct SubX_005B1660 {
    void sub_005DB220(int a, int b, int c, int d);
};

class Class_005B1660 {
public:
    void sub_005B1660();
    char pad0[0xc];
    char pad1[0x44 - 0xc];
    Obj_005B1660* m44;
    Obj_005B1660* m48;
};

void Class_005B1660::sub_005B1660() {
    int a = DAT_00753b3c;
    int b = DAT_00753b34;
    int c = DAT_00753b38;
    SubX_005B1660* x = (SubX_005B1660*)((char*)this + 0xc);
    x->sub_005DB220(b, c, a, 0);
    ((Obj_005B1660*)x)->v2(1);
    if (m44 != 0) {
        m44->v17(0);
    }
    if (m48 != 0) {
        m48->v17(0);
    }
}

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x005B16B0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x001AEA60), which was matched first;
// its addresses and names were swapped for this function's.
// ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x005B16B0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field3C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

extern "C" void __stdcall sub_005C4550(int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x38];
    Field3C* m_Field3C; // +0x3C
};

void ViceCopHUDMenuItem::vfunc_04(int a1)
{
    sub_005C4550(a1);
    m_Field3C->vfunc_06(a1);
}

}

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_00 (0x005B37A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// ViceCopHUD::ViceCopHUDMenuItem::vfunc_00 (0x005B37A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B1510(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual ViceCopHUDMenuItem* vfunc_00(int a1);
};

ViceCopHUDMenuItem* ViceCopHUDMenuItem::vfunc_00(int a1)
{
    sub_005B1510();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

