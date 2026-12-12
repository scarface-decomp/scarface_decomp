// verify: python portal/verify.py reports/to_submit/pc_00542DC0.cpp --va 0x00542DC0 --bin pc --match '??0Mod_Face@AICommandMods@@'
// bin: pc
// va: 0x00542DC0
// what: Makes a face-towards modifier from a point.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 3
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        float x, y, z;
    };
}

namespace AICommandMods
{
    class AICommandMod
    {
    public:
        AICommandMod(int kind) : m_Kind(kind) {}
        virtual void vfunc_00();
        int m_Kind;                     // +0x04
    };

    class Mod_Face : public AICommandMod
    {
    public:
        Mod_Face(const math::Vector& target);
        virtual void vfunc_00();
        int m_Field08;                  // +0x08
        math::Vector m_Target;          // +0x0C
    };
}

AICommandMods::Mod_Face::Mod_Face(const math::Vector& target)
    : AICommandMod(0x0C), m_Field08(0), m_Target(target)
{
}
