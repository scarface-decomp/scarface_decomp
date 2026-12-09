// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BoatAITask.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_00 (0x0054B120, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask::vfunc_00 (0x0054B120, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824DF8[];

class BoatAITask
{
public:
    virtual void* vfunc_00();
};

void* BoatAITask::vfunc_00()
{
    return DAT_00824DF8;
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_31 (0x0054B140, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BoatAITask::vfunc_31 (0x0013BFC0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask::vfunc_31 (0x0054B140, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
};

class BoatAITask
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
};

void BoatAITask::vfunc_31()
{
    ((Object*)(int)this + 44)->sub_004BF5B0(0);
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_01 (0x0054BBE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask::vfunc_01 (0x0054BBE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0054B130(void);
extern "C" void __cdecl sub_0043CE70(int);

class BoatAITask
{
public:
    virtual void vfunc_00();
    virtual BoatAITask* vfunc_01(int a1);
};

BoatAITask* BoatAITask::vfunc_01(int a1)
{
    sub_0054B130();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_29 (0x00557DD0, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Applies the given target to this object, storing a link and copying a value from the target into a second field.
// ============================================================================
// bin: pc
// va: 0x00557DD0
// what: Applies the given target to this object, storing a link and copying a value from the target into a second field.
// how: read
// tool: claude-haiku
class Mgr_00559380 { public: void sub_00559380(int); };
class Mem_004BF5B0 { public: void sub_004BF5B0(int); };

class Class_00557DD0
{
public:
    void sub_00557DD0(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void Class_00557DD0::sub_00557DD0(int a1)
{
    ((Mgr_00559380*)this)->sub_00559380(a1);
    ((Mem_004BF5B0*)&m_Field28)->sub_004BF5B0(a1);
    if (a1) {
        ((Mem_004BF5B0*)&m_Field2C)->sub_004BF5B0(*(int*)(a1 + 0xcc));
        return;
    }
    ((Mem_004BF5B0*)&m_Field2C)->sub_004BF5B0(0);
}

