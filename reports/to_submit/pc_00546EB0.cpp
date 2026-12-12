// verify: python portal/verify.py reports/to_submit/pc_00546EB0.cpp --va 0x00546EB0 --bin pc --match '??0Wait_AimingAtMe@AICommandWaits@@'
// bin: pc
// va: 0x00546EB0
// what: Builds an AI wait that lasts until someone is aiming at the character.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 7
// tool: claude-opus-5-5

namespace AICommandSequencer
{
// A wait in a command list. It has no table of its own.
class Wait
{
public:
    Wait(int a) : m_Kind(0), m_Field08(a), m_Field0C(0), m_Field10(0) {}
    int m_Kind;                         // +0x04
    int m_Field08;                      // +0x08
    int m_Field0C;                      // +0x0C
    int m_Field10;                      // +0x10
};
}

namespace AICommandWaits
{
class Wait_AimingAtMe : public AICommandSequencer::Wait
{
public:
    Wait_AimingAtMe(int a, int b);
    virtual void vfunc_00();
    virtual bool vfunc_01(int a, void* character);    // the test
    virtual void vfunc_02();
    int m_Field14;                      // +0x14
};

Wait_AimingAtMe::Wait_AimingAtMe(int a, int b)
    : AICommandSequencer::Wait(a), m_Field14(b)
{
}
}
