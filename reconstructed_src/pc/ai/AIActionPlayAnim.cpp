// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionPlayAnim.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionPlayAnim::vfunc_02 (0x0052C8C0, 98 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0052C8C0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// AIActionPlayAnim::vfunc_02 (PC 0x0052C8C0, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Field08
{
    void sub_00576FC0(int, int, int);
};

class Class_00668440_and_005E1BB0
{
public:
    Class_00668440_and_005E1BB0(int);
    ~Class_00668440_and_005E1BB0();
    char m_pad00[0x4];
};

class AIActionPlayAnim
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int Get0C() { return m_Field0C; }
    int m_Field10; // +0x10
    int Get10() { return m_Field10; }
};

void AIActionPlayAnim::vfunc_02()
{
    Class_00668440_and_005E1BB0 local_10(Get10());
    m_Field08->sub_00576FC0((int)(&local_10), Get0C(), 0);
}

// ============================================================================
// [VERIFIED] AIActionPlayAnim::vfunc_00 (0x0052D0B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnim::vfunc_00 (0x0052D0B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D0D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionPlayAnim
{
public:
    virtual AIActionPlayAnim* vfunc_00(int a1);
};

AIActionPlayAnim* AIActionPlayAnim::vfunc_00(int a1)
{
    sub_0052D0D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

