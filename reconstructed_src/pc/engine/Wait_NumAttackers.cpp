// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_NumAttackers.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_NumAttackers::vfunc_01 (0x00547B10, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Whether the number of attackers is below, or at least, the count.
// ============================================================================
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

