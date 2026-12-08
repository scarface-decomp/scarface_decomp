// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TargetAnimationAction.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TargetAnimationAction::vfunc_04 (0x0041ABF0, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably checks a linked object's state through two levels of virtual calls and returns the result.
// ============================================================================
// bin: pc
// va: 0x0041ABF0
// what: Probably checks a linked object's state through two levels of virtual calls and returns the result.
// tool: claude-haiku
extern "C" bool __fastcall sub_0041F610(void* self);

class Class_0041ABF0 {
public:
    bool sub_0041ABF0();
    char pad0[8];
    void* p8;
    char pad1[8];
    void* p14;
};

bool Class_0041ABF0::sub_0041ABF0()
{
    if (sub_0041F610(p8)) {
        if (p14 != 0) {
            void* r = ((void* (__fastcall*)(void*))((*(void***)p14)[0x30 / 4]))(p14);
            if (r != 0)
                return ((bool (__fastcall*)(void*))((*(void***)r)[0x60 / 4]))(r);
        }
    }
    return false;
}

// ============================================================================
// [VERIFIED] TargetAnimationAction::vfunc_08 (0x0041AC20, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041AC20.cpp --va 0x0041AC20 --bin pc --match 'vfunc_08@TargetAnimationAction@@|vfunc_08@TargetAnimationAction@'
// bin: pc
// va: 0x0041AC20
// unit: byte twin of xb 0x000E6710 (TargetAnimationAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as TargetAnimationAction::vfunc_07 (Proto 0x000D42D0), which was matched first;
// its addresses and names were swapped for this function's.
// TargetAnimationAction::vfunc_08 (Proto 0x000E6710, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    bool sub_0041F610();
};

struct Field0C
{
    void sub_0040AA80();
};

struct Field14
{
    void sub_0066BEE0(int, int);
};

class TargetAnimationAction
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
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x4];
    Field14* m_Field14; // +0x14
};

void TargetAnimationAction::vfunc_08()
{
    m_Field14->sub_0066BEE0(0, 0);
    if (m_Field08->sub_0041F610()) {
        m_Field0C->sub_0040AA80();
        return;
    }
}

// ============================================================================
// [VERIFIED] TargetAnimationAction::vfunc_06 (0x0041AC50, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041AC50.cpp --va 0x0041AC50 --bin pc --match 'vfunc_06@TargetAnimationAction@@|vfunc_06@TargetAnimationAction@'
// bin: pc
// va: 0x0041AC50
// unit: byte twin of xb 0x000E6740 (TargetAnimationAction::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// TargetAnimationAction::vfunc_06 (0x000E6740, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    void sub_0041B430();
};

class TargetAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x14];
    Field18* m_Field18; // +0x18
};

void TargetAnimationAction::vfunc_06()
{
    m_Field18->sub_0041B430();
}

// ============================================================================
// [VERIFIED] TargetAnimationAction::vfunc_03 (0x0041B100, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TargetAnimationAction::vfunc_03 (0x0041B100, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041ACF0(void);
extern "C" void __cdecl sub_0043CE70(int);

class TargetAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual TargetAnimationAction* vfunc_03(int a1);
};

TargetAnimationAction* TargetAnimationAction::vfunc_03(int a1)
{
    sub_0041ACF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

