// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIConditionFacingWithinTolerance.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIConditionFacingWithinTolerance::vfunc_04 (0x0052DC80, 121 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably runs a timed check on a sub-object and returns 1 if its lookup succeeds, otherwise 0.
// ============================================================================
// bin: pc
// va: 0x0052DC80
// what: Probably runs a timed check on a sub-object and returns 1 if its lookup succeeds, otherwise 0.
// tool: claude-haiku
extern "C" {
  void __fastcall sub_004015D0(void* self);
  int* __cdecl sub_0050F070(int* out, int v);
  bool __cdecl sub_0050EE50(int* a, void* b, int c, int d);
}
struct Obj {
  bool sub_00660770(void* p, int h) throw(...);
  void sub_004014A0(int v) throw(...);
};

extern "C" int __fastcall sub_0052DC80(char* self) {
  int loc[7];
  int* f = (int*)(self + 0xc);
  if (*(int*)(self + 0x1c) != 0 || *f != 0) sub_004015D0(f);
  f++;
  Obj* o = (Obj*)(*(int*)(self + 8) + 0x64);
  if (o->sub_00660770(f, 0x3727c5ac)) goto ret1;
  ((Obj*)&loc[1])->sub_004014A0(*(int*)(self + 8));
  int* p = sub_0050F070(&loc[0], *(int*)(self + 0x20));
  if (!sub_0050EE50(&loc[1], f, *p, 0)) return 0;
ret1:
  return 1;
}

