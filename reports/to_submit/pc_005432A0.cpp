// verify: python portal/verify.py reports/to_submit/pc_005432A0.cpp --va 0x005432A0 --bin pc --match '?vfunc_03@Mod_Tunable@AICommandMods@@'
// bin: pc
// va: 0x005432A0
// what: Puts the saved tunable values back.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 5
// tool: claude-opus-5-5

struct Class_005432A0_Entry
{
    const char* m_Name;
    int m_FirstOffset;
    int m_SecondOffset;
};
extern Class_005432A0_Entry DAT_00745390[];     // the tunables table

class Class_00574010
{
public:
    char* sub_00574010();
};

namespace AICommandMods
{
    class Mod_Tunable
    {
    public:
        virtual void vfunc_00();
        virtual void vfunc_01();
        virtual void vfunc_02();
        virtual void vfunc_03(int a, Class_00574010* c);
        int m_Kind;                     // +0x04
        int m_Index;                    // +0x08
        int m_First;                    // +0x0C
        int m_Second;                   // +0x10
    };
}

void AICommandMods::Mod_Tunable::vfunc_03(int a, Class_00574010* c)
{
    char* base = c->sub_00574010();
    Class_005432A0_Entry& entry = DAT_00745390[m_Index];
    int* first = (int*)(base + entry.m_FirstOffset);
    int* second = 0;
    if (entry.m_SecondOffset)
        second = (int*)(base + entry.m_SecondOffset);
    *first = m_First;
    if (second)
        *second = m_Second;
}
