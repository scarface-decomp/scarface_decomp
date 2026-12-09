// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/PauseMenuPageControllerConfig.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageControllerConfig::vfunc_00 (0x005E2610, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageControllerConfig::vfunc_00 (0x005E2610, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082ABFC[];

class PauseMenuPageControllerConfig
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageControllerConfig::vfunc_00()
{
    return DAT_0082ABFC;
}

// ============================================================================
// [VERIFIED] PauseMenuPageControllerConfig::vfunc_65 (0x005E2650, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005E2650
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_005E2650 (PC 0x005E2650, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int, int);
};

struct Object
{
    void sub_004310C0(int, int, int);
};

extern "C" char DAT_00757D64[];
extern "C" char DAT_00757EC8[];
extern "C" int __cdecl sub_00430570(void);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);

class Class_005E2650
{
public:
    void sub_005E2650();
    char m_pad00[0x68];
    Field68* m_Field68; // +0x68
};

void Class_005E2650::sub_005E2650()
{
    if (m_Field68) {
        m_Field68->vfunc_06(0, (int)DAT_00757D64);
    }
    sub_004922D0((int)DAT_00757EC8, 0, 0, 0, -1);
    ((Object*)sub_00430570())->sub_004310C0(208, 5, 0);
}

