// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/HDRHandler.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::HDRHandler::vfunc_07 (0x006A8D80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRHandler::vfunc_07 (0x006A8D80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C4A4[];

namespace pure3d {

class HDRHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_07();
};

void* HDRHandler::vfunc_07()
{
    return DAT_0076C4A4;
}

}

// ============================================================================
// [VERIFIED] pure3d::HDRHandler::vfunc_09 (0x006A8D90, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 when its argument is 0x19, else 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A8D90.cpp --va 0x006A8D90 --bin pc --match sub_006A8D90
// bin: pc
// va: 0x006A8D90
// what: Returns 1 when its argument is 0x19, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A8D90
{
public:
    int sub_006A8D90(int value);
};

int Class_006A8D90::sub_006A8D90(int value)
{
    return value == 0x19;
}

// ============================================================================
// [VERIFIED] pure3d::HDRHandler::vfunc_16 (0x006A9570, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A9570
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// pure3d::HDRHandler::vfunc_16 (PC 0x006A9570, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006A95B0();
};

extern "C" char DAT_0076C4AC[];
extern "C" int DAT_00859CCC;
extern "C" unsigned char DAT_00859CD0;
extern "C" char sub_0072E970[];
extern "C" void __cdecl sub_0070276E(int);

namespace pure3d {

class HDRHandler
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void* vfunc_16();
};

void* HDRHandler::vfunc_16()
{
    if (!(DAT_00859CD0 & 1)) {
        *(int*)&DAT_00859CD0 |= 1;
        ((Object*)(int)&DAT_00859CCC)->sub_006A95B0();
        DAT_00859CCC = (int)DAT_0076C4AC;
        sub_0070276E((int)sub_0072E970);
    }
    return &DAT_00859CCC;
}

}

