// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageItem.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPage::PauseMenuPageItem::vfunc_03 (0x005E1EA0, 43 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards a value to two linked objects, if they exist.
// ============================================================================
// bin: pc
// va: 0x005E1EA0
// what: Forwards a value to two linked objects, if they exist.
// tool: claude-haiku
struct Iface {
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
    virtual void f16();
    virtual void f17(int x) throw(...);
};

struct Host {
    char pad[0x34];
    Iface* a;
    Iface* b;
    void sub_005E1EA0(int x) throw(...);
};

void Host::sub_005E1EA0(int x) throw(...)
{
    if (a) {
        a->f17(x);
    }
    if (b) {
        b->f17(x);
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPage::PauseMenuPageItem::vfunc_01 (0x005E2040, 89 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Highlights a pause menu item.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E2040.cpp --va 0x005E2040 --bin pc --match '?sub_005E2040@'
// bin: pc
// va: 0x005E2040
// what: Highlights a pause menu item.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 1
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;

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
    virtual void vfunc_30();
    virtual void vfunc_31(unsigned char a, unsigned char b, unsigned char c);
};
class MenuToggle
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
    virtual void vfunc_17(bool value);
};

namespace PauseMenuPage
{
    class PauseMenuPageItem
    {
    public:
        void sub_005E2040();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x3C - 0x38];
        MenuToggle* m_Field3C;      // +0x3C
        MenuToggle* m_Field40;      // +0x40
    };
}

void PauseMenuPage::PauseMenuPageItem::sub_005E2040()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30)
        m_Field30->vfunc_29(150);
    if (m_Field3C)
        m_Field3C->vfunc_17(true);
    if (m_Field40)
        m_Field40->vfunc_17(true);
}

// ============================================================================
// [VERIFIED] PauseMenuPage::PauseMenuPageItem::vfunc_02 (0x005E20A0, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Un-highlights a pause menu item.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E20A0.cpp --va 0x005E20A0 --bin pc --match '?sub_005E20A0@'
// bin: pc
// va: 0x005E20A0
// what: Un-highlights a pause menu item.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 1
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D5990;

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
    virtual void vfunc_30();
    virtual void vfunc_31(unsigned char a, unsigned char b, unsigned char c);
};
class MenuToggle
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
    virtual void vfunc_17(bool value);
};

namespace PauseMenuPage
{
    class PauseMenuPageItem
    {
    public:
        void sub_005E20A0();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x3C - 0x38];
        MenuToggle* m_Field3C;      // +0x3C
        MenuToggle* m_Field40;      // +0x40
    };
}

void PauseMenuPage::PauseMenuPageItem::sub_005E20A0()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D5990.m_Field02, DAT_007D5990.m_Field01, DAT_007D5990.m_Field00);
    if (m_Field30)
        m_Field30->vfunc_29(0);
    if (m_Field3C)
        m_Field3C->vfunc_17(false);
    if (m_Field40)
        m_Field40->vfunc_17(false);
}

