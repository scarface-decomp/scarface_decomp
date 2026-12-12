// verify: python portal/verify.py reports/to_submit/pc_00543210.cpp --va 0x00543210 --bin pc --match '??0Mod_Tunable@AICommandMods@@'
// bin: pc
// va: 0x00543210
// what: Makes a tunable modifier; an index out of range becomes 0x11.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 5
// tool: claude-opus-5-5

namespace AICommandMods
{
    class AICommandMod
    {
    public:
        AICommandMod(int kind) : m_Kind(kind) {}
        virtual void vfunc_00();
        int m_Kind;                     // +0x04
    };

    class Mod_Tunable : public AICommandMod
    {
    public:
        Mod_Tunable(int index, int value, bool flag);
        virtual void vfunc_00();
        int m_Index;                    // +0x08
        float m_Field0C;                // +0x0C
        int m_Field10;
        int m_Value;                    // +0x14
        bool m_Flag;                    // +0x18
    };
}

AICommandMods::Mod_Tunable::Mod_Tunable(int index, int value, bool flag)
    : AICommandMod(0x19), m_Value(value), m_Index(index), m_Field0C(-1.0f), m_Flag(flag)
{
    if (index <= 0 || index >= 0x15)
        m_Index = 0x11;
}
