// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionOrConditional.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionOrConditional::vfunc_05 (0x0052B750, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionOrConditional::vfunc_05 (Proto 0x00104710), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionOrConditional::vfunc_05 (Proto 0x0052B750, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AIActionOrConditional
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x14];
    bool m_Field18; // +0x18
};

void AIActionOrConditional::vfunc_05()
{
    m_Field18 = false;
}

// ============================================================================
// [VERIFIED] AIActionOrConditional::vfunc_03 (0x0052BB80, 84 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Picks one of two target objects based on a stored level and notifies it, caching the choice.
// ============================================================================
// bin: pc
// va: 0x0052BB80
// what: Picks one of two target objects based on a stored level and notifies it, caching the choice.
// tool: claude-haiku
struct Tgt_0052BB80 {
    void sub_00529520();
};

class Dummy_0052BB80 {
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual unsigned char v4() { return 0; }
};

class Class_0052BB80 {
public:
    void sub_0052BB80();
    char pad0[8];
    Tgt_0052BB80* m8;
    Tgt_0052BB80* mc;
    signed char m10;
    Dummy_0052BB80* m14;
    unsigned char m18;
};

void Class_0052BB80::sub_0052BB80() {
    if (m18 == 0) {
        int q = m10 / 3;
        int r = m10 % 3;
        if (q == 1) {
            if (r == q) {
                m18 = m14->v4() ? 1 : 2;
            } else {
                m18 = 1;
            }
        } else {
            m18 = 2;
        }
    }
    if (m18 == 1) {
        m8->sub_00529520();
    } else {
        mc->sub_00529520();
    }
}

// ============================================================================
// [VERIFIED] AIActionOrConditional::vfunc_00 (0x0052BE50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionOrConditional::vfunc_00 (0x0052BE50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052BE70(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionOrConditional
{
public:
    virtual AIActionOrConditional* vfunc_00(int a1);
};

AIActionOrConditional* AIActionOrConditional::vfunc_00(int a1)
{
    sub_0052BE70();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

