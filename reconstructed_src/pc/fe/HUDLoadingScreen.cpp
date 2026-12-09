// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDLoadingScreen.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDLoadingScreen::vfunc_35 (0x005D5EB0, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Starts or stops a helper object of fixed type for this entity, based on the flag, if the base check fails.
// ============================================================================
// bin: pc
// va: 0x005D5EB0
// what: Starts or stops a helper object of fixed type for this entity, based on the flag, if the base check fails.
// tool: claude-haiku
extern "C" void sub_00430570();

struct Obj2 {
  void sub_00430920();
  void sub_004309D0();
};

struct Obj {
  bool sub_005A3AF0(int a, int b, int c);
  bool sub_005D5EB0(int a1, int a2, int a3);
};

bool Obj::sub_005D5EB0(int a1, int a2, int a3) {
  if (this->sub_005A3AF0(a1, 0, 0)) {
    return true;
  }
  if ((unsigned char)a1 != 0) {
    char* x = (this != 0) ? ((char*)this + 0x64) : 0;
    Obj2* r = (Obj2*)((int (__stdcall*)(int, int, int))sub_00430570)(0xd8, (int)x, 0);
    r->sub_00430920();
    return false;
  }
  char* x = (this != 0) ? ((char*)this + 0x64) : 0;
  Obj2* r = (Obj2*)((int (__stdcall*)(int, int))sub_00430570)(0xd8, (int)x);
  r->sub_004309D0();
  return false;
}

// ============================================================================
// [VERIFIED] HUDLoadingScreen::vfunc_00 (0x005D5F60, 119 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Handles one command code by updating a menu entry, invoking a handler when a check passes, and setting a flag bit.
// ============================================================================
// bin: pc
// va: 0x005D5F60
// what: Handles one command code by updating a menu entry, invoking a handler when a check passes, and setting a flag bit.
// how: read
// tool: claude-haiku
extern "C" int DAT_0085CE58;

#define S(n) virtual void s##n(int, int);

struct VTObj
{
    S(0) S(1) S(2) S(3) S(4) S(5) S(6) S(7) S(8) S(9)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19)
    S(20) S(21) S(22) S(23) S(24) S(25) S(26) S(27) S(28) S(29)
    S(30) S(31) S(32) S(33) S(34) S(35) S(36)
};

struct Arg
{
    char m_pad00[8];
    int m_Field08;
};

class Class_006E9EB0 { public: bool sub_006E9EB0(); };
class Class_004B4250 { public: void sub_004B4250(); };

class Class_005D5F60
{
public:
    void sub_005D5F60(int a1, int a2);
    char m_pad00[0x30];
    unsigned char m_Field30;
};

void Class_005D5F60::sub_005D5F60(int a1, int a2)
{
    if (a1 != 0xd8) return;
    if (a2 == 0) return;
    if (((Arg*)a2)->m_Field08 > 0) {
        ((VTObj*)((char*)this - 0x64))->s36(1, 1);
        return;
    }
    if (((Class_006E9EB0*)DAT_0085CE58)->sub_006E9EB0()) {
        ((Class_004B4250*)DAT_0085CE58)->sub_004B4250();
        m_Field30 |= 2;
        return;
    }
    ((VTObj*)((char*)this - 0x64))->s36(0, 1);
}

// ============================================================================
// [VERIFIED] HUDLoadingScreen::vfunc_00 (0x005D60B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDLoadingScreen::vfunc_00 (0x005D60B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829E5C[];

class HUDLoadingScreen
{
public:
    virtual void* vfunc_00();
};

void* HUDLoadingScreen::vfunc_00()
{
    return DAT_00829E5C;
}

