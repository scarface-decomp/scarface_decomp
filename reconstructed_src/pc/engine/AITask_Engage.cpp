// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_Engage.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_Engage::vfunc_37 (0x00513960, 74 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00513960
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_00513960 (PC 0x00513960, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FA500(int);
    void sub_004FB480(int, int);
    void sub_004FF480(int);
};

extern "C" int DAT_0080AC04;
extern "C" int __cdecl sub_00443A00(int);

class Class_00513960
{
public:
    void sub_00513960();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0xA4];
    int m_FieldCC; // +0xCC
};

void Class_00513960::sub_00513960()
{
    int t2;

    sub_00443A00(m_Field20);
    t2 = sub_00443A00(m_Field24);
    ((Object*)t2)->sub_004FB480(1, 0);
    m_FieldCC = *(int*)(DAT_0080AC04 + 44);
    ((Object*)t2)->sub_004FF480(0);
    ((Object*)t2)->sub_004FA500(10);
}

// ============================================================================
// [VERIFIED] AITask_Engage::vfunc_39 (0x005139B0, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005139B0
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_005139B0 (PC 0x005139B0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FB480(int, int);
    void sub_004FF480(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_005139B0
{
public:
    void sub_005139B0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x30];
    int m_Field58; // +0x58
};

void Class_005139B0::sub_005139B0()
{
    int t2;

    sub_00443A00(m_Field20);
    t2 = sub_00443A00(m_Field24);
    ((Object*)t2)->sub_004FB480(1, 0);
    ((Object*)t2)->sub_004FF480(0);
    m_Field58 = 0;
}

// ============================================================================
// [VERIFIED] AITask_Engage::vfunc_00 (0x00514C50, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Engage::vfunc_00 (0x00514C50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823DC8[];

class AITask_Engage
{
public:
    virtual void* vfunc_00();
};

void* AITask_Engage::vfunc_00()
{
    return DAT_00823DC8;
}

// ============================================================================
// [VERIFIED] AITask_Engage::vfunc_01 (0x00514F60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Engage::vfunc_01 (0x00514F60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00514C60(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_Engage
{
public:
    virtual void vfunc_00();
    virtual AITask_Engage* vfunc_01(int a1);
};

AITask_Engage* AITask_Engage::vfunc_01(int a1)
{
    sub_00514C60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

