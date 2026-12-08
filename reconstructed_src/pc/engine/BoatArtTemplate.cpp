// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BoatArtTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatArtTemplate::vfunc_00 (0x0061BE10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatArtTemplate::vfunc_00 (0x0061BE10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D4A4[];

class BoatArtTemplate
{
public:
    virtual void* vfunc_00();
};

void* BoatArtTemplate::vfunc_00()
{
    return DAT_0082D4A4;
}

// ============================================================================
// [VERIFIED] BoatArtTemplate::vfunc_01 (0x0061BE40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatArtTemplate::vfunc_01 (0x0061BE40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061BE00(void);
extern "C" void __cdecl sub_0043CE70(int);

class BoatArtTemplate
{
public:
    virtual void vfunc_00();
    virtual BoatArtTemplate* vfunc_01(int a1);
};

BoatArtTemplate* BoatArtTemplate::vfunc_01(int a1)
{
    sub_0061BE00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatArtTemplate::vfunc_04 (0x0061C050, 30 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneArtTemplate::vfunc_04 (PC 0x0061B650), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x0061C050
// what: Runs a base routine, then a follow-up routine when the object's flag is set.
// tool: claude-haiku
extern "C" void __stdcall sub_0062A260(int);

class Class_0061C050
{
public:
    void sub_0061C050(int a1);
    void sub_0061BE60();
    char m_pad00[0x22];
    bool m_Field22; // +0x22
};

void Class_0061C050::sub_0061C050(int a1)
{
    sub_0062A260(a1);
    if (m_Field22) {
        sub_0061BE60();
    }
}

// ============================================================================
// [VERIFIED] BoatArtTemplate::vfunc_10 (0x0061C070, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LoadPackage::vfunc_06 (0x001C63F0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatArtTemplate::vfunc_10 (0x0061C070, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062A470(void);

class BoatArtTemplate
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
    void sub_0061BE60();
};

void BoatArtTemplate::vfunc_10()
{
    sub_0062A470();
    sub_0061BE60();
}

