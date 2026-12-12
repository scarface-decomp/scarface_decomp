// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_CarFleeToDestination.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_CarFleeToDestination::vfunc_01 (0x0053BED0, 88 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Starts the car flee: the slot-1 behaviour in mode 7 with the destination.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0053BED0.cpp --va 0x0053BED0 --bin pc --match '?vfunc_01@Cmd_CarFleeToDestination@AICommands@@'
// bin: pc
// va: 0x0053BED0
// what: Starts the car flee: the slot-1 behaviour in mode 7 with the destination.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 1
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
        float x, y, z;
    };
}

class Class_00554A60
{
public:
    void sub_00554A60(int mode);
    void SetDestination(math::Vector destination)
    {
        m_Field7C = true;
        m_Destination = destination;
    }
    char m_pad00[0x34];
    math::Vector m_Destination;     // +0x34
    char m_pad40[0x7C - 0x40];
    bool m_Field7C;                 // +0x7C
};

class Class_00575620
{
public:
    int sub_00575620();
};

Class_00554A60* __cdecl sub_00542360(Class_00575620* character, bool make);     // the slot-1 behaviour

namespace AICommands
{
    class Cmd_CarFleeToDestination
    {
    public:
        virtual void vfunc_00();
        virtual void vfunc_01(int a, Class_00575620* character);
        int m_Kind;
        math::Vector m_Destination;     // +0x08
    };
}

void AICommands::Cmd_CarFleeToDestination::vfunc_01(int a, Class_00575620* character)
{
    if (character->sub_00575620() != 1)
        return;
    Class_00554A60* behaviour = sub_00542360(character, true);
    behaviour->sub_00554A60(7);
    behaviour->SetDestination(m_Destination);
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_CarFleeToDestination::vfunc_04 (0x0053BF30, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0053BF30.cpp --va 0x0053BF30 --bin pc --match 'vfunc_04@Cmd_CarFleeToDestination@AICommands@@|vfunc_04@Cmd_CarFleeToDestination@AICommands@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053BF30
// unit: same source as xb 0x0012E420 (AICommands::Cmd_CarFleeToDestination::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_CarFleeToDestination::vfunc_04 (Proto 0x001125B0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_CarFleeToDestination::vfunc_04 (Proto 0x0012E420, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00575620();
};

extern "C" int __cdecl sub_00542360(int, int);

namespace AICommands {

class Cmd_CarFleeToDestination
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04(int a1, int a2);
};

bool Cmd_CarFleeToDestination::vfunc_04(int a1, int a2)
{
    if (((Object*)a2)->sub_00575620() != 1) {
        return true;
    }
    return !*(bool*)(sub_00542360(a2, 1) + 124);
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_CarFleeToDestination::vfunc_00 (0x0053CF30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_CarFleeToDestination::vfunc_00 (0x0053CF30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0053CF50(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommands {

class Cmd_CarFleeToDestination
{
public:
    virtual Cmd_CarFleeToDestination* vfunc_00(int a1);
};

Cmd_CarFleeToDestination* Cmd_CarFleeToDestination::vfunc_00(int a1)
{
    sub_0053CF50();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

