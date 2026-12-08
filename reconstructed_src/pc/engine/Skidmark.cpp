// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Skidmark.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::Skidmark::vfunc_01 (0x00476100, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00476100.cpp --va 0x00476100 --bin pc --match 'vfunc_01@Skidmark@renderer@@|vfunc_01@Skidmark@renderer@'
// bin: pc
// va: 0x00476100
// unit: byte twin of xb 0x0005A930 (renderer::Skidmark::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::Skidmark::vfunc_01 (0x0005A930, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00427260(int);
};

namespace renderer {

class Skidmark
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
};

void Skidmark::vfunc_01(int a1)
{
    ((Object*)a1)->sub_00427260((int)this + 1596);
}

}

// ============================================================================
// [VERIFIED] renderer::Skidmark::vfunc_02 (0x00476480, 54 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Fetches a vector from a sub-object and copies it into the output.
// ============================================================================
// bin: pc
// va: 0x00476480
// what: Fetches a vector from a sub-object and copies it into the output.
// tool: claude-haiku
struct Vec4
{
    float x;
    int y;
    int z;
    int w;
};

class Sub
{
public:
    void sub_004202D0(Vec4* p);
};

class Class_00476480
{
public:
    void sub_00476480(Vec4* a1);
    char m_pad00[0x63C];
};

void Class_00476480::sub_00476480(Vec4* a1)
{
    Vec4 tmp;
    ((Sub*)((char*)this + 0x63C))->sub_004202D0(&tmp);
    a1->x = tmp.x;
    a1->y = tmp.y;
    a1->z = tmp.z;
    a1->w = tmp.w;
}

