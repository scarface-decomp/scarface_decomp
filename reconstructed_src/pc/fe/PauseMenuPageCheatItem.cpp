// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageCheatItem.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_05 (0x005E5220, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Shows the record one-letter text on the cheat item text part.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E5220.cpp --va 0x005E5220 --bin pc --match '?sub_005E5220@'
// bin: pc
// va: 0x005E5220
// what: Shows the record one-letter text on the cheat item text part.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 2
// tool: claude-opus-5-5

class Class_005E5220_Text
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
    virtual void vfunc_39(const char* text, int a2, int a3);
};

struct Class_005E5220_Record
{
    char m_pad00[0x08];
    char m_Field08;
};

namespace PauseMenuPageRewards
{
    class PauseMenuPageCheatItem
    {
    public:
        void sub_005E5220(Class_005E5220_Record* record);
        char m_pad00[0x34];
        Class_005E5220_Text* m_Field34;     // +0x34
    };
}

void PauseMenuPageRewards::PauseMenuPageCheatItem::sub_005E5220(Class_005E5220_Record* record)
{
    if (m_Field34) {
        char text[2];
        text[0] = record->m_Field08;
        text[1] = 0;
        m_Field34->vfunc_39(text, 0, 1);
    }
}

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_04 (0x005E5250, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_04 (0x001CD050), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005E5250
// what: Calls virtual method slot 0 on the embedded member object at +0x44.
// tool: Gemini 4 Neon

struct Field44
{
    virtual void vfunc_00();
    void Call00() { vfunc_00(); }
};

namespace PauseMenuPageRewards {

class PauseMenuPageCheatItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x40];
    Field44 m_Field44; // +0x44
};

void PauseMenuPageCheatItem::vfunc_04()
{
    m_Field44.Call00();
}

}

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_01 (0x005E5520, 80 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Highlights the cheat item, and passes 0 to the part at +0x44.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E5520.cpp --va 0x005E5520 --bin pc --match '?sub_005E5520@'
// bin: pc
// va: 0x005E5520
// what: Highlights the cheat item, and passes 0 to the part at +0x44.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 2
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;
extern Colour3 DAT_007D5988;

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
class MenuPart
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
};

namespace PauseMenuPageRewards
{
    class PauseMenuPageCheatItem
    {
    public:
        void sub_005E5520();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x44 - 0x38];
        MenuPart m_Field44;         // +0x44
    };
}

void PauseMenuPageRewards::PauseMenuPageCheatItem::sub_005E5520()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30)
        m_Field30->vfunc_31(DAT_007D5988.m_Field02, DAT_007D5988.m_Field01, DAT_007D5988.m_Field00);
    MenuPart* part = &m_Field44;
    part->vfunc_02(0);
}

// ============================================================================
// [VERIFIED] PauseMenuPageRewards::PauseMenuPageCheatItem::vfunc_02 (0x005E5570, 102 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Un-highlights the cheat item and restarts the part at +0x44.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005E5570.cpp --va 0x005E5570 --bin pc --match '?sub_005E5570@'
// bin: pc
// va: 0x005E5570
// what: Un-highlights the cheat item and restarts the part at +0x44.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 2
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;
extern Colour3 DAT_007D598C;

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
class MenuPart
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    virtual void vfunc_03();
};

namespace PauseMenuPageRewards
{
    class PauseMenuPageCheatItem
    {
    public:
        void sub_005E5570();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x44 - 0x38];
        MenuPart m_Field44;         // +0x44
    };
}

void PauseMenuPageRewards::PauseMenuPageCheatItem::sub_005E5570()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30) {
        m_Field30->vfunc_31(DAT_007D598C.m_Field02, DAT_007D598C.m_Field01, DAT_007D598C.m_Field00);
        m_Field30->vfunc_29(200);
    }
    MenuPart* part = &m_Field44;
    part->vfunc_03();
    part->vfunc_02(1);
}

