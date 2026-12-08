// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionDoBoth.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionDoBoth::vfunc_05 (0x0052B350, 44 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably snaps a small signed level value to one of two fixed levels.
// ============================================================================
// bin: pc
// va: 0x0052B350
// what: Probably snaps a small signed level value to one of two fixed levels.
// tool: claude-haiku
class Class_0052B350 {
public:
    void sub_0052B350();
    char m_pad00[0x10];
    signed char m_Field10;
};

void Class_0052B350::sub_0052B350() {
    signed char rem = (signed char)(m_Field10 % 3);
    signed char t = (signed char)(rem + 3);
    int q = t / 3;
    m_Field10 = (signed char)(q * 3 + 1);
}

