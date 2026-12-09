// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PimpYourMansionHUD.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 11 functions matched (90.91%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_45 (0x005B8040, 166 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005B8040
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005B8040 (PC 0x005B8040, 166 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62(int, int);
    void sub_005E1BB0();
};

extern "C" char DAT_007515B4[];
extern "C" char DAT_007515DC[];
extern "C" int DAT_00825A78;
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" bool __stdcall sub_005A44F0(int);

class Class_005B8040
{
public:
    bool sub_005B8040(int a1);
    char m_pad00[0x60];
    unsigned char m_Field60; // +0x60
    char m_pad61[0xB];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
};

bool Class_005B8040::sub_005B8040(int a1)
{
    int t2, t4, t6, t11;

    if (sub_005A44F0(a1)) {
        return true;
    }
    t2 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t2)->vfunc_00(1);
        m_Field6C = 0;
    }
    t4 = m_Field74;
    if (m_Field74) {
        ((Object*)t4)->vfunc_00(1);
        m_Field74 = 0;
    }
    t6 = m_Field70;
    if (m_Field70) {
        ((Object*)t6)->sub_005E1BB0();
        sub_0043CE70(t6);
        m_Field70 = 0;
    }
    m_Field60 &= 254;
    sub_004922D0((int)DAT_007515DC, 0, 0, 0, -1);
    sub_004922D0((int)DAT_007515B4, 0, 0, 0, -1);
    t11 = DAT_00825A78;
    if (DAT_00825A78) {
        ((Object*)t11)->vfunc_62(0, 1);
    }
    return false;
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_00 (0x005B9520, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ViceCopHUD::vfunc_02 (0x001B2250), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::vfunc_00 (0x005B9520, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005B8CA0(int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00();
};

void PimpYourMansionHUD::vfunc_00()
{
    ((Object*)(int)this + -104)->sub_005B8CA0(0);
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_01 (0x005B9530, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ViceCopHUD::vfunc_02 (0x001B2250), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::vfunc_01 (0x005B9530, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005B8D20(int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void PimpYourMansionHUD::vfunc_01()
{
    ((Object*)(int)this + -104)->sub_005B8D20(0);
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_46 (0x005BDA90, 66 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new entry from a template with the current flag byte set, registers it, and returns its id.
// ============================================================================
// bin: pc
// va: 0x005BDA90
// what: Creates a new entry from a template with the current flag byte set, registers it, and returns its id.
// how: read
// tool: gemini-4 (high effort)
struct S34
{
    char a[28];
    unsigned char b;
    char c[5];
};

extern "C" S34 DAT_00752080;
extern "C" unsigned char DAT_007F5A6C;

class Class_005BDA90
{
public:
    int sub_005BDA90();
    int sub_005A4400();
    void sub_005A3C40(int, S34*);
};

int Class_005BDA90::sub_005BDA90()
{
    int id = sub_005A4400();
    S34 s = DAT_00752080;
    s.b = DAT_007F5A6C;
    sub_005A3C40(id, &s);
    return id;
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_29 (0x005BDAE0, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Initializes two stored values by looking them up in game data at startup.
// ============================================================================
// bin: pc
// va: 0x005BDAE0
// what: Initializes two stored values by looking them up in game data at startup.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_001B7030 (0x001B7030), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005BDAE0 (0x005BDAE0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007520A4[];
extern "C" char DAT_007520B0[];
extern "C" void __cdecl sub_005A3870(void);
extern "C" int __cdecl sub_00438F20(int);

class Class_005BDAE0
{
public:
    void sub_005BDAE0();
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

void Class_005BDAE0::sub_005BDAE0()
{
    sub_005A3870();
    m_Field80 = sub_00438F20((int)DAT_007520B0);
    m_Field84 = sub_00438F20((int)DAT_007520A4);
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_35 (0x005BDB10, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates and starts a resource object for this entity, choosing one of two setup paths by the flag.
// ============================================================================
// bin: pc
// va: 0x005BDB10
// what: Creates and starts a resource object for this entity, choosing one of two setup paths by the flag.
// tool: claude-haiku
extern "C" void* __stdcall sub_00430570(int a, void* b, int c);

struct Res_005BDB10 {
  void sub_00430920();
  void sub_004309D0();
};

struct Obj_005BDB10 {
  char m_pad00[0x64];
  bool sub_005A3AF0(int a, int b, int c);
  bool sub_005BDB10(int a1, int a2, int a3);
};

bool Obj_005BDB10::sub_005BDB10(int a1, int a2, int a3) {
  if (sub_005A3AF0(a1, 0, 0)) {
    return true;
  }
  if ((unsigned char)a1 != 0) {
    void* p = this != 0 ? (void*)((char*)this + 0x64) : (void*)0;
    Res_005BDB10* r = (Res_005BDB10*)((void*(__stdcall*)(int, void*, int))sub_00430570)(0xd4, p, 0);
    r->sub_00430920();
    return false;
  }
  void* p2 = this != 0 ? (void*)((char*)this + 0x64) : (void*)0;
  Res_005BDB10* r2 = (Res_005BDB10*)((void*(__stdcall*)(int, void*))sub_00430570)(0xd4, p2);
  r2->sub_004309D0();
  return false;
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_54 (0x005BDBA0, 87 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: When the enabled bit is set, refreshes linked objects and adds a per-frame increment to a value until it reaches a cap.
// ============================================================================
// bin: pc
// va: 0x005BDBA0
// what: When the enabled bit is set, refreshes linked objects and adds a per-frame increment to a value until it reaches a cap.
// tool: claude-haiku
struct VA1 { virtual void v0(); virtual void v1(void* a); };
struct VA2 { virtual void v0(); virtual void v1(void* a, int b); };
struct Me { void sub_005A3990(void* a); };

struct Unk_005BDBA0
{
    char pad_00[0x60];   /* off 0x0 */
    unsigned char unk60; /* off 0x60 */
    char pad_61[0xB];    /* off 0x61 */
    void* unk6C;         /* off 0x6C */
    char pad_70[0x4];    /* off 0x70 */
    void* unk74;         /* off 0x74 */
    char pad_78[0x10];   /* off 0x78 */
    float unk88;         /* off 0x88 */
};

struct Unk_005BDBA0_2
{
    char pad_00[0x8];    /* off 0x0 */
    float unk08;         /* off 0x8 */
};

extern "C" float DAT_0074DD5C;

extern "C" void __fastcall sub_005BDBA0(Unk_005BDBA0* self, int unused, void* arg)
{
    if (self->unk60 & 1) {
        ((Me*)self)->sub_005A3990(arg);
        void* a = self->unk6C;
        if (a != 0) {
            ((VA1*)a)->v1(arg);
        }
        void* b = self->unk74;
        if (b != 0) {
            ((VA2*)b)->v1(arg, 0);
        }
        if (self->unk88 <= DAT_0074DD5C) {
            self->unk88 = ((Unk_005BDBA0_2*)arg)->unk08 + self->unk88;
        }
    }
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_00 (0x005BDC00, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PimpYourMansionHUD::vfunc_00 (0x001BADF0), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::vfunc_00 (0x005BDC00, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A42F0(int, int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00(int a1, int a2);
};

void PimpYourMansionHUD::vfunc_00(int a1, int a2)
{
    if (a1 == 212) {
        a2 = 1;
        a1 = 1;
        ((Object*)(int)this + -100)->sub_005A42F0(a1, a2);
        return;
    }
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_00 (0x005BDCD0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::vfunc_00 (0x005BDCD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008285B4[];

class PimpYourMansionHUD
{
public:
    virtual void* vfunc_00();
};

void* PimpYourMansionHUD::vfunc_00()
{
    return DAT_008285B4;
}

// ============================================================================
// [VERIFIED] PimpYourMansionHUD::vfunc_01 (0x005BDD80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PimpYourMansionHUD::vfunc_01 (0x005BDD80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005BDCE0(void);
extern "C" void __cdecl sub_0043CE70(int);

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00();
    virtual PimpYourMansionHUD* vfunc_01(int a1);
};

PimpYourMansionHUD* PimpYourMansionHUD::vfunc_01(int a1)
{
    sub_005BDCE0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

