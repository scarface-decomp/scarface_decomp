// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/FightBettingHUD.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 8 functions matched (37.50%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FightBettingHUD::vfunc_00 (0x0059FE00, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FightBettingHUD::vfunc_00 (0x0059FE00, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00827D74[];

class FightBettingHUD
{
public:
    virtual void* vfunc_00();
};

void* FightBettingHUD::vfunc_00()
{
    return DAT_00827D74;
}

// ============================================================================
// [VERIFIED] FightBettingHUD::vfunc_01 (0x005A0610, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FightBettingHUD::vfunc_01 (0x005A0610, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0059FCF0(void);
extern "C" void __cdecl sub_0043CE70(int);

class FightBettingHUD
{
public:
    virtual void vfunc_00();
    virtual FightBettingHUD* vfunc_01(int a1);
};

FightBettingHUD* FightBettingHUD::vfunc_01(int a1)
{
    sub_0059FCF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] FightBettingHUD::vfunc_02 (0x005A0870, 43 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably lowers the current slot's value by a set amount when it is large enough, then notifies the owner.
// ============================================================================
// bin: pc
// va: 0x005A0870
// what: Probably lowers the current slot's value by a set amount when it is large enough, then notifies the owner.
// tool: claude-haiku
struct Tgt_005A0870 {
    void sub_005A00D0();
};

class Class_005A0870 {
public:
    void sub_005A0870();
    char pad0[0x18c];
    int m18c;
    int m190;
    char pad1[0x1e0 - 0x194];
    int m1e0[16];
};

void Class_005A0870::sub_005A0870() {
    if (m1e0[m18c] > m190) {
        m1e0[m18c] -= m190;
    }
    ((Tgt_005A0870*)((char*)this - 0x28))->sub_005A00D0();
}

