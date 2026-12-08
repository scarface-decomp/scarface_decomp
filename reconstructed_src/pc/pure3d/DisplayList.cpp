// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/DisplayList.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DisplayList::vfunc_09 (0x00686410, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00686410
// what: 
// tool: Claude Opus 5.5
// pure3d::DisplayList::vfunc_09 (PC 0x00686410, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
struct Object
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05();
};
namespace pure3d {
class DisplayList
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    char m_pad04[0x8];
    unsigned int m_Field0C; // +0x0C
    char m_pad10[0x8];
    Object** m_Field18; // +0x18
};
void DisplayList::vfunc_09()
{
    for (unsigned int i = 0; i < m_Field0C; ++i) {
        m_Field18[i]->vfunc_04();
        m_Field18[i]->vfunc_05();
    }
}
}

// ============================================================================
// [VERIFIED] pure3d::DisplayList::vfunc_03 (0x00686610, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::DisplayList::vfunc_03 (0x00686610, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006864E0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class DisplayList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DisplayList* vfunc_03(int a1);
};

DisplayList* DisplayList::vfunc_03(int a1)
{
    sub_006864E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

