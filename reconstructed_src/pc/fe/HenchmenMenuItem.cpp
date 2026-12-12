// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HenchmenMenuItem.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BusinessHUD::HenchmenMenuItem::vfunc_05 (0x005B21A0, 88 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets the three henchmen element alphas from the record.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B21A0.cpp --va 0x005B21A0 --bin pc --match '?sub_005B21A0@'
// bin: pc
// va: 0x005B21A0
// what: Sets the three henchmen element alphas from the record.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 3
// tool: claude-opus-5-5

class MenuText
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
    virtual void vfunc_29(unsigned char alpha);
};

class Class_00401260
{
public:
    bool sub_00401260();
    char m_pad00[0x20];
    bool m_Flags[4];        // +0x20
    int m_Field24;          // +0x24
};

namespace BusinessHUD
{
    class HenchmenMenuItem
    {
    public:
        void sub_005B21A0(Class_00401260* record);
        char m_pad00[0x34];
        MenuText* m_Elements[3];    // +0x34
        char m_pad40[0x4C - 0x40];
        int m_Selected;             // +0x4C
    };
}

void BusinessHUD::HenchmenMenuItem::sub_005B21A0(Class_00401260* record)
{
    m_Selected = record->m_Field24;
    for (int i = 0; i < 3; i++) {
        if (m_Elements[i]) {
            if (record->sub_00401260())
                m_Elements[i]->vfunc_29((unsigned char)(record->m_Flags[i] ? 0x4B : 0));
            else
                m_Elements[i]->vfunc_29(i == m_Selected ? 0xFF : 0x4B);
        }
    }
}

// ============================================================================
// [VERIFIED] BusinessHUD::HenchmenMenuItem::vfunc_01 (0x005B2200, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Clears the currently selected entry and refreshes the view position from global values.
// ============================================================================
// bin: pc
// va: 0x005B2200
// what: Clears the currently selected entry and refreshes the view position from global values.
// how: read
// tool: gemini-4 (high effort)
struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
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

struct Obj0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
    void sub_005DB220(int, int, int, int);
};

extern "C" int DAT_00753B3C;
extern "C" int DAT_00753B34;
extern "C" int DAT_00753B38;

class Class_005B2200
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
    void sub_005B2200();
    char m_pad04[0x08];
    Obj0C m_Field0C;       // +0x0C
    char m_pad10[0x24];
    Object* m_Field34[6];  // +0x34
    int m_Field4C;         // +0x4C
};

void Class_005B2200::sub_005B2200()
{
    if (m_Field34[m_Field4C]) {
        m_Field34[m_Field4C]->vfunc_29(255);
    }
    m_Field0C.sub_005DB220(DAT_00753B38, DAT_00753B34, DAT_00753B3C, 0);
    m_Field0C.vfunc_02(1);
}

// ============================================================================
// [VERIFIED] BusinessHUD::HenchmenMenuItem::vfunc_02 (0x005B2250, 83 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Notifies three attached elements, then sends a fixed update and follow-up to a sub-object.
// ============================================================================
// bin: pc
// va: 0x005B2250
// what: Notifies three attached elements, then sends a fixed update and follow-up to a sub-object.
// tool: claude-haiku
#define P(n) virtual void f##n();
#define R(b) P(b##0) P(b##1) P(b##2) P(b##3) P(b##4) P(b##5) P(b##6) P(b##7) P(b##8) P(b##9)

struct Elem {
    R(a) R(b) P(c0) P(c1) P(c2) P(c3) P(c4) P(c5) P(c6) P(c7) P(c8)
    virtual void f29(int);
};

struct Sub {
    virtual void g0();
    virtual void g1();
    virtual void g2(int);
    void sub_005DB220(int, int, int, int);
};

extern "C" int DAT_00753b34;
extern "C" int DAT_00753b38;
extern "C" int DAT_00753b3c;

struct Self {
    char pad00[0xc];
    Sub m0c;
    char pad10[0x34 - 0x0c - sizeof(Sub)];
    Elem* m34[3];
};

extern "C" void __fastcall sub_005B2250(Self* self, int unused)
{
    for (int i = 0; i < 3; i++) {
        if (self->m34[i]) {
            self->m34[i]->f29(0x4b);
        }
    }
    self->m0c.sub_005DB220(DAT_00753b34, DAT_00753b38, DAT_00753b3c, 0);
    self->m0c.g2(1);
}

// ============================================================================
// [VERIFIED] BusinessHUD::HenchmenMenuItem::vfunc_00 (0x005B4470, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// BusinessHUD::HenchmenMenuItem::vfunc_00 (0x005B4470, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B2130(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace BusinessHUD {

class HenchmenMenuItem
{
public:
    virtual HenchmenMenuItem* vfunc_00(int a1);
};

HenchmenMenuItem* HenchmenMenuItem::vfunc_00(int a1)
{
    sub_005B2130();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

