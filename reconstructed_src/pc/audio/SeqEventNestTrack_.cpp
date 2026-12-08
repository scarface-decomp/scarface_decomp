// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventNestTrack_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqEventType<audio::SeqEventNestTrack>::vfunc_01 (0x006F69A0, 88 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::SeqEventType<audio::SeqEventWait>::vfunc_01 (PC 0x006F7A90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x006F69A0
// what: Probably creates a new object from a lookup, sets its type, and returns it, or null if the lookup fails.
// tool: claude-haiku
extern "C" char DAT_007f6fe8[];
extern "C" char DAT_00772e1c[];
extern "C" char DAT_00772f38[];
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

extern "C" Obj2* sub_006F69A0() {
  Obj2* t = (Obj2*)sub_006EE870(DAT_007f6fe8);
  if (t) {
    t->sub_006F5850();
    *(char**)t = DAT_00772f38;
    Loc o;
    o.sub_006EB7A0(DAT_00772e1c, 0);
    t->sub8.sub_006EB9B0(&o);
    o.sub_006EBBD0();
    return t;
  }
  return 0;
}

// ============================================================================
// [VERIFIED] audio::SeqEventType<audio::SeqEventNestTrack>::vfunc_00 (0x006F8300, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_03 (0x000227A0), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqEventType<audio::SeqEventNestTrack>::vfunc_00 (0x006F8300, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006F59B0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace audio { class SeqEventNestTrack; }

namespace audio { 
template <class T0> class SeqEventType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SeqEventType<audio::SeqEventNestTrack>* vfunc_00(int a1);
};
}

template <> audio::SeqEventType<audio::SeqEventNestTrack>* audio::SeqEventType<audio::SeqEventNestTrack>::vfunc_00(int a1)
{
    sub_006F59B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

