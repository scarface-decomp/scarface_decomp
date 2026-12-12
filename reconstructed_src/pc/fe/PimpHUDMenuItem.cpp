// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PimpHUDMenuItem.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::PimpHUDMenuItem::vfunc_05 (0x005B6760, 130 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Shows the mansion item cost text and moves it left a little when the record has no owner.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B6760.cpp --va 0x005B6760 --bin pc --match '?sub_005B6760@'
// bin: pc
// va: 0x005B6760
// what: Shows the mansion item cost text and moves it left a little when the record has no owner.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 2
// tool: claude-opus-5-5

const char* __cdecl sub_00491A70(const char* format, ...);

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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(int x, int y);
    virtual void vfunc_34(int* x, int* y);
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(const char* text, int a2, int a3);
};

struct Class_005B6760_Record
{
    char m_pad00[0x0C];
    int m_Field0C;
    int m_Field10;
    int m_Field14;
};

namespace PimpYourMansionHUD
{
    class PimpHUDMenuItem
    {
    public:
        void sub_005B6760(Class_005B6760_Record* record);
        char m_pad00[0x34];
        MenuText* m_Field34;        // +0x34
    };
}

void PimpYourMansionHUD::PimpHUDMenuItem::sub_005B6760(Class_005B6760_Record* record)
{
    int a = record->m_Field10;
    int b = record->m_Field14;
    if (!m_Field34)
        return;
    const char* text = sub_00491A70("DEC_GetExoticTBE( %i, %i );", a, b);
    m_Field34->vfunc_39(text, 0, 0);
    int x = 0;
    int y = 0;
    m_Field34->vfunc_34(&x, &y);
    m_Field34->vfunc_33(record->m_Field0C > -1 ? 0x3C : 0x37, y);
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::PimpHUDMenuItem::vfunc_01 (0x005B67F0, 82 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Highlights the mansion menu item.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B67F0.cpp --va 0x005B67F0 --bin pc --match '?sub_005B67F0@'
// bin: pc
// va: 0x005B67F0
// what: Highlights the mansion menu item.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 2
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;
extern Colour3 DAT_007D5984;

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
namespace PimpYourMansionHUD
{
    class PimpHUDMenuItem
    {
    public:
        void sub_005B67F0();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
    };
}

void PimpYourMansionHUD::PimpHUDMenuItem::sub_005B67F0()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30) {
        m_Field30->vfunc_31(DAT_007D5984.m_Field02, DAT_007D5984.m_Field01, DAT_007D5984.m_Field00);
        m_Field30->vfunc_29(0x80);
    }
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::PimpHUDMenuItem::vfunc_02 (0x005B6850, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Un-highlights the mansion menu item.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B6850.cpp --va 0x005B6850 --bin pc --match '?sub_005B6850@'
// bin: pc
// va: 0x005B6850
// what: Un-highlights the mansion menu item.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 2
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D5990;
extern Colour3 DAT_007D5998;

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
namespace PimpYourMansionHUD
{
    class PimpHUDMenuItem
    {
    public:
        void sub_005B6850();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
    };
}

void PimpYourMansionHUD::PimpHUDMenuItem::sub_005B6850()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D5990.m_Field02, DAT_007D5990.m_Field01, DAT_007D5990.m_Field00);
    if (m_Field30) {
        m_Field30->vfunc_31(DAT_007D5998.m_Field02, DAT_007D5998.m_Field01, DAT_007D5998.m_Field00);
        m_Field30->vfunc_29(0);
    }
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::PimpHUDMenuItem::vfunc_00 (0x005D0D60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::PimpHUDMenuItem::vfunc_00 (0x005D0D60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E6300(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace PimpYourMansionHUD {

class PimpHUDMenuItem
{
public:
    virtual PimpHUDMenuItem* vfunc_00(int a1);
};

PimpHUDMenuItem* PimpHUDMenuItem::vfunc_00(int a1)
{
    sub_005E6300();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

