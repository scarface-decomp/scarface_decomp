// verify: python portal/verify.py reports/to_submit/pc_0053C1D0.cpp --va 0x0053C1D0 --bin pc --match '??0Cmd_Flee@AICommands@@'
// bin: pc
// va: 0x0053C1D0
// what: Makes a flee command.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 3
// tool: claude-opus-5-5

namespace AICommands
{
    class AICommand
    {
    public:
        AICommand(int kind) : m_Kind(kind) {}
        virtual void vfunc_00();
        int m_Kind;                     // +0x04
    };

    class Cmd_Flee : public AICommand
    {
    public:
        Cmd_Flee(int h, int b, int r);
        virtual void vfunc_00();
        int m_Field08;
        int m_Field0C;
        int m_Field10;
        int m_Field14;
        int m_Field18;
        int m_Field1C;
    };
}

AICommands::Cmd_Flee::Cmd_Flee(int h, int b, int r)
    : AICommand(5), m_Field08(h), m_Field18(b)
{
    m_Field1C = r;
    m_Field14 = 0;
    m_Field10 = 0;
    m_Field0C = 0;
}
