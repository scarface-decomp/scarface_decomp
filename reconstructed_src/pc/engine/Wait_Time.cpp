// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_Time.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_Time::vfunc_01 (0x005477A0, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 if a sampled value exceeds the stored threshold, otherwise 0.
// ============================================================================
// bin: pc
// va: 0x005477A0
// what: Returns 1 if a sampled value exceeds the stored threshold, otherwise 0.
// tool: claude-haiku
// verify: python portal/verify.py reports/to_submit/pc_005477A0.cpp --va 0x005477A0 --bin pc --match 'sub_005477A0'
// bin: pc
// va: 0x005477A0

extern "C" float __fastcall sub_0053FE00(int a1);

class Class_005477A0
{
public:
    int sub_005477A0(int a1, int a2);
    char m_pad00[0xC];
    float m_Field0C; // +0x0C
};

int Class_005477A0::sub_005477A0(int a1, int a2)
{
    return sub_0053FE00(a1) > m_Field0C ? 1 : 0;
}

