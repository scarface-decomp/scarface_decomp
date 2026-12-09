// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_WantToAttack.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_WantToAttack::vfunc_01 (0x005477F0, 121 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the given entry has enough state and its kind is accepted, optionally matching a name.
// ============================================================================
// bin: pc
// va: 0x005477F0
// what: Returns true when the given entry has enough state and its kind is accepted, optionally matching a name.
// how: read
// tool: claude-haiku
class Class_005477F0 {
  public:
    int sub_004FAC30();
    int sub_004FACB0(int val);
    const char *sub_004FAD50(int val);
    void sub_004FAE30(int val);
    int sub_004FAE70(int val);
};

extern "C" Class_005477F0 *__fastcall sub_00574010(int val);
extern "C" int(__cdecl *DAT_0072F244)(const char *, const char *); // _strcmpi
extern "C" char DAT_00745C8C[];

extern "C" bool __stdcall sub_005477F0(int unused, int param) {
    Class_005477F0 *ptr = sub_00574010(param);
    int val0 = ptr->sub_004FAC30();
    int val1 = ptr->sub_004FACB0(val0);
    const char *str = ptr->sub_004FAD50(val0);
    ptr->sub_004FAE30(val0);
    int val2 = ptr->sub_004FAE70(val0);
    if (val2 >= 4) {
        if (val1 == 4 || val1 == 5) {
            return true;
        }
        if (val1 == 1 && str != 0 && DAT_0072F244(DAT_00745C8C, str) == 0) {
            return true;
        }
    }
    return false;
}

