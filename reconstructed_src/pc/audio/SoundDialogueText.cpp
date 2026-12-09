// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SoundDialogueText.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SoundDialogueText::vfunc_12 (0x00483000, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_12 (0x00065430), which was matched first;
// its addresses and names were swapped for this function's.
// SoundDialogueText::vfunc_12 (0x00483000, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DA4;

class SoundDialogueText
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual int vfunc_12();
};

int SoundDialogueText::vfunc_12()
{
    return DAT_00811DA4;
}

// ============================================================================
// [VERIFIED] SoundDialogueText::vfunc_03 (0x00483040, 61 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_03 (PC 0x00481790), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x00483040
// what: Runs a setup step and, when the flag bit is set, sends the stored pointer plus an offset to a handler, returning itself.
// how: read
// tool: claude-haiku
extern "C" int DAT_00811DA4;
extern "C" void __cdecl sub_00483080(void);
extern "C" void __cdecl sub_006EE890(int, int);

class Class_00483040
{
public:
    int sub_00483040(int a1);
};

int Class_00483040::sub_00483040(int a1)
{
    int t;

    sub_00483080();
    if (a1 & 1) {
        t = DAT_00811DA4;
        if (t) {
            t = t + 4;
        } else {
            t = 0;
        }
        sub_006EE890(t, (int)this);
    }
    return (int)this;
}

