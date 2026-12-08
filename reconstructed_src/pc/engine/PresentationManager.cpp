// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PresentationManager.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_00 (0x004F45D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationManager::vfunc_00 (0x004F45D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F43F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class PresentationManager
{
public:
    virtual PresentationManager* vfunc_00(int a1);
};

PresentationManager* PresentationManager::vfunc_00(int a1)
{
    sub_004F43F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_01 (0x004F49B0, 85 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably handles a state event and returns a code depending on the current slot and object type.
// ============================================================================
// bin: pc
// va: 0x004F49B0
// what: Probably handles a state event and returns a code depending on the current slot and object type.
// tool: claude-haiku
struct Obj {
    char p00[4];
    int m04;
};

struct Self {
    char p00[0xc];
    int m0c;
    char p10[0x44 - 0x10];
    int m44;
    int m48;
    Obj* m4c[4];
    void sub_004F45F0(int a, int b, int c);
};

extern "C" int __fastcall sub_004F49B0(Self* self, int unused, int a, int n)
{
    self->sub_004F45F0(a, n, 0);
    if (n == 0x40 && self->m44 < 4) {
        if (self->m48 == 6 || self->m0c == 6) {
            Obj* o = self->m4c[self->m44];
            int t = o->m04;
            if (t == 4 || t == 0) {
                return 4;
            }
        }
        return 2;
    }
    return 4;
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_02 (0x004F4A10, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationManager::vfunc_02 (0x004F4A10, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F45F0(void);

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

void PresentationManager::vfunc_02()
{
    sub_004F45F0();
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_03 (0x004F4A20, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Hands its two arguments and 3 to 0x230080 of the same object; returns 4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F4A20.cpp --va 0x004F4A20 --bin pc --match 'vfunc_03@PresentationManager@'
// bin: pc
// va: 0x004F4A20
// what: Hands its two arguments and 3 to 0x230080 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x00230470 (xb_00230470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_004F45F0(int a1, int a2, int a3);
};

int PresentationManager::vfunc_03(int a1, int a2)
{
    sub_004F45F0(a1, a2, 3);
    return 4;
}

