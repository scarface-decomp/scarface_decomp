// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_ExecScript.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_ExecScript::vfunc_00 (0x00543870, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_ExecScript::vfunc_00 (0x00543870, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00542D20(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommandMods {

class Mod_ExecScript
{
public:
    virtual Mod_ExecScript* vfunc_00(int a1);
};

Mod_ExecScript* Mod_ExecScript::vfunc_00(int a1)
{
    sub_00542D20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_ExecScript::vfunc_01 (0x00543890, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs the modifier script text, or formats it with a number first.
// ============================================================================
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

