// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AirplaneTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AirplaneTemplate::vfunc_00 (0x0061B990, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneTemplate::vfunc_00 (0x0061B990, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D420[];

class AirplaneTemplate
{
public:
    virtual void* vfunc_00();
};

void* AirplaneTemplate::vfunc_00()
{
    return DAT_0082D420;
}

// ============================================================================
// [VERIFIED] AirplaneTemplate::vfunc_01 (0x0061BA20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneTemplate::vfunc_01 (0x0061BA20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061B980(void);
extern "C" void __cdecl sub_0043CE70(int);

class AirplaneTemplate
{
public:
    virtual void vfunc_00();
    virtual AirplaneTemplate* vfunc_01(int a1);
};

AirplaneTemplate* AirplaneTemplate::vfunc_01(int a1)
{
    sub_0061B980();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AirplaneTemplate::vfunc_11 (0x0062D870, 111 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Checks two linked objects and, when their flags are set, updates one and notifies the other.
// ============================================================================
// bin: pc
// va: 0x0062D870
// what: Checks two linked objects and, when their flags are set, updates one and notifies the other.
// tool: claude-haiku
extern "C" char DAT_0082c020[];
extern "C" void* __cdecl sub_00443A00(void* p);

struct G {
    unsigned char sub_00602420(int a, int b);
    void sub_00708110(int a);
};

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v11();
    char p0[0x22 - 4];
    unsigned char b22;
};

struct Self {
    char p0[0x30];
    int f30;
    char p1[0x90 - 0x34];
    void* f90;
    char p2[0xd4 - 0x94];
    int fd4;
};

extern "C" void __fastcall sub_0062D870(void* self, int unused) {
    Self* s = (Self*)self;
    if (s->fd4 != 0) {
        int v = s->f30;
        if (((G*)*(void**)DAT_0082c020)->sub_00602420(1, v)) {
            ((G*)*(void**)DAT_0082c020)->sub_00708110(0);
        }
    }
    Obj* a = (Obj*)sub_00443A00(s->f90);
    if (a != 0) {
        Obj* b = (Obj*)sub_00443A00(s->f90);
        if (b->b22 != 0) {
            Obj* c = (Obj*)sub_00443A00(s->f90);
            c->v11();
        }
    }
}

