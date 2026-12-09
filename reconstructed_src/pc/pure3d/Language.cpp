// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Language.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Language::vfunc_03 (0x006A4200, 68 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Resets the object by freeing its three held buffers and running the base cleanup, freeing the object when flagged.
// ============================================================================
// bin: pc
// va: 0x006A4200
// what: Resets the object by freeing its three held buffers and running the base cleanup, freeing the object when flagged.
// how: read
// tool: claude-haiku
extern "C" char DAT_0076BE08[];
extern "C" void __cdecl OperatorDelete(int);
extern "C" void __cdecl sub_006E9810(int);

class Class_006A4200
{
public:
    Class_006A4200* sub_006A4200(int a1);
    void sub_0043D6E0();
    int m_Field00;
    char m_pad04[0x14];
    int m_Field18;
    int m_Field1C;
    int m_Field20;
};

Class_006A4200* Class_006A4200::sub_006A4200(int a1)
{
    int t = m_Field18;
    m_Field00 = (int)DAT_0076BE08;
    OperatorDelete(t);
    OperatorDelete(m_Field1C);
    OperatorDelete(m_Field20);
    sub_0043D6E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

