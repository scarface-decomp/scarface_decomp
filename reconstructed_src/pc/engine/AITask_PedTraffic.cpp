// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_PedTraffic.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_39 (0x005115E0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005115E0
// what: Asks the part at +0x1B0 of the object 0x0050D6B0 finds for this task (0x00570BC0) and returns its answer.
// tool: Claude Fable 5.2

// AITask_PedTraffic::vfunc_39 (PC 0x005115E0, 16 bytes)
class Class_005115E0_Part
{
public:
    int sub_00570BC0();
};

struct Class_005115E0_Owner
{
    char m_pad00[0x1B0];
    Class_005115E0_Part m_Field1B0;   // +0x1B0
};

class AITask_PedTraffic
{
public:
    int vfunc_39();
    Class_005115E0_Owner* sub_0050D6B0();
};

int AITask_PedTraffic::vfunc_39()
{
    Class_005115E0_Owner* owner = sub_0050D6B0();
    return owner->m_Field1B0.sub_00570BC0();
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_37 (0x005118E0, 41 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls a reset routine on a linked component and sends a command to another object.
// ============================================================================
// bin: pc
// va: 0x005118E0
// what: Calls a reset routine on a linked component and sends a command to another object.
// tool: claude-haiku
class Inner_005118E0
{
public:
    void sub_00520BF0();
};

class Other_005118E0
{
public:
    void sub_005708F0(int);
};

class Class_005118E0
{
public:
    Inner_005118E0* sub_0050D6C0();
    Other_005118E0* sub_0050D6B0();
    void sub_005118E0();
};

void Class_005118E0::sub_005118E0()
{
    Inner_005118E0* a = (Inner_005118E0*)this->sub_0050D6C0();
    Inner_005118E0* c = *(Inner_005118E0**)((char*)a + 0x154);
    c->sub_00520BF0();
    Other_005118E0* b = this->sub_0050D6B0();
    ((Other_005118E0*)((char*)b + 0x1b0))->sub_005708F0(0);
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_41 (0x00511910, 29 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sends a command to a sub-object and then runs a follow-up routine.
// ============================================================================
// bin: pc
// va: 0x00511910
// what: Sends a command to a sub-object and then runs a follow-up routine.
// tool: claude-haiku
class Inner_00511910
{
public:
    void sub_005708F0(int a1);
};

class Outer_00511910
{
public:
    char m_pad00[0x1b0];
    Inner_00511910 m_1b0;
};

class Class_00511910
{
public:
    void sub_00511910();
    Outer_00511910* sub_0050D6B0();
    void sub_0050D6C0();
};

void Class_00511910::sub_00511910()
{
    Outer_00511910* o = sub_0050D6B0();
    o->m_1b0.sub_005708F0(0);
    sub_0050D6C0();
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_00 (0x00512190, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_PedTraffic::vfunc_00 (0x00512190, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008243CC[];

class AITask_PedTraffic
{
public:
    virtual void* vfunc_00();
};

void* AITask_PedTraffic::vfunc_00()
{
    return DAT_008243CC;
}

// ============================================================================
// [VERIFIED] AITask_PedTraffic::vfunc_01 (0x005121A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_PedTraffic::vfunc_01 (0x005121A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005121C0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_PedTraffic
{
public:
    virtual void vfunc_00();
    virtual AITask_PedTraffic* vfunc_01(int a1);
};

AITask_PedTraffic* AITask_PedTraffic::vfunc_01(int a1)
{
    sub_005121C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

