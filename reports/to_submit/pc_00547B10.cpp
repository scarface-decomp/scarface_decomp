// verify: python portal/verify.py reports/to_submit/pc_00547B10.cpp --va 0x00547B10 --bin pc --match '?vfunc_01@Wait_NumAttackers@AICommandWaits@@'
// bin: pc
// va: 0x00547B10
// what: Whether the number of attackers is below, or at least, the count.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 10
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};

class CharacterObject : public ScriptObject
{
public:
    int sub_00576630();         // how many are attacking
};

ScriptObject* __cdecl sub_00443A30(unsigned int handle, int a2);

template <class T> inline T* LookUp(unsigned int handle)
{
    ScriptObject* object = sub_00443A30(handle, 0);
    return dynamic_cast<T*>(object);
}

namespace AICommandWaits
{
    class Wait_NumAttackers
    {
    public:
        virtual void vfunc_00();
        virtual bool vfunc_01(int a, int b);
        int m_Kind;
        int m_Field08;
        unsigned int m_Character;       // +0x0C
        int m_Count;                    // +0x10
        bool m_Below;                   // +0x14
    };
}

bool AICommandWaits::Wait_NumAttackers::vfunc_01(int a, int b)
{
    bool result = false;
    CharacterObject* character = LookUp<CharacterObject>(m_Character);
    if (character) {
        if (m_Below)
            result = character->sub_00576630() < m_Count;
        else
            result = character->sub_00576630() >= m_Count;
    }
    return result;
}
