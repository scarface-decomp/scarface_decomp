// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/VarietyStreamClient.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VarietyStreamClient::vfunc_01 (0x004BA300, 193 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004BA300
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_004BA300 (PC 0x004BA300, 193 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004B9E00(int, int, int);
    void sub_004BA220(int, int);
};

extern "C" int DAT_0081D640;
extern "C" void __cdecl sub_0043CE70(int);

class Class_004BA300
{
public:
    void sub_004BA300(int a1, int a2);
};

void Class_004BA300::sub_004BA300(int a1, int a2)
{
    int r_ecx, r_esi;

    r_ecx = (int)this;
    r_esi = 0;
    if (a2) {
        r_esi = a2;
    }
    switch (a1) {
    case 1:
        r_ecx = DAT_0081D640;
        ((Object*)r_ecx)->sub_004B9E00((int)this, r_esi, 1);
        return;
    case 9:
        r_ecx = DAT_0081D640;
        ((Object*)r_ecx)->sub_004B9E00((int)this, r_esi, 4);
        return;
    case 7:
        r_ecx = DAT_0081D640;
        ((Object*)r_ecx)->sub_004B9E00((int)this, r_esi, 2);
        return;
    case 10:
    case 11:
        r_ecx = DAT_0081D640;
        ((Object*)r_ecx)->sub_004BA220((int)this, r_esi);
        return;
    case 13:
        sub_0043CE70((int)this);
    case 8:
        r_ecx = DAT_0081D640;
        ((Object*)r_ecx)->sub_004B9E00((int)this, r_esi, 3);
    default:
        goto L_90;
    }
L_90:
    ;
}

