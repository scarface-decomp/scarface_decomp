// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/EffectsTemplate.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] EffectsTemplate::vfunc_00 (0x00615CF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// EffectsTemplate::vfunc_00 (0x00615CF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082CF24[];

class EffectsTemplate
{
public:
    virtual void* vfunc_00();
};

void* EffectsTemplate::vfunc_00()
{
    return DAT_0082CF24;
}

// ============================================================================
// [VERIFIED] EffectsTemplate::vfunc_11 (0x00615F00, 272 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00615F00
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_00615F00 (PC 0x00615F00, 272 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00462340(int);
extern "C" int __cdecl sub_004643B0(int, int);

class Class_00615F00
{
public:
    int sub_00615F00();
};

int Class_00615F00::sub_00615F00()
{
    int r_eax, r_esi;

    r_esi = (int)this;
    *(bool*)(r_esi + 34) = false;
    if (*(int*)(r_esi + 96)) {
        sub_00462340(r_esi + 96);
        *(int*)(r_esi + 96) = 0;
    }
    if (*(int*)(r_esi + 100)) {
        sub_00462340(r_esi + 100);
        *(int*)(r_esi + 100) = 0;
    }
    if (*(int*)(r_esi + 104)) {
        sub_00462340(r_esi + 104);
        *(int*)(r_esi + 104) = 0;
    }
    if (*(int*)(r_esi + 108)) {
        sub_00462340(r_esi + 108);
        *(int*)(r_esi + 108) = 0;
    }
    if (*(int*)(r_esi + 112)) {
        sub_00462340(r_esi + 112);
        *(int*)(r_esi + 112) = 0;
    }
    r_eax = *(int*)(r_esi + 76);
    if (r_eax) {
        sub_004643B0(0, r_eax);
    }
    r_eax = *(int*)(r_esi + 80);
    if (r_eax) {
        sub_004643B0(1, r_eax);
    }
    r_eax = *(int*)(r_esi + 84);
    if (r_eax) {
        sub_004643B0(2, r_eax);
    }
    r_eax = *(int*)(r_esi + 88);
    if (r_eax) {
        sub_004643B0(3, r_eax);
    }
    r_eax = *(int*)(r_esi + 92);
    if (r_eax) {
        r_eax = sub_004643B0(4, r_eax);
    }
    if (*(int*)(r_esi + 64)) {
        r_eax = sub_00462340(r_esi + 124);
        *(int*)(r_esi + 124) = 0;
    }
    if (*(int*)(r_esi + 72)) {
        r_esi += 132;
        r_eax = sub_00462340(r_esi);
        *(int*)r_esi = 0;
    }
    return r_eax;
}

