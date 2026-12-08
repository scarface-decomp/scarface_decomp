// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionMeansEndAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionMeansEndAction::vfunc_01 (0x0052B9F0, 89 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates a small state machine from a status query, toggling a pause flag and returning the resulting state.
// ============================================================================
// bin: pc
// va: 0x0052B9F0
// what: Updates a small state machine from a status query, toggling a pause flag and returning the resulting state.
// tool: claude-haiku
class VIface_0052B9F0
{
public:
    virtual void v0();
    virtual int v1();
};

class Base_00401260
{
public:
    bool sub_00401260();
};

class Base_00529510
{
public:
    void sub_00529510();
};

class Class_0052B9F0
{
public:
    int sub_0052B9F0();
    char m_pad00[0x8];
    Base_00529510* m_Field08; // +0x08
    VIface_0052B9F0* m_Field0C; // +0x0C
    unsigned char m_Field10; // +0x10
};

int Class_0052B9F0::sub_0052B9F0()
{
    int edi;

    edi = m_Field0C->v1();
    if (!(m_Field10 & 2)) {
        if (edi == 0) {
            if (!((Base_00401260*)this)->sub_00401260()) {
                m_Field10 |= 2;
            }
        }
    }
    if (m_Field10 & 2) {
        if (edi == 1) {
            m_Field08->sub_00529510();
            m_Field10 &= 0xfd;
        } else if (edi == 0) {
            edi = ((VIface_0052B9F0*)m_Field08)->v1();
            if (edi == 2) {
                edi = 0;
            }
        }
    }
    return edi;
}

// ============================================================================
// [VERIFIED] AIActionMeansEndAction::vfunc_03 (0x0052BA50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052BA50.cpp --va 0x0052BA50 --bin pc --match 'vfunc_03@AIActionMeansEndAction@@|vfunc_03@AIActionMeansEndAction@'
// bin: pc
// va: 0x0052BA50
// unit: byte twin of xb 0x0011FDF0 (AIActionMeansEndAction::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionMeansEndAction::vfunc_03 (0x0011FDF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00529520();
};

class AIActionMeansEndAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

int AIActionMeansEndAction::vfunc_03()
{
    int r_eax, r_ecx;

    r_eax = 0;
    r_ecx = (int)this;
    if (*(int*)(r_ecx + 16) & 2) {
        r_ecx = *(int*)(r_ecx + 8);
        r_eax = ((Object*)r_ecx)->sub_00529520();
        if (r_eax == 2) {
            r_eax = 0;
        }
        return r_eax;
    }
    r_ecx = *(int*)(r_ecx + 12);
    return ((Object*)r_ecx)->sub_00529520();
}

