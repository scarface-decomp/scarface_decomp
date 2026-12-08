// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/View.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::View::vfunc_03 (0x0067E590, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0067E590
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// pure3d::View::vfunc_03 (PC 0x0067E590, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_00769B7C[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class View
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual View* vfunc_03(int a1);
    void sub_0067E560();
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

View* View::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field18;
    *(int*)this = (int)DAT_00769B7C;
    if (m_Field18) {
        ((Object*)t1)->vfunc_01();
    }
    sub_0067E560();
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

