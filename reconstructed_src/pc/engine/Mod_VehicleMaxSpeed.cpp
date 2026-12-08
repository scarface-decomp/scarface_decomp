// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_VehicleMaxSpeed.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleMaxSpeed::vfunc_01 (0x00543490, 46 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards a stored value and the argument to three related routines.
// ============================================================================
// bin: pc
// va: 0x00543490
// what: Forwards a stored value and the argument to three related routines.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00543490.cpp --va 0x00543490 --bin pc --match 'sub_00543490'
// bin: pc
// va: 0x00543490
// unit: byte twin of xb 0x00134A80 (sub_00134A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00543490 (0x00134A80, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00542480(int, int);
extern "C" void __cdecl sub_005425E0(int, int);
extern "C" void __cdecl sub_005427C0(int, int);

class Class_00543490
{
public:
    void sub_00543490(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_00543490::sub_00543490(int a1, int a2)
{
    sub_00542480(a2, m_Field08);
    sub_005425E0(a2, m_Field08);
    sub_005427C0(a2, m_Field08);
}

