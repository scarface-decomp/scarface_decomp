// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VarietyFileBank.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_00 (0x004B9960, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFileBank::vfunc_00 (0x004B9960, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081D64C[];

class VarietyFileBank
{
public:
    virtual void* vfunc_00();
};

void* VarietyFileBank::vfunc_00()
{
    return DAT_0081D64C;
}

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_04 (0x004B9980, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004B9980
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_004B9980 (PC 0x004B9980, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004422E0(int);
extern "C" int __cdecl sub_004B72C0(int, int, int, int, int, int, int);

class Class_004B9980
{
public:
    void sub_004B9980(int a1);
    int sub_00673C00();
    char m_pad00[0x40];
    int m_Field40; // +0x40
};

void Class_004B9980::sub_004B9980(int a1)
{
    sub_004422E0(a1);
    m_Field40 = sub_004B72C0(sub_00673C00(), 4, 0, 0, 0, 0, 1);
}

// ============================================================================
// [VERIFIED] VarietyFileBank::vfunc_01 (0x004BA010, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFileBank::vfunc_01 (0x004BA010, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B9970(void);
extern "C" void __cdecl sub_0043CE70(int);

class VarietyFileBank
{
public:
    virtual void vfunc_00();
    virtual VarietyFileBank* vfunc_01(int a1);
};

VarietyFileBank* VarietyFileBank::vfunc_01(int a1)
{
    sub_004B9970();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

