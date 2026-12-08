// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ExitConditionAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExitConditionAction::vfunc_08 (0x00419370, 35 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Triggers an action on a linked item when its stored value matches a fixed constant.
// ============================================================================
// bin: pc
// va: 0x00419370
// what: Triggers an action on a linked item when its stored value matches a fixed constant.
// tool: claude-haiku
extern "C" float DAT_007495E8;
extern "C" void __stdcall sub_00418F10(int);

class Class_00419370
{
public:
    void sub_00419370();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0xC];
    int m_Field18; // +0x18
};

void Class_00419370::sub_00419370()
{
    if (m_Field18) {
        if (*(float*)(m_Field08 + 44) == DAT_007495E8) {
            sub_00418F10(m_Field18);
        }
    }
}

// ============================================================================
// [VERIFIED] ExitConditionAction::vfunc_03 (0x004193A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExitConditionAction::vfunc_03 (0x004193A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00419070(void);
extern "C" void __cdecl sub_0043CE70(int);

class ExitConditionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExitConditionAction* vfunc_03(int a1);
};

ExitConditionAction* ExitConditionAction::vfunc_03(int a1)
{
    sub_00419070();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

