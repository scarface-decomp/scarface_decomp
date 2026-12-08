// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventExpression_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqEventType<audio::SeqEventExpression>::vfunc_01 (0x006F8010, 88 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::SeqEventType<audio::SeqEventWait>::vfunc_01 (PC 0x006F7A90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x006F8010
// what: Probably creates a new object from a lookup, sets its type, and returns it, or null if the lookup fails.
// tool: claude-haiku
extern "C" char DAT_007f7514[];
extern "C" char DAT_007732dc[];
extern "C" char DAT_007732c4[];
extern "C" void* sub_006EE870(char* s);

struct Loc {
  int a;
  int b;
  int c;
  void sub_006EB7A0(char* s, int n);
  void sub_006EBBD0();
};

struct Sub {
  void sub_006EB9B0(Loc* l);
};

struct Obj2 {
  void* vt;
  char pad[8 - 4];
  Sub sub8;
  void sub_006F5850();
};

extern "C" Obj2* sub_006F8010() {
  Obj2* t = (Obj2*)sub_006EE870(DAT_007f7514);
  if (t) {
    t->sub_006F5850();
    *(char**)t = DAT_007732c4;
    Loc o;
    o.sub_006EB7A0(DAT_007732dc, 0);
    t->sub8.sub_006EB9B0(&o);
    o.sub_006EBBD0();
    return t;
  }
  return 0;
}

