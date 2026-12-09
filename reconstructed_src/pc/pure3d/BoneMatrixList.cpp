// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/BoneMatrixList.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BoneMatrixList::vfunc_03 (0x006A4A80, 76 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Resets the object by freeing its four held buffers, then frees the object itself when the low flag bit is set.
// ============================================================================
// bin: pc
// va: 0x006A4A80
// what: Resets the object by freeing its four held buffers, then frees the object itself when the low flag bit is set.
// how: read
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00291A80 (Proto 0x00291A80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A4A80 (Proto 0x006A4A80, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" char DAT_0076C064[];
extern "C" void __cdecl OperatorDelete(int);

class Class_006A4A80
{
public:
    Class_006A4A80* sub_006A4A80(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

Class_006A4A80* Class_006A4A80::sub_006A4A80(int a1)
{
    m_Field00 = (int)DAT_0076C064;
    OperatorDelete(m_Field0C);
    OperatorDelete(m_Field10);
    OperatorDelete(m_Field14);
    OperatorDelete(m_Field18);
    m_Field00 = (int)DAT_0073523C;
    if (a1 & 1) {
        OperatorDelete((int)this);
    }
    return this;
}

