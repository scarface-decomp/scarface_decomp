// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CameraManager.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CameraManager::vfunc_00 (0x0055EF70, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CameraManager::vfunc_00 (0x0055EF70, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008252A0[];

class CameraManager
{
public:
    virtual void* vfunc_00();
};

void* CameraManager::vfunc_00()
{
    return DAT_008252A0;
}

// ============================================================================
// [VERIFIED] CameraManager::vfunc_01 (0x0055F290, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CameraManager::vfunc_01 (0x0055F290, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0055EEE0(void);
extern "C" void __cdecl sub_0043CE70(int);

class CameraManager
{
public:
    virtual void vfunc_00();
    virtual CameraManager* vfunc_01(int a1);
};

CameraManager* CameraManager::vfunc_01(int a1)
{
    sub_0055EEE0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CameraManager::vfunc_08 (0x005610C0, 189 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably advances the current state's element with the given argument, clearing any pending wait first.
// ============================================================================
// bin: pc
// va: 0x005610C0
// what: Probably advances the current state's element with the given argument, clearing any pending wait first.
// how: read
// tool: claude-haiku
struct Sub30 { bool sub_0055DBA0(); void sub_0055DBC0(); };
struct Mgr { bool sub_005688B0(); };
struct Elem {
  virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
  virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
  virtual void v8(int) = 0;
  char pad[0x80];
  int f84;
  void sub_00561590();
};

struct Obj {
  char p0[0x30];
  Sub30* p30;
  char p1[0xc4 - 0x34];
  Elem* arr[9];
  int e8;
  char pad2[0xfd - 0xec];
  char f_fd;
  char f_fe;
  void sub_005609C0(int, int, int, int);
  void sub_0055F5A0(int);
  void sub_005610C0(int arg);
};

void Obj::sub_005610C0(int arg) {
  if (f_fe != 0) {
    if (p30->sub_0055DBA0()) {
      p30->sub_0055DBC0();
      f_fe = 0;
    }
  }
  if (f_fd != 0 && e8 == 7) {
    Mgr* m = (Mgr*)arr[7];
    if (m != 0 && m->sub_005688B0()) {
      sub_005609C0(0, 0, 0, 0);
      if (f_fe != 0) {
        p30->sub_0055DBC0();
        f_fe = 0;
      }
    }
  }
  if (f_fe == 0) {
    if (e8 >= 0 && e8 < 9) {
      Elem* el = arr[e8];
      if (el != 0) {
        el->v8(arg);
        el->sub_00561590();
        sub_0055F5A0(el->f84);
      }
    }
  }
}

