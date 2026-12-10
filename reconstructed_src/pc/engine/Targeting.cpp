// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Targeting.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] Targeting::vfunc_00 (0x00610B70, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// Targeting::vfunc_00 (0x00610B70, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082CD18[];

class Targeting
{
public:
    virtual void* vfunc_00();
};

void* Targeting::vfunc_00()
{
    return DAT_0082CD18;
}

// ============================================================================
// [VERIFIED] Targeting::vfunc_04 (0x00610B80, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as DanceState::vfunc_04 (PC 0x0056DE40), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x00610B80
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// Targeting::vfunc_04 (PC 0x00610B80, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    char m_pad00[0x4];
};

class Targeting
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int);
};

void Targeting::vfunc_04(int a1)
{
    Class_0043C730 local_10(10);
    sub_004444D0(a1);
}

// ============================================================================
// [VERIFIED] Targeting::vfunc_09 (0x00610BE0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00610BE0.cpp --va 0x00610BE0 --bin pc --match 'vfunc_09@Targeting@@|vfunc_09@Targeting@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00610BE0
// unit: same source as xb 0x001F6250 (Targeting::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Targeting::vfunc_09 (0x001F6250, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00615050();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00613670(void);

class Targeting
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
    virtual void vfunc_09(int a1);
    char m_pad04[0x141];
    bool m_Field145; // +0x145
    bool m_Field146; // +0x146
};

void Targeting::vfunc_09(int a1)
{
    int r_eax;

    r_eax = DAT_00825A78;
    if (r_eax) {
        r_eax = sub_00613670();
        if (r_eax) {
            ((Object*)r_eax)->sub_00615050();
        }
        r_eax = 1;
        m_Field145 = true;
        m_Field146 = true;
    }
}

// ============================================================================
// [VERIFIED] Targeting::vfunc_01 (0x00610DB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// Targeting::vfunc_01 (0x00610DB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00610B60(void);
extern "C" void __cdecl sub_0043CE70(int);

class Targeting
{
public:
    virtual void vfunc_00();
    virtual Targeting* vfunc_01(int a1);
};

Targeting* Targeting::vfunc_01(int a1)
{
    sub_00610B60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

