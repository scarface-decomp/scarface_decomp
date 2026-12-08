// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/GamePlacedHeapCreator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemoryManager::GamePlacedHeapCreator::vfunc_01 (0x0043C910, 39 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends this object's two stored values and the given arguments to a routine, with a global option.
// ============================================================================
// bin: pc
// va: 0x0043C910
// what: Sends this object's two stored values and the given arguments to a routine, with a global option.
// tool: claude-haiku
extern "C" bool DAT_0080C8B8;
extern "C" void __cdecl sub_006DEEF0(int, int, int, int, int, int, bool);

class Class_0043C910
{
public:
    void sub_0043C910(int a1, int a2, int a3);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_0043C910::sub_0043C910(int a1, int a2, int a3)
{
    sub_006DEEF0(m_Field08, m_Field04, a1, 1, a3, 0, DAT_0080C8B8);
}

