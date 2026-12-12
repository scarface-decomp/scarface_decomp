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
