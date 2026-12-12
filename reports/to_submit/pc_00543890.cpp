// verify: python portal/verify.py reports/to_submit/pc_00543890.cpp --va 0x00543890 --bin pc --match '?vfunc_01@Mod_ExecScript@AICommandMods@@'
// bin: pc
// va: 0x00543890
// what: Runs the modifier script text, or formats it with a number first.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 2
// tool: claude-opus-5-5

namespace Con
{
    const char* __cdecl evaluate(const char* text, int a2, int a3, int a4, int a5);
}
const char* __cdecl sub_00491A70(const char* format, ...);

struct Class_00543890_Arg
{
    char m_pad00[0x10];
    int m_Field10;
};

namespace AICommandMods
{
    class Mod_ExecScript
    {
    public:
        virtual void vfunc_00();
        virtual const char* vfunc_01(int a, Class_00543890_Arg* c);
        int m_Kind;                     // +0x04
        const char* m_Script;           // +0x08
        bool m_Field0C;                 // +0x0C
    };
}

const char* AICommandMods::Mod_ExecScript::vfunc_01(int a, Class_00543890_Arg* c)
{
    if (m_Field0C)
        return sub_00491A70("%d.%s", c->m_Field10, m_Script);
    return Con::evaluate(m_Script, 0, 0, 0, -1);
}
