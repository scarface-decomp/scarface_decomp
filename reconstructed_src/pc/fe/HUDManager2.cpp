// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDManager2.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDManager2::vfunc_00 (0x005A6A20, 30 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Passes whether the argument equals one to a related object when the message code matches a fixed value.
// ============================================================================
// bin: pc
// va: 0x005A6A20
// what: Passes whether the argument equals one to a related object when the message code matches a fixed value.
// tool: claude-haiku
class Other_005A6A20
{
public:
    void sub_005A6470(bool flag);
};

class Arg_005A6A20
{
public:
    char m_pad00[8];
    int m_08;
};

class Class_005A6A20
{
public:
    void sub_005A6A20(int a1, Arg_005A6A20* b);
    char m_pad00[4];
};

void Class_005A6A20::sub_005A6A20(int a1, Arg_005A6A20* b)
{
    if (a1 == 0x79) {
        Other_005A6A20* o = (Other_005A6A20*)((char*)this - 4);
        o->sub_005A6470(b->m_08 == 1);
    }
}

// ============================================================================
// [VERIFIED] HUDManager2::vfunc_00 (0x005A6A70, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDManager2::vfunc_00 (0x005A6A70, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A6680(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDManager2
{
public:
    virtual HUDManager2* vfunc_00(int a1);
};

HUDManager2* HUDManager2::vfunc_00(int a1)
{
    sub_005A6680();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

