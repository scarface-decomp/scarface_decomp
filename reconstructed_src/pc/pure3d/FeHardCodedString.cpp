// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/FeHardCodedString.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::FeHardCodedString::vfunc_01 (0x00673C80, 49 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Releases the held object and frees this object when the flag argument's low bit is set.
// ============================================================================
// bin: pc
// va: 0x00673C80
// what: Releases the held object and frees this object when the flag argument's low bit is set.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_0021F470 (Proto 0x0021F470), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00673C80 (Proto 0x00673C80, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007694A0[];
extern "C" char DAT_007694AC[];
extern "C" void __cdecl OperatorDelete(int);

class Class_00673C80
{
public:
    Class_00673C80* sub_00673C80(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00673C80* Class_00673C80::sub_00673C80(int a1)
{
    m_Field00 = (int)DAT_007694AC;
    OperatorDelete(m_Field04);
    m_Field00 = (int)DAT_007694A0;
    if (a1 & 1) {
        OperatorDelete((int)this);
    }
    return this;
}

