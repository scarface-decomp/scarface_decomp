// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TrackableMixes.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TrackableMixes::vfunc_02 (0x005CD6A0, 33 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Copies a stored block of bytes into the given destination.
// ============================================================================
// bin: pc
// va: 0x005CD6A0
// what: Copies a stored block of bytes into the given destination.
// tool: claude-haiku
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);

class Class_005CD6A0
{
public:
    void sub_005CD6A0(void* dst);
    char m_pad00[0x8];
    unsigned int m_Field08;
    char m_Field0C[1];
};

void Class_005CD6A0::sub_005CD6A0(void* dst)
{
    memcpy(dst, m_Field0C, m_Field08);
}

