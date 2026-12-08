// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDCashReadout.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_60 (0x005CF720, 40 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Copies a fixed value into one field and another value into a second field of this object.
// ============================================================================
// bin: pc
// va: 0x005CF720
// what: Copies a fixed value into one field and another value into a second field of this object.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001A6400 (0x001A6400), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005CF720 (0x005CF720, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0074C928[];
extern "C" void __cdecl sub_006DE9B0(int, int, int);

class Class_005CF720
{
public:
    void sub_005CF720();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

void Class_005CF720::sub_005CF720()
{
    sub_006DE9B0((int)(&m_Field6C), (int)DAT_0074C928, 4);
    sub_006DE9B0((int)this + 112, (int)DAT_0072FC64, 4);
}

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_00 (0x005CFD00, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCashReadout::vfunc_00 (0x005CFD00, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829740[];

class HUDCashReadout
{
public:
    virtual void* vfunc_00();
};

void* HUDCashReadout::vfunc_00()
{
    return DAT_00829740;
}

// ============================================================================
// [VERIFIED] HUDCashReadout::vfunc_01 (0x005CFD10, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCashReadout::vfunc_01 (0x005CFD10, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005CFE20(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDCashReadout
{
public:
    virtual void vfunc_00();
    virtual HUDCashReadout* vfunc_01(int a1);
};

HUDCashReadout* HUDCashReadout::vfunc_01(int a1)
{
    sub_005CFE20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

