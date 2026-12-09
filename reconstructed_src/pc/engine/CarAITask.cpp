// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CarAITask.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask::vfunc_00 (0x005546E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_00 (0x005546E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824ED4[];

class CarAITask
{
public:
    virtual void* vfunc_00();
};

void* CarAITask::vfunc_00()
{
    return DAT_00824ED4;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_01 (0x005546F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_01 (0x005546F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005546D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class CarAITask
{
public:
    virtual void vfunc_00();
    virtual CarAITask* vfunc_01(int a1);
};

CarAITask* CarAITask::vfunc_01(int a1)
{
    sub_005546D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_29 (0x00554710, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Applies the given target to this object, updating its stored links and copying a value from the target when one is set.
// ============================================================================
// bin: pc
// va: 0x00554710
// what: Applies the given target to this object, updating its stored links and copying a value from the target when one is set.
// how: read
// tool: claude-haiku
class Mgr_00559380 { public: void sub_00559380(int); };
class Mem_004BF5B0 { public: void sub_004BF5B0(int); };

class Class_00554710
{
public:
    void sub_00554710(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void Class_00554710::sub_00554710(int a1)
{
    ((Mgr_00559380*)this)->sub_00559380(a1);
    ((Mem_004BF5B0*)&m_Field2C)->sub_004BF5B0(a1);
    if (a1) {
        ((Mem_004BF5B0*)&m_Field28)->sub_004BF5B0(*(int*)(a1 + 0xcc));
        return;
    }
    ((Mem_004BF5B0*)&m_Field28)->sub_004BF5B0(0);
}

