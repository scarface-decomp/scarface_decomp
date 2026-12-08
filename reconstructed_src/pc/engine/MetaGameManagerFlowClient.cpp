// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MetaGameManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x0063F6A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x0063F6A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063EB90(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace MetaGameManager {

class MetaGameManagerFlowClient
{
public:
    virtual MetaGameManagerFlowClient* vfunc_00(int a1);
};

MetaGameManagerFlowClient* MetaGameManagerFlowClient::vfunc_00(int a1)
{
    sub_0063EB90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_02 (0x00641960, 151 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Releases two pending global references if their flags are set, clears the flags and runs a follow-up routine.
// ============================================================================
// bin: pc
// va: 0x00641960
// what: Releases two pending global references if their flags are set, clears the flags and runs a follow-up routine.
// tool: claude-haiku
class Base_641960 {
public:
  void sub_004EA840(int a);
  void sub_004EA7C0(int a);
  void sub_005FCCE0();
};

extern "C" void sub_005E1BB0(...);
extern "C" void sub_005FDDB0(int a);
extern "C" void sub_005FDD00(int a);
extern "C" int sub_005FCEF0();
extern "C" void sub_00640D70(int a);
extern "C" int DAT_0082EDF8;
extern "C" char DAT_0082EE00;
extern "C" char DAT_0082EE01;
extern "C" int DAT_00822AF8;

extern "C" void __stdcall sub_00641960(int a1, int a2, int a3) {
  sub_005E1BB0(0xb);
  int zero = 0;
  if (DAT_0082EE00 != 0) {
    ((Base_641960*)DAT_00822AF8)->sub_004EA840(DAT_0082EDF8);
    sub_005FDDB0(DAT_0082EDF8);
    DAT_0082EDF8 = zero;
    DAT_0082EE00 = 0;
  }
  if (DAT_0082EE01 != 0) {
    ((Base_641960*)DAT_00822AF8)->sub_004EA7C0(DAT_0082EDF8);
    sub_005FDD00(DAT_0082EDF8);
    int v = sub_005FCEF0();
    ((Base_641960*)v)->sub_005FCCE0();
    DAT_0082EDF8 = zero;
    DAT_0082EE01 = 0;
  }
  sub_00640D70(a1);
  sub_005E1BB0();
}

