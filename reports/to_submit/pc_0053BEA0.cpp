// verify: python portal/verify.py reports/to_submit/pc_0053BEA0.cpp --va 0x0053BEA0 --bin pc --match '??0Cmd_CarFleeToDestination@AICommands@@'
// bin: pc
// va: 0x0053BEA0
// what: Makes a flee-to-destination car command from a destination point.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 1
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        float x, y, z;
    };
}

namespace AICommands
{
    class AICommand
    {
    public:
        AICommand() : m_Kind(0) {}
        virtual void vfunc_00();
        int m_Kind;                     // +0x04
    };

    class Cmd_CarFleeToDestination : public AICommand
    {
    public:
        Cmd_CarFleeToDestination(math::Vector destination);
        virtual void vfunc_00();
        math::Vector m_Destination;     // +0x08
    };
}

AICommands::Cmd_CarFleeToDestination::Cmd_CarFleeToDestination(math::Vector destination)
    : m_Destination(destination)
{
}
