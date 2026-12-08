// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AttractPointTemplateGroup.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AttractPointTemplateGroup::vfunc_00 (0x005181C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AttractPointTemplateGroup::vfunc_00 (0x005181C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082405C[];

class AttractPointTemplateGroup
{
public:
    virtual void* vfunc_00();
};

void* AttractPointTemplateGroup::vfunc_00()
{
    return DAT_0082405C;
}

// ============================================================================
// [VERIFIED] AttractPointTemplateGroup::vfunc_13 (0x00519340, 35 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Notifies one global object at a sub-offset and another global object through a virtual call, passing this object.
// ============================================================================
// bin: pc
// va: 0x00519340
// what: Notifies one global object at a sub-offset and another global object through a virtual call, passing this object.
// tool: claude-haiku
extern "C" int __cdecl GetInstance(void);
extern "C" int __cdecl sub_00517A40(void);

struct Object_00519340
{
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(int a1);
};

class Class_00519340
{
public:
    void sub_00519340();
};

void Class_00519340::sub_00519340()
{
    ((Object_00519340*)((char*)GetInstance() + 0x80))->vfunc_29((int)this);
    ((Object_00519340*)sub_00517A40())->vfunc_29((int)this);
}

