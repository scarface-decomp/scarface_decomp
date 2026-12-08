// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/LaunderCashHUD.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_00 (0x005A4800, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// LaunderCashHUD::vfunc_00 (0x005A4800, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00828034[];

class LaunderCashHUD
{
public:
    virtual void* vfunc_00();
};

void* LaunderCashHUD::vfunc_00()
{
    return DAT_00828034;
}

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_29 (0x005A4820, 174 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Loads the HUD's resource handles and configures its sub-objects during setup.
// ============================================================================
// bin: pc
// va: 0x005A4820
// what: Loads the HUD's resource handles and configures its sub-objects during setup.
// tool: claude-haiku
extern "C" char DAT_0074DFF0[];
extern "C" char DAT_0074DFE0[];
extern "C" char DAT_0074DFD4[];
extern "C" char DAT_0074DFC0[];
extern "C" char DAT_0074DFB0[];
extern "C" char DAT_0074DFA0[];
extern "C" char DAT_0074DF94[];
extern "C" char DAT_0074DF88[];
extern "C" char DAT_00733A08[];
extern "C" char DAT_00733A04[];
extern "C" int DAT_007D4078;
extern "C" void* sub_00438F20(void*);
extern "C" void sub_0043CC30(int);

class Class_005A4820
{
public:
    void sub_005A3870() throw(...);
    void sub_005A4820() throw(...);
};

void Class_005A4820::sub_005A4820() throw(...)
{
    char* p = (char*)this;
    sub_005A3870();
    *(void**)(p + 0x68) = sub_00438F20(DAT_0074DFF0);
    *(void**)(p + 0x6c) = sub_00438F20(DAT_0074DFE0);
    sub_0043CC30(DAT_007D4078);
    *(void**)(p + 0x80) = sub_00438F20(DAT_0074DFD4);
    *(void**)(p + 0x74) = sub_00438F20(DAT_0074DFC0);
    *(void**)(p + 0x78) = sub_00438F20(DAT_0074DFB0);
    *(void**)(p + 0x7c) = sub_00438F20(DAT_0074DFA0);
    void* j = sub_00438F20(DAT_0074DF94);
    if (j) {
        ((void (__fastcall*)(void*, void*, int, int, int))(*(void***)j)[39])(j, *(void***)j, (int)DAT_00733A08, 0, 1);
    }
    void* k = sub_00438F20(DAT_0074DF88);
    if (k) {
        ((void (__fastcall*)(void*, void*, int, int, int))(*(void***)k)[39])(k, *(void***)k, (int)DAT_00733A04, 0, 1);
    }
}

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_00 (0x005A48D0, 158 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably handles one message code by storing a value and toggling a related HUD element.
// ============================================================================
// bin: pc
// va: 0x005A48D0
// what: Probably handles one message code by storing a value and toggling a related HUD element.
// tool: claude-haiku
struct Vt_005A48D0 {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36(int a, int b);
};

struct Obj_005A48D0 {
  unsigned char pad00[0x60];
  unsigned char m60;
};

struct Ptr_005A48D0 {
  void sub_005D7DB0(int a);
  void sub_005D8470(int a, int b);
};

struct Glob_005A48D0 {
  int sub_00575CE0();
};

struct Tex_005A48D0 {
  Obj_005A48D0* sub_005A52B0(int a);
};

struct Arg_005A48D0 {
  char pad00[8];
  float m08;
};

extern int DAT_00825a78;
extern int DAT_00829e88;
extern int DAT_00827508;
extern float DAT_0072f994;
extern char DAT_0074e004;

class Cls_005A48D0 {
public:
  char pad000[0x24];
  float m_24;
  void sub_005A48D0(int arg1, Arg_005A48D0* arg2);
};

void Cls_005A48D0::sub_005A48D0(int arg1, Arg_005A48D0* arg2) {
  if (arg1 != 0xdd || DAT_00825a78 == 0) {
    return;
  }
  if (((Glob_005A48D0*)DAT_00825a78)->sub_00575CE0() != 0) {
    Ptr_005A48D0* e = (Ptr_005A48D0*)DAT_00829e88;
    if (e != 0) {
      e->sub_005D7DB0(1);
      e->sub_005D8470(1, (int)&DAT_0074e004);
    }
    return;
  }
  m_24 = arg2->m08;
  if (m_24 < DAT_0072f994) {
    Tex_005A48D0* t = (Tex_005A48D0*)DAT_00827508;
    Obj_005A48D0* o = t->sub_005A52B0(0xb);
    if (o != 0) {
      if (o->m60 & 8) {
        ((Vt_005A48D0*)o)->v36(0, 1);
      }
    }
  }
  ((Vt_005A48D0*)((char*)this - 0x64))->v36(1, 1);
}

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_35 (0x005A4D90, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably checks a condition and otherwise sends a state message to a related object, returning false.
// ============================================================================
// bin: pc
// va: 0x005A4D90
// what: Probably checks a condition and otherwise sends a state message to a related object, returning false.
// tool: claude-haiku
extern "C" void* __stdcall sub_00430570(int a, void* b, int c);

struct Res_005A4D90 {
  void sub_00430920();
  void sub_004309D0();
};

struct Obj_005A4D90 {
  char m_pad00[0x64];
  bool sub_005A3AF0(int a, int b, int c);
  bool sub_005A4D90(int a1, int a2, int a3);
};

bool Obj_005A4D90::sub_005A4D90(int a1, int a2, int a3) {
  if (sub_005A3AF0(a1, 0, 0)) {
    return true;
  }
  if ((unsigned char)a1 != 0) {
    void* p = this != 0 ? (void*)((char*)this + 0x64) : (void*)0;
    Res_005A4D90* r = (Res_005A4D90*)((void*(__stdcall*)(int, void*, int))sub_00430570)(0xdd, p, 0);
    r->sub_00430920();
    return false;
  }
  void* p2 = this != 0 ? (void*)((char*)this + 0x64) : (void*)0;
  Res_005A4D90* r2 = (Res_005A4D90*)((void*(__stdcall*)(int, void*))sub_00430570)(0xdd, p2);
  r2->sub_004309D0();
  return false;
}

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_45 (0x005A4FC0, 83 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LaunderCashHUD::vfunc_45 (0x001950C0), which was matched first;
// its addresses and names were swapped for this function's.
// LaunderCashHUD::vfunc_45 (0x005A4FC0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_004F1C40(int);
};

extern "C" char DAT_007396A8[];
extern "C" int DAT_00822C18;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" bool __stdcall sub_005A44F0(int);

class LaunderCashHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual bool vfunc_45(int a1);
    char m_pad04[0x6C];
    int m_Field70; // +0x70
};

bool LaunderCashHUD::vfunc_45(int a1)
{
    int t3;

    if (sub_005A44F0(a1)) {
        return true;
    }
    ((Object*)DAT_00822C18)->sub_004F1C40(0);
    t3 = m_Field70;
    if (m_Field70) {
        ((Object*)t3)->vfunc_00(1);
        m_Field70 = 0;
    }
    sub_004922D0((int)DAT_007396A8, 0, 0, 0, -1);
    return false;
}

// ============================================================================
// [VERIFIED] LaunderCashHUD::vfunc_01 (0x005A50B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LaunderCashHUD::vfunc_01 (0x005A50B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A4790(void);
extern "C" void __cdecl sub_0043CE70(int);

class LaunderCashHUD
{
public:
    virtual void vfunc_00();
    virtual LaunderCashHUD* vfunc_01(int a1);
};

LaunderCashHUD* LaunderCashHUD::vfunc_01(int a1)
{
    sub_005A4790();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

