// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Page.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Page::vfunc_03 (0x0067B9B0, 36 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Drawable::vfunc_03 (Proto 0x00206010), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Page::vfunc_03 (Proto 0x0067B9B0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007698B8[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_006A34C0(void);

namespace pure3d { namespace frontend {

class Page
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Page* vfunc_03(int a1);
};

Page* Page::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_007698B8;
    sub_006A34C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Page::vfunc_11 (0x006A3340, 78 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs an action on each item in the list that passes its test or carries a flag.
// ============================================================================
// bin: pc
// va: 0x006A3340
// what: Runs an action on each item in the list that passes its test or carries a flag.
// tool: claude-haiku
class Item {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual bool s9();
    virtual void s10();
    virtual void s11();
    char m_pad04[0x13 - 4];
    unsigned char m_13;
    char m_pad14[0x2C - 0x14];
    unsigned char m_2C;
};

class Self {
public:
    char m_pad00[0x14];
    Item** m_14;
    Item** m_18;

    void sub_006A3340();
};

void Self::sub_006A3340() {
    int n = (int)(m_18 - m_14);
    for (int i = 0; i < n; i++) {
        Item* o = m_14[i];
        if (o->s9()) {
            if (o->m_13 != 0) {
                o->s11();
            }
        } else if (o->m_2C & 0x40) {
            o->s11();
        }
    }
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Page::vfunc_08 (0x006A3390, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A3390.cpp --va 0x006A3390 --bin pc --match 'vfunc_08@Page@frontend@pure3d@@|vfunc_08@Page@frontend@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A3390
// unit: same source as xb 0x0028D830 (pure3d::frontend::Page::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Page::vfunc_08 (Proto 0x00249400), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Page::vfunc_08 (Proto 0x0028D830, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
};

namespace pure3d { namespace frontend {

class Page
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
    char m_pad04[0xD];
    bool m_Field11; // +0x11
    char m_pad12[0x2];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

void Page::vfunc_08()
{
    int r_ebx, r_esi;

    r_ebx = m_Field18;
    r_ebx -= m_Field14;
    r_ebx >>= 2;
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            *(bool*)(*(int*)(m_Field14 + (r_esi * 4)) + 17) = m_Field11;
            ((Object*)*(int*)(m_Field14 + (r_esi * 4)))->vfunc_08();
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Page::vfunc_07 (0x006A33D0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A33D0.cpp --va 0x006A33D0 --bin pc --match 'vfunc_07@Menu@frontend@pure3d@@|vfunc_07@Menu@frontend@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A33D0
// unit: same source as proto 0x00249440 (pure3d::frontend::Menu::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the proto match), carried over by port_twins.py

// pure3d::frontend::Menu::vfunc_07 (Proto 0x00249440, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int);
};

namespace pure3d { namespace frontend {

class Menu
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

void Menu::vfunc_07(int a1)
{
    int r_ebp, r_edi, r_esi;

    r_edi = m_Field18;
    r_edi -= m_Field14;
    r_edi >>= 2;
    r_esi = 0;
    if (r_edi > 0) {
        r_ebp = a1;
        do {
            ((Object*)*(int*)(m_Field14 + (r_esi * 4)))->vfunc_07(r_ebp);
            r_esi += 1;
        } while (r_esi < r_edi);
    }
}

} }

