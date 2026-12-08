// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BlendAction.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BlendAction::vfunc_07 (0x00417CE0, 47 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes a computed value from one attached object to another, then reports success.
// ============================================================================
// bin: pc
// va: 0x00417CE0
// what: Passes a computed value from one attached object to another, then reports success.
// tool: claude-haiku
struct A {
    float sub_006736E0();
    float sub_00673710(float x);
};

struct B {
    void sub_0040B6F0(float x);
};

struct Self {
    char pad_00[8];
    A* m_08;
    B* m_0c;
    bool sub_00417CE0(int a1);
};

bool Self::sub_00417CE0(int a1) {
    if (m_0c) {
        m_0c->sub_0040B6F0(m_08->sub_00673710(m_08->sub_006736E0()));
    }
    return true;
}

// ============================================================================
// [VERIFIED] BlendAction::vfunc_03 (0x00417DF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BlendAction::vfunc_03 (0x00417DF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00417D90(void);
extern "C" void __cdecl sub_0043CE70(int);

class BlendAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BlendAction* vfunc_03(int a1);
};

BlendAction* BlendAction::vfunc_03(int a1)
{
    sub_00417D90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BlendAction::vfunc_08 (0x005E1BB0, 1 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_10 (0x002A9290), which was matched first;
// its addresses and names were swapped for this function's.
// BlendAction::vfunc_08 (0x005E1BB0, 1 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BlendAction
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
};

void BlendAction::vfunc_08()
{
}

