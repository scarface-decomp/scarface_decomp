// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_AttackedBy.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AttackedBy::vfunc_01 (0x00547130, 63 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Waits up to a fixed timeout for readiness, checks a stored value, and marks the target active on success.
// ============================================================================
// bin: pc
// va: 0x00547130
// what: Waits up to a fixed timeout for readiness, checks a stored value, and marks the target active on success.
// how: read
// tool: claude-haiku
class Unk_00547130_2 {
  public:
    int sub_0050C1F0();
};

class Unk_00547130 {
  public:
    char m_pad00[0x8];    /* off 0x0 */
    Unk_00547130_2 unk08; /* off 0x8 */
    char m_pad0c[0x4c];   /* off 0xc */
    int unk58;            /* off 0x58 */
    bool sub_005292E0(int arg0);
};

class Class_00547130 {
  public:
    bool sub_00547130(int arg0, int arg1);
    char m_pad00[0xC];       /* off 0x0 */
    Unk_00547130 *m_Field0C; /* off 0xc */
    char m_pad10[0x4];       /* off 0x10 */
    int m_Field14;           /* off 0x14 */
};

bool Class_00547130::sub_00547130(int arg0, int arg1) {
    if (m_Field0C->sub_005292E0(3000)) {
        if (m_Field14 != -1) {
            Unk_00547130_2 *ptr = &m_Field0C->unk08;
            if (ptr->sub_0050C1F0() != m_Field14) {
                return false;
            }
        }
        m_Field0C->unk58 = 1;
        return true;
    }
    return false;
}

