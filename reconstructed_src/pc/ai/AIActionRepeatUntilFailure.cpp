// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionRepeatUntilFailure.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionRepeatUntilFailure::vfunc_03 (0x0052B970, 41 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns the object's state, converting a special state to ready unless a blocking flag is set.
// ============================================================================
// bin: pc
// va: 0x0052B970
// what: Returns the object's state, converting a special state to ready unless a blocking flag is set.
// tool: claude-haiku
class Obj_00529500 {
public:
    int sub_00529520();
    int sub_00529510();
};

class Class_0052B970 {
public:
    char m_pad00[0x8];
    Obj_00529500* m_Field08;
    int m_Field0C;
    int sub_0052B970();
};

int Class_0052B970::sub_0052B970() {
    int r = 1;
    if (!(m_Field0C & 1)) {
        r = m_Field08->sub_00529520();
        if (r == 2) {
            m_Field08->sub_00529510();
            r = 1;
        }
    }
    return r;
}

