// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/EffectQueue.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::prop::EffectQueue::vfunc_03 (0x0067D2D0, 75 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Tears down the object by cleaning up each entry and freeing its buffer, and the object itself when flagged.
// ============================================================================
// bin: pc
// va: 0x0067D2D0
// what: Tears down the object by cleaning up each entry and freeing its buffer, and the object itself when flagged.
// how: read
// tool: gemini-4 (high effort)
extern "C" char DAT_00769948[];
extern "C" void __cdecl OperatorDelete(int);
extern "C" void __cdecl sub_006E9810(void*);

class Class_0067D2D0
{
public:
    Class_0067D2D0* sub_0067D2D0(int a1);
    void sub_0067C470(int idx);
    void sub_0043D6E0();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_0067D2D0* Class_0067D2D0::sub_0067D2D0(int a1)
{
    m_Field00 = (int)DAT_00769948;
    for (int i = 0; i < m_Field0C; ++i) {
        sub_0067C470(i);
    }
    OperatorDelete(m_Field10);
    sub_0043D6E0();
    if (a1 & 1) {
        sub_006E9810(this);
    }
    return this;
}

