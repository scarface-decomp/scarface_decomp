// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageOptions.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 6 functions matched (33.33%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_00 (0x005E41D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageOptions::vfunc_00 (0x005E41D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082AB20[];

class PauseMenuPageOptions
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageOptions::vfunc_00()
{
    return DAT_0082AB20;
}

// ============================================================================
// [VERIFIED] PauseMenuPageOptions::vfunc_63 (0x005E4240, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably passes a looked-up entry value to a message and plays a related sound.
// ============================================================================
// bin: pc
// va: 0x005E4240
// what: Probably passes a looked-up entry value to a message and plays a related sound.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_005E4240.cpp --va 0x005E4240 --bin pc --match 'sub_005E4240'
// bin: pc
// va: 0x005E4240
// unit: byte twin of xb 0x001CC600 (sub_001CC600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E4240 (0x001CC600, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
};

extern "C" char DAT_0074C92C[];
extern "C" char DAT_00758CE8[];
extern "C" void __cdecl sub_00491A70(int, int);
extern "C" void __cdecl sub_004A4500(int);

class Class_005E4240
{
public:
    void sub_005E4240();
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

void Class_005E4240::sub_005E4240()
{
    if (m_Field68) {
        sub_00491A70((int)DAT_00758CE8, *(int*)(((Object*)m_Field68)->vfunc_07() + 8));
        sub_004A4500((int)DAT_0074C92C);
    }
}

