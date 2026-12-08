// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WeaponPickup.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponPickup::vfunc_00 (0x0060D4A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponPickup::vfunc_00 (0x0060D4A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082C5F4[];

class WeaponPickup
{
public:
    virtual void* vfunc_00();
};

void* WeaponPickup::vfunc_00()
{
    return DAT_0082C5F4;
}

// ============================================================================
// [VERIFIED] WeaponPickup::vfunc_01 (0x0060D4B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponPickup::vfunc_01 (0x0060D4B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060D4D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class WeaponPickup
{
public:
    virtual void vfunc_00();
    virtual WeaponPickup* vfunc_01(int a1);
};

WeaponPickup* WeaponPickup::vfunc_01(int a1)
{
    sub_0060D4D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WeaponPickup::vfunc_13 (0x0060D4E0, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sets a flag, notifies a global handler, and stores a resolved sub-object into a field, creating it if missing.
// ============================================================================
// bin: pc
// va: 0x0060D4E0
// what: Sets a flag, notifies a global handler, and stores a resolved sub-object into a field, creating it if missing.
// tool: claude-haiku
extern "C" int DAT_0082fefc;
extern "C" char DAT_0082fef8[];
extern "C" char DAT_0074c64c[];
extern "C" void* sub_00443A00(void* p);
extern "C" void* sub_00444540(void* a, int b);

#define VV(n) virtual void v##n() {}

struct Vt_0060D4E0 {
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7) VV(8) VV(9)
    VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18) VV(19)
    VV(20) VV(21) VV(22) VV(23) VV(24) VV(25) VV(26) VV(27) VV(28)
    virtual void f29(void* a);
};

struct Glob_0060D4E0 {
    void* sub_004BF5D0(int a);
};

struct Node_0060D4E0 {
    char pad0[0x14c];
    void* m14c;
    void* sub_00444310(int a, int b);
};

class Obj_0060D4E0 {
public:
    void sub_0060D4E0();
    char pad0[0x1e];
    unsigned char m1e;
    char pad1[0xc0 - 0x1f];
    void* mc0;
    char pad2[0x130 - 0xc4];
    void* m130;
};

void Obj_0060D4E0::sub_0060D4E0() {
    m1e = m1e | 2;
    void* g = ((Glob_0060D4E0*)DAT_0082fef8)->sub_004BF5D0(DAT_0082fefc);
    ((Vt_0060D4E0*)g)->f29(this);
    Node_0060D4E0* edi = (Node_0060D4E0*)sub_00443A00(mc0);
    void* r = sub_00443A00(edi->m14c);
    m130 = r;
    if (r == 0) {
        void* q = edi->sub_00444310((int)DAT_0074c64c, 0);
        m130 = sub_00444540(q, 0);
    }
}

