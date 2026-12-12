// verify: python portal/verify.py reports/to_submit/pc_005471D0.cpp --va 0x005471D0 --bin pc --match '??0Wait_DistanceFromPosition@AICommandWaits@@'
// bin: pc
// va: 0x005471D0
// what: Makes a wait-for-distance-from-a-point command.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 8
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        float x, y, z;
    };
}

namespace AICommandWaits
{
    class AICommandWait
    {
    public:
        AICommandWait(int kind) : m_Kind(kind) {}
        virtual void vfunc_00();
        int m_Kind;                     // +0x04
    };

    class Wait_DistanceFromPosition : public AICommandWait
    {
    public:
        Wait_DistanceFromPosition(int a, const math::Vector& position, float range, bool flag);
        virtual void vfunc_00();
        int m_Field08;                  // +0x08
        math::Vector m_Position;        // +0x0C
        float m_Range;                  // +0x18
        bool m_Flag;                    // +0x1C
    };
}

AICommandWaits::Wait_DistanceFromPosition::Wait_DistanceFromPosition(int a, const math::Vector& position, float range, bool flag)
    : AICommandWait(6), m_Field08(a), m_Position(position), m_Range(range), m_Flag(flag)
{
}
