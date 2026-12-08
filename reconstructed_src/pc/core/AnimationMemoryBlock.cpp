// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/AnimationMemoryBlock.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::AnimationMemoryBlock::vfunc_03 (0x0066E540, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Frees two held blocks and frees this object when the flag argument's low bit is set.
// ============================================================================
// bin: pc
// va: 0x0066E540
// what: Frees two held blocks and frees this object when the flag argument's low bit is set.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_0021A920 (Proto 0x0021A920), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066E540 (Proto 0x0066E540, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" char DAT_007691B0[];
extern "C" void __cdecl OperatorDelete(int);

class Class_0066E540
{
public:
    Class_0066E540* sub_0066E540(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

Class_0066E540* Class_0066E540::sub_0066E540(int a1)
{
    m_Field00 = (int)DAT_007691B0;
    OperatorDelete(m_Field18);
    OperatorDelete(m_Field1C);
    m_Field00 = (int)DAT_0073523C;
    if (a1 & 1) {
        OperatorDelete((int)this);
    }
    return this;
}

