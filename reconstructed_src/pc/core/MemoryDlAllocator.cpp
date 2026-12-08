// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/MemoryDlAllocator.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 11 functions matched (63.64%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_00 (0x006E0930, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006E0930
// what: 
// tool: the portal's starter code (no AI)

// core::MemoryDlAllocator::vfunc_00 (PC 0x006E0930, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    char m_pad04[0x38];
    int m_Field3C; // +0x3C
};

void MemoryDlAllocator::vfunc_00()
{
    m_Field3C += 1;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_06 (0x006E09E0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryDlAllocator::vfunc_06 (Proto 0x0024C610), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x006E09E0
// what: Returns true when the given address lies inside the memory allocator's range or is null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_006E09E0(char* value, int unused, int value2)
{
    if (!((unsigned int)value2 < (unsigned int)*(int*)((char*)(int)value + 0x10) || (unsigned int)value2 >= (unsigned int)*(int*)((char*)(int)value + 0x14)) || value2 == 0) {
        return (bool)true;
    }
    return (bool)false;
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_10 (0x006E0A00, 86 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Fills in up to four output values from this object's counters and always returns true.
// ============================================================================
// bin: pc
// va: 0x006E0A00
// what: Fills in up to four output values from this object's counters and always returns true.
// tool: claude-haiku
extern "C" int DAT_0085cd50;

struct Obj {
  char pad[0x18];
  int f18;
  int f1c_unused;
  int f20_unused;
  int f24_unused;
  int f28;
  int f2c;
  int f30;
  bool sub_006E0A00(int* a1, int* a2, int* a3, int* a4);
};

bool Obj::sub_006E0A00(int* a1, int* a2, int* a3, int* a4) {
  int g = DAT_0085cd50;
  if (a1) {
    int e = f18 - f2c;
    *a1 = e;
    if ((unsigned int)f28 > 0) {
      *a1 = e - g + 8;
    }
  }
  if (a2) {
    *a2 = 0;
  }
  if (a3) {
    *a3 = f28;
  }
  if (a4) {
    *a4 = f30 + g - 8;
  }
  return true;
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_03 (0x006E0A60, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_03 (0x006E0A60, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);
extern "C" void __cdecl sub_006E0A90(void);

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual MemoryDlAllocator* vfunc_03(int a1);
};

MemoryDlAllocator* MemoryDlAllocator::vfunc_03(int a1)
{
    sub_006E0A90();
    if (a1 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_00 (0x006E0AC0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::MemoryDlAllocator::vfunc_00 (0x006E0AC0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x006E0A60. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_006E0A60(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_006E0A60(); };

class MemoryDlAllocator : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    MemoryDlAllocator();
    virtual void sub_006E0A60();          // the real function; the thunk jumps here
};

MemoryDlAllocator::MemoryDlAllocator() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_02 (0x006E1CF0, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// core::MemoryDlAllocator::vfunc_02 (PC 0x006E1CF0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class MemoryDlAllocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x38];
    int m_Field3C; // +0x3C
};

int MemoryDlAllocator::vfunc_02()
{
    return m_Field3C;
}

}

// ============================================================================
// [VERIFIED] core::MemoryDlAllocator::vfunc_01 (0x006E1DB0, 79 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably advances a timed step: when a counter reaches 1, calls a method and frees a memory block if a flag is set.
// ============================================================================
// bin: pc
// va: 0x006E1DB0
// what: Probably advances a timed step: when a counter reaches 1, calls a method and frees a memory block if a flag is set.
// tool: claude-haiku
extern "C" int __cdecl radMemoryRoundUp(int a, int b);
extern "C" void __cdecl sub_006DC430(int a, int b);

struct X {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3(int a);
  char pad0[0x10 - 4];
  int f10;
  char pad1[0x38 - 0x14];
  unsigned char f38;
  unsigned char f39;
  char pad2[0x3c - 0x3a];
  int f3c;
  int f40;
  void sub_006E1DB0();
};

void X::sub_006E1DB0() {
  if (f3c == 1) {
    unsigned char b = f38;
    int s = f10;
    int d = f40;
    if (f39 == 0) {
      v3(1);
    } else {
      v3(0);
    }
    if (b == 1) {
      int r = radMemoryRoundUp(0x48, 4);
      sub_006DC430(d, s - r);
    }
  } else {
    f3c = f3c - 1;
  }
}

