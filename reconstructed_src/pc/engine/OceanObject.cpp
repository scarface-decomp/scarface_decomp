// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/OceanObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] OceanObject::vfunc_00 (0x005E0120, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_00 (0x005E0120, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082A8E0[];

class OceanObject
{
public:
    virtual void* vfunc_00();
};

void* OceanObject::vfunc_00()
{
    return DAT_0082A8E0;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_64 (0x005E0220, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably writes a member value to the first output and a default vector to the second, then returns the second.
// ============================================================================
// bin: pc
// va: 0x005E0220
// what: Probably writes a member value to the first output and a default vector to the second, then returns the second.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_005E0220.cpp --va 0x005E0220 --bin pc --match 'sub_005E0220' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x001CC370 (sub_001CC370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E0220 (0x001CC370, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    float sub_00689710(int, int, int);
};

class Class_005E0220
{
public:
    int sub_005E0220(int a1, int a2, int a3, int a4);
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
};

int Class_005E0220::sub_005E0220(int a1, int a2, int a3, int a4)
{
    if (m_FieldB0) {
        *(float*)a3 = m_FieldB0->sub_00689710(a1, a2, 16);
    } else {
        *(int*)a3 = 0;
    }
    *(int*)a4 = 0;
    *(int*)(a4 + 4) = 0x3F800000;
    *(int*)(a4 + 8) = 0;
    return a4;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_01 (0x005E0340, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_01 (0x005E0340, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E01B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class OceanObject
{
public:
    virtual void vfunc_00();
    virtual OceanObject* vfunc_01(int a1);
};

OceanObject* OceanObject::vfunc_01(int a1)
{
    sub_005E01B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

