// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISSequenceCueAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISSequenceCueAction::vfunc_03 (0x005918E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequenceCueAction::vfunc_03 (0x005918E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058FE60(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISSequenceCueAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISSequenceCueAction* vfunc_03(int a1);
};

NISSequenceCueAction* NISSequenceCueAction::vfunc_03(int a1)
{
    sub_0058FE60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISSequenceCueAction::vfunc_12 (0x005932D0, 111 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably steps a small state machine that waits for a check, runs a follow-up, and reports whether it is still running.
// ============================================================================
// bin: pc
// va: 0x005932D0
// what: Probably steps a small state machine that waits for a check, runs a follow-up, and reports whether it is still running.
// tool: claude-haiku
struct Unk_005932D0 {
    char pad_00[0xc]; /* off 0x0 */
    int unk0C;        /* off 0xc */
};

struct Unk_005932D0_2 {
    unsigned char sub_0043E090();
};

struct Unk_005932D0_4 {
    unsigned char sub_005688B0();
};

struct Unk_005932D0_3 {
    Unk_005932D0_4 *sub_00655AA0();
};

extern "C" Unk_005932D0_2 *DAT_0080ECF4;
extern "C" Unk_005932D0_3 *DAT_008251A8;
extern "C" void sub_00592930(int arg0);
extern "C" unsigned char sub_004B4B70();

extern "C" unsigned char __fastcall sub_005932D0(unsigned char *self, int unused, int arg) {
    Unk_005932D0 *obj = (Unk_005932D0 *)self;
    Unk_005932D0_2 *ptr = DAT_0080ECF4;
    if (obj->unk0C == 0) {
        if (!ptr->sub_0043E090()) {
            obj->unk0C = 1;
        }
    }
    int value = obj->unk0C;
    if (value == 1) {
        Unk_005932D0_4 *ptr2 = DAT_008251A8->sub_00655AA0();
        if (ptr2->sub_005688B0()) {
            sub_00592930(0);
        }
        obj->unk0C = 2;
        return 1;
    }
    if (value == 2) {
        if (sub_004B4B70()) {
            obj->unk0C = 3;
            return 0;
        }
    }
    return 1;
}

