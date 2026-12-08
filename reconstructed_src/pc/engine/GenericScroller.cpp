// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericScroller.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericScroller::vfunc_00 (0x005C55B0, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005C55B0
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// GenericScroller::vfunc_00 (PC 0x005C55B0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007352C0[];
extern "C" char DAT_0073BB10[];
extern "C" char DAT_00753B60[];
extern "C" char DAT_00753B80[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_00491A70(int, int, int, int);

class GenericScroller
{
public:
    virtual GenericScroller* vfunc_00(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x2C];
    bool m_Field3C; // +0x3C
    bool m_Field3D; // +0x3D
};

GenericScroller* GenericScroller::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00753B60;
    sub_00491A70((int)DAT_00753B80, (int)DAT_007352C0, (int)DAT_0073BB10, (int)DAT_007352C0);
    m_Field0C = 0;
    m_Field3C = true;
    m_Field3D = false;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

