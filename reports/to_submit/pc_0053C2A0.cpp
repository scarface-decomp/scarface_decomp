// verify: python portal/verify.py reports/to_submit/pc_0053C2A0.cpp --va 0x0053C2A0 --bin pc --match '??0Cmd_FollowPath@AICommands@@'
// bin: pc
// va: 0x0053C2A0
// what: Makes a follow-path command.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 5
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

    class Cmd_FollowPath : public AICommand
    {
    public:
        Cmd_FollowPath(int a, int b, bool c, bool d, bool e, bool f, bool g);
        virtual void vfunc_00();
        int m_Field08;
        int m_Field0C;
        int m_Field10;
        bool m_Field14;
        bool m_Field15;
        bool m_Field16;
        bool m_Field17;
        bool m_Field18;
        bool m_Field19;
    };
}

AICommands::Cmd_FollowPath::Cmd_FollowPath(int a, int b, bool c, bool d, bool e, bool f, bool g)
    : AICommand(7), m_Field08(a), m_Field0C(0), m_Field10(b), m_Field14(c), m_Field15(d), m_Field16(e), m_Field17(f),
      m_Field18(g), m_Field19(false)
{
}
