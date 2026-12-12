// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_Tunable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_Tunable::vfunc_01 (0x00543250, 66 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Loads one or two values from the table entry for this object's index, offset by a base from the given manager.
// ============================================================================
// bin: pc
// va: 0x00543250
// what: Loads one or two values from the table entry for this object's index, offset by a base from the given manager.
// how: read
// tool: claude-haiku
struct Ent_00543250 { int x; int a; int b; };
extern "C" Ent_00543250 DAT_00745390[];

class Mgr_00543250
{
public:
    int sub_00574010();
};

class Class_00543250
{
public:
    void sub_00543250(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void Class_00543250::sub_00543250(int a1, int a2)
{
    int r = ((Mgr_00543250*)a2)->sub_00574010();
    Ent_00543250* e = &DAT_00745390[m_Field08];
    int p = e->a + r;
    int edi = 0;
    if (e->b) {
        edi = e->b + r;
    }
    m_Field0C = *(int*)p;
    if (edi) {
        m_Field10 = *(int*)edi;
    }
}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_Tunable::vfunc_03 (0x005432A0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Puts the saved tunable values back.
// ============================================================================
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

