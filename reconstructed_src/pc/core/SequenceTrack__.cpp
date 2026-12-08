// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/SequenceTrack__.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::TrackFactoryTemplate<FightTree::FightActionController<fight::SequenceTrack>>::vfunc_03 (0x00435AA0, 30 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::TrackFactoryTemplate<FightTree::FightActionController<fight::EnterExitScriptTrack>>::vfunc_03 (PC 0x00435950), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x00435AA0
// what: Runs a setup routine and, when the flag bit is set, frees this object; returns it.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00022960 (0x00022960), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00435AA0 (0x00435AA0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00435AC0(void);
extern "C" void __cdecl sub_006E9810(int);

class Class_00435AA0
{
public:
    Class_00435AA0* sub_00435AA0(int a1);
};

Class_00435AA0* Class_00435AA0::sub_00435AA0(int a1)
{
    sub_00435AC0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

