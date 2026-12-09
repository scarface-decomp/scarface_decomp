// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/HelicopterObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterObject::vfunc_00 (0x00634840, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterObject::vfunc_00 (0x00634840, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082E3FC[];

class HelicopterObject
{
public:
    virtual void* vfunc_00();
};

void* HelicopterObject::vfunc_00()
{
    return DAT_0082E3FC;
}

// ============================================================================
// [VERIFIED] HelicopterObject::vfunc_01 (0x00634CB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterObject::vfunc_01 (0x00634CB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00634850(void);
extern "C" void __cdecl sub_0043CE70(int);

class HelicopterObject
{
public:
    virtual void vfunc_00();
    virtual HelicopterObject* vfunc_01(int a1);
};

HelicopterObject* HelicopterObject::vfunc_01(int a1)
{
    sub_00634850();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterObject::vfunc_74 (0x00634CD0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00634CD0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// sub_00634CD0 (PC 0x00634CD0, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_00634860
{
public:
    Class_00634860(int, int);
    char m_pad00[0x6EC];
};

class Class_00634CD0
{
public:
    void* sub_00634CD0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

void* Class_00634CD0::sub_00634CD0()
{
    return new Class_00634860((int)this, m_FieldAC);
}

