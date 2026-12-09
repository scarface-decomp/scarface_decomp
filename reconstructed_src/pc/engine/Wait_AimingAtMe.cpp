// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_AimingAtMe.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AimingAtMe::vfunc_01 (0x00546FA0, 61 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true and marks the target active when the check passes and the stored value matches or is unset.
// ============================================================================
// bin: pc
// va: 0x00546FA0
// what: Returns true and marks the target active when the check passes and the stored value matches or is unset.
// how: read
// tool: claude-haiku
extern "C" bool __fastcall sub_0050C1E0(int *arg0);
extern "C" int __fastcall sub_0050C1F0(int *arg0);

struct Unk_00546FA0_2 {
    char pad_00[0x8];  /* off 0x0 */
    int unk08;         /* off 0x8 */
    char pad_0C[0x4C]; /* off 0xC */
    int unk58;         /* off 0x58 */
};

class Class_00546FA0 {
  public:
    bool sub_00546FA0(int arg0, int arg1);

    char pad_00[0xC];      /* off 0x0 */
    Unk_00546FA0_2 *unk0C; /* off 0xC */
    char pad_10[0x4];      /* off 0x10 */
    int unk14;             /* off 0x14 */
};

bool Class_00546FA0::sub_00546FA0(int arg0, int arg1) {
    Unk_00546FA0_2 *ptr = unk0C;
    if (!sub_0050C1E0(&ptr->unk08)) {
        if (unk14 == -1 || sub_0050C1F0(&unk0C->unk08) == unk14) {
            unk0C->unk58 = 1;
            return true;
        }
    }
    return false;
}

