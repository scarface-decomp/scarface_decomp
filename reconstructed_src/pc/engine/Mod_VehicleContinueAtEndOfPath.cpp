// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_VehicleContinueAtEndOfPath.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleContinueAtEndOfPath::vfunc_01 (0x00543440, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards a stored value and the argument to two related routines.
// ============================================================================
// bin: pc
// va: 0x00543440
// what: Forwards a stored value and the argument to two related routines.
// tool: claude-haiku
extern "C" void __cdecl sub_00542410(int, unsigned char);
extern "C" void __cdecl sub_00542580(int, unsigned char);

class Class_00543440 {
public:
    void sub_00543440(int a1, int a2);
    char m_pad00[0x8];
    unsigned char m_08;
};

void Class_00543440::sub_00543440(int a1, int a2)
{
    sub_00542410(a2, m_08);
    sub_00542580(a2, m_08);
}

