// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDDebugInfo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_00 (0x005C2EB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDDebugInfo::vfunc_00 (0x005C2EB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829008[];

class HUDDebugInfo
{
public:
    virtual void* vfunc_00();
};

void* HUDDebugInfo::vfunc_00()
{
    return DAT_00829008;
}

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_29 (0x005C2EC0, 93 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Loads five stored game values at startup and keeps them in fields.
// ============================================================================
// bin: pc
// va: 0x005C2EC0
// what: Loads five stored game values at startup and keeps them in fields.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00192550 (0x00192550), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005C2EC0 (0x005C2EC0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007533A8[];
extern "C" char DAT_007533B8[];
extern "C" char DAT_007533C8[];
extern "C" char DAT_007533D4[];
extern "C" char DAT_007533E0[];
extern "C" void __cdecl sub_005A3870(void);
extern "C" int __cdecl sub_00438F20(int);

class Class_005C2EC0
{
public:
    void sub_005C2EC0();
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    int m_Field90; // +0x90
};

void Class_005C2EC0::sub_005C2EC0()
{
    sub_005A3870();
    m_Field80 = sub_00438F20((int)DAT_007533E0);
    m_Field88 = sub_00438F20((int)DAT_007533D4);
    m_Field84 = sub_00438F20((int)DAT_007533C8);
    m_Field8C = sub_00438F20((int)DAT_007533B8);
    m_Field90 = sub_00438F20((int)DAT_007533A8);
}

