// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/EnvironmentObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] EnvironmentObject::vfunc_00 (0x005DFF40, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// EnvironmentObject::vfunc_00 (0x005DFF40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082A8B4[];

class EnvironmentObject
{
public:
    virtual void* vfunc_00();
};

void* EnvironmentObject::vfunc_00()
{
    return DAT_0082A8B4;
}

// ============================================================================
// [VERIFIED] EnvironmentObject::vfunc_01 (0x005DFF70, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// EnvironmentObject::vfunc_01 (0x005DFF70, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005DFF30(void);
extern "C" void __cdecl sub_0043CE70(int);

class EnvironmentObject
{
public:
    virtual void vfunc_00();
    virtual EnvironmentObject* vfunc_01(int a1);
};

EnvironmentObject* EnvironmentObject::vfunc_01(int a1)
{
    sub_005DFF30();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] EnvironmentObject::vfunc_04 (0x005DFF90, 90 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably submits this object's stored value and colour to the rendering helpers.
// ============================================================================
// bin: pc
// va: 0x005DFF90
// what: Probably submits this object's stored value and colour to the rendering helpers.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py reports/to_submit/pc_005DFF90.cpp --va 0x005DFF90 --bin pc --match 'sub_005DFF90@Class_005DFF90'
struct Big_005DFF90
{
    int m_Data[80]; // 0x140 bytes
};

struct tColour_005DFF90
{
    unsigned int c;
    tColour_005DFF90(int r, int g, int b)
    {
        c = ((((-1 << 8) | r) << 8) | g) << 8 | b;
    }
};

extern "C" void __cdecl sub_004641B0(Big_005DFF90 arg);
extern "C" void __cdecl sub_00461E20(tColour_005DFF90 arg);

class Class_005DFF90
{
public:
    void sub_004444D0(int a1);
    void sub_005DFF90(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x20];
    Big_005DFF90 m_Field30; // +0x30 .. +0x170
    int m_Field170; // +0x170
    int m_Field174; // +0x174
    int m_Field178; // +0x178
};

void Class_005DFF90::sub_005DFF90(int a1)
{
    sub_004444D0(a1);
    m_Field30.m_Data[0] = m_Field0C;
    sub_004641B0(m_Field30);
    sub_00461E20(tColour_005DFF90(m_Field170, m_Field174, m_Field178));
}

