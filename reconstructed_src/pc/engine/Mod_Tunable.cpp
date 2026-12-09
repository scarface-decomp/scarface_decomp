// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_Tunable.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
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

