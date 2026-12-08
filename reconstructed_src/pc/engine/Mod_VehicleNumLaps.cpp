// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_VehicleNumLaps.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleNumLaps::vfunc_01 (0x005434E0, 46 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards a stored value and the argument to three different related routines.
// ============================================================================
// bin: pc
// va: 0x005434E0
// what: Forwards a stored value and the argument to three different related routines.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00134C30 (0x00134C30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005434E0 (0x005434E0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005424B0(int, int);
extern "C" void __cdecl sub_00542610(int, int);
extern "C" void __cdecl sub_005427F0(int, int);

class Class_005434E0
{
public:
    void sub_005434E0(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_005434E0::sub_005434E0(int a1, int a2)
{
    sub_005424B0(a2, m_Field08);
    sub_00542610(a2, m_Field08);
    sub_005427F0(a2, m_Field08);
}

