// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StatePropEngine.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x004ACE40, 60 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Notifies a linked object, copies a timer value from another, and sets flag bits when it reaches the threshold.
// ============================================================================
// bin: pc
// va: 0x004ACE40
// what: Notifies a linked object, copies a timer value from another, and sets flag bits when it reaches the threshold.
// tool: claude-haiku
extern "C" float DAT_0072F994;

struct Object_004ACE40 {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05(int a);
};

class Class_004ACE40 {
public:
  void sub_004ACE40();
};

void Class_004ACE40::sub_004ACE40() {
  char* esi = (char*)this - 0x10;
  Object_004ACE40* p = *(Object_004ACE40**)(esi + 0xc0);
  if (p != 0) {
    p->v05((int)esi);
  }
  char* c = *(char**)(esi + 0xbc);
  float t2 = *(float*)(c + 0xcc);
  *(float*)(esi + 0x140) = t2;
  if (t2 >= DAT_0072F994) {
    unsigned char t = *(unsigned char*)(esi + 0x150);
    *(unsigned char*)(esi + 0x150) = (unsigned char)(t | 0x14);
  }
}

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x004AD5F0, 67 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004AD5F0
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_004AD5F0 (PC 0x004AD5F0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B9D8[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int, int);
extern "C" int __cdecl sub_004C0CE0(int);

class Class_004AD5F0
{
public:
    void sub_004AD5F0(int a1);
    char m_pad00[0xA4];
    int m_FieldA4; // +0xA4
};

void Class_004AD5F0::sub_004AD5F0(int a1)
{
    int t3;

    if (sub_00443A00(m_FieldA4)) {
        t3 = sub_00443A00(m_FieldA4);
        sub_00492520(t3, 2, (int)DAT_0073B9D8, sub_004C0CE0(a1));
    }
}

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x004AE210, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AE210.cpp --va 0x004AE210 --bin pc --match 'vfunc_00@StatePropEngine@@|vfunc_00@StatePropEngine@'
// bin: pc
// va: 0x004AE210
// what: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// how: twin
// unit: byte twin of xb 0x000895D0 (StatePropEngine::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// StatePropEngine::vfunc_00 (0x000895D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AD6C0();
};

class StatePropEngine
{
public:
    virtual void vfunc_00();
};

void StatePropEngine::vfunc_00()
{
    ((Object*)(int)this + -12)->sub_004AD6C0();
}

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x004AE870, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs a base routine, then forwards this object and the argument to a handler object's method when one is attached.
// ============================================================================
// bin: pc
// va: 0x004AE870
// what: Runs a base routine, then forwards this object and the argument to a handler object's method when one is attached.
// tool: claude-haiku
class VObj_004AE870
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(int a, int b);
};

class Class_004AE220
{
public:
    void sub_004AE220();
};

class Class_004AE870
{
public:
    void sub_004AE870(int a1);
    char m_pad00[0xbc];
    VObj_004AE870* m_Field0BC; // +0xbc
};

void Class_004AE870::sub_004AE870(int a1)
{
    int self = (int)this - 4;
    ((Class_004AE220*)self)->sub_004AE220();
    if (m_Field0BC) {
        m_Field0BC->v03(self, a1);
    }
}

