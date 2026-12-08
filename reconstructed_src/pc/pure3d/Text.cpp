// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Text.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Text::vfunc_07 (0x00673A00, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00673A00.cpp --va 0x00673A00 --bin pc --match 'vfunc_07@Text@frontend@pure3d@@|vfunc_07@Text@frontend@pure3d@'
// bin: pc
// va: 0x00673A00
// unit: byte twin of xb 0x00249120 (pure3d::frontend::Text::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Text::vfunc_07 (Proto 0x00206410), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Text::vfunc_07 (Proto 0x00249120, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Text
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
};

void Text::vfunc_07(int a1)
{
    vfunc_14();
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Text::vfunc_15 (0x00673C10, 24 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets a status bit when a flag is on and a stored value exceeds another.
// ============================================================================
// bin: pc
// va: 0x00673C10
// what: Sets a status bit when a flag is on and a stored value exceeds another.
// tool: claude-haiku
class Class_00673C10
{
public:
    void sub_00673C10();
    char m_pad00[0x38];
    int m_38;
    int m_3c;
    char m_pad40[0x8];
    int m_48;
    char m_pad4c[0x7];
    unsigned char m_53;
};

void Class_00673C10::sub_00673C10()
{
    if (m_48 != 0) {
        int d = m_3c - m_38;
        if ((d & ~3) > 0) {
            m_53 |= 4;
        }
    }
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Text::vfunc_03 (0x00674660, 30 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Text::vfunc_03 (Proto 0x00206FC0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Text::vfunc_03 (Proto 0x00674660, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00674450(void);

namespace pure3d { namespace frontend {

class Text
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Text* vfunc_03(int a1);
};

Text* Text::vfunc_03(int a1)
{
    sub_00674450();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

} }

