// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PokerHUD.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PokerHUD::vfunc_00 (0x005BDEF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PokerHUD::vfunc_00 (0x005BDEF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082860C[];

class PokerHUD
{
public:
    virtual void* vfunc_00();
};

void* PokerHUD::vfunc_00()
{
    return DAT_0082860C;
}

// ============================================================================
// [VERIFIED] PokerHUD::vfunc_30 (0x005BE450, 124 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Steps a small cycling counter that plays a sound and updates the display on each change.
// ============================================================================
// bin: pc
// va: 0x005BE450
// what: Steps a small cycling counter that plays a sound and updates the display on each change.
// tool: claude-haiku
extern "C" char DAT_0074c92c[];
extern "C" void __cdecl sub_004A4500(int a);

struct Self {
    char pad00[0xf4];
    int mf4;
    int mf8;
    int mfc;
    int m100;
    int m104;
    void sub_005BE0B0(int a);
    void sub_005BE020();
};

extern "C" void __fastcall sub_005BE450(Self* self, int unused)
{
    switch (self->mf4) {
    case 0: {
        int a = self->mfc;
        int b = self->m100;
        if (a > b) {
            self->mfc = a - b;
            sub_004A4500((int)DAT_0074c92c);
        }
        self->sub_005BE020();
        return;
    }
    case 1: {
        int t = self->m104;
        if (t > 0) {
            t = t - 1;
            self->m104 = t;
        } else {
            self->m104 = 4;
        }
        self->sub_005BE0B0(self->m104);
        sub_004A4500((int)DAT_0074c92c);
        return;
    }
    default:
        return;
    }
}

// ============================================================================
// [VERIFIED] PokerHUD::vfunc_01 (0x005BF3E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PokerHUD::vfunc_01 (0x005BF3E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005BEC20(void);
extern "C" void __cdecl sub_0043CE70(int);

class PokerHUD
{
public:
    virtual void vfunc_00();
    virtual PokerHUD* vfunc_01(int a1);
};

PokerHUD* PokerHUD::vfunc_01(int a1)
{
    sub_005BEC20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

