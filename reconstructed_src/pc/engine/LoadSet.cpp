// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LoadSet.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadSet::vfunc_01 (0x0047CE70, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047CE70.cpp --va 0x0047CE70 --bin pc --match 'vfunc_01@LoadSet@@|vfunc_01@LoadSet@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047CE70
// unit: same source as xb 0x00061910 (LoadSet::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LoadSet::vfunc_01 (0x00061910, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class LoadSet
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

void LoadSet::vfunc_01()
{
    m_Field14 -= 1;
    if (!m_Field14) {
        vfunc_03(1);
    }
}

// ============================================================================
// [VERIFIED] LoadSet::vfunc_03 (0x0047D270, 35 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a setup step and notifies a related object when the flag bit is set.
// ============================================================================
// bin: pc
// va: 0x0047D270
// what: Runs a setup step and notifies a related object when the flag bit is set.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_0047D270.cpp --va 0x0047D270 --bin pc --match 'sub_0047D270'
// bin: pc
// va: 0x0047D270
// unit: byte twin of xb 0x00061A70 (sub_00061A70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047D270 (0x00061A70, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

extern "C" int DAT_00811CE0;
extern "C" void __cdecl sub_0047CE80(void);

class Class_0047D270
{
public:
    Class_0047D270* sub_0047D270(int a1);
};

Class_0047D270* Class_0047D270::sub_0047D270(int a1)
{
    sub_0047CE80();
    if (a1 & 1) {
        ((Object*)*(int*)(DAT_00811CE0 + 28))->vfunc_05((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] LoadSet::vfunc_00 (0x006DF4A0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006DF4A0
// what: 
// tool: the portal's starter code (no AI)

// LoadSet::vfunc_00 (PC 0x006DF4A0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class LoadSet
{
public:
    virtual void vfunc_00();
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

void LoadSet::vfunc_00()
{
    m_Field14 += 1;
}

