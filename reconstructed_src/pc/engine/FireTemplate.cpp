// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FireTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FireTemplate::vfunc_00 (0x0059C460, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FireTemplate::vfunc_00 (0x0059C460, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008274C8[];

class FireTemplate
{
public:
    virtual void* vfunc_00();
};

void* FireTemplate::vfunc_00()
{
    return DAT_008274C8;
}

// ============================================================================
// [VERIFIED] FireTemplate::vfunc_10 (0x0059C4D0, 24 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets a one-time flag and forwards the stored value to a helper, only on the first call.
// ============================================================================
// bin: pc
// va: 0x0059C4D0
// what: Sets a one-time flag and forwards the stored value to a helper, only on the first call.
// tool: claude-haiku
class Sub_0059C4D0
{
public:
    void sub_00436500(unsigned short v);
};

class Class_0059C4D0
{
public:
    void sub_0059C4D0();
    char m_pad00[0x20];
    volatile unsigned short m_Field20; // +0x20
    volatile unsigned char m_Field22;  // +0x22
    char m_pad23;
    Sub_0059C4D0 m_Field24;            // +0x24
};

void Class_0059C4D0::sub_0059C4D0()
{
    if (!m_Field22) {
        unsigned short v = m_Field20;
        m_Field22 = 1;
        m_Field24.sub_00436500(v);
    }
}

// ============================================================================
// [VERIFIED] FireTemplate::vfunc_11 (0x0059C4F0, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Fire template: if it was started, stops its member at +0x24 and clears the started flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0059C4F0.cpp --va 0x0059C4F0 --bin pc --match 'vfunc_11@FireTemplate@@|vfunc_11@FireTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0059C4F0
// what: Fire template: if it was started, stops its member at +0x24 and clears the started flag.
// how: twin
// unit: same source as xb 0x00188910 (FireTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FireTemplate::vfunc_12 (Proto 0x001667C0), which was matched first;
// its addresses and names were swapped for this function's.

// FireTemplate::vfunc_11 (Proto 0x00188910, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004361F0();
};

class FireTemplate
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24 m_Field24; // +0x24
};

void FireTemplate::vfunc_11()
{
    if (m_Field22) {
        m_Field24.sub_004361F0();
        m_Field22 = false;
    }
}

// ============================================================================
// [VERIFIED] FireTemplate::vfunc_01 (0x0059C510, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FireTemplate::vfunc_01 (0x0059C510, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0059C470(void);
extern "C" void __cdecl sub_0043CE70(int);

class FireTemplate
{
public:
    virtual void vfunc_00();
    virtual FireTemplate* vfunc_01(int a1);
};

FireTemplate* FireTemplate::vfunc_01(int a1)
{
    sub_0059C470();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

