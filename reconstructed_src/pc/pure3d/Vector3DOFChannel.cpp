// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Vector3DOFChannel.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Vector3DOFChannel::vfunc_03 (0x0066FA70, 58 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads the indexed scalar and three-value entry from the table into the outputs.
// ============================================================================
// bin: pc
// va: 0x0066FA70
// what: Reads the indexed scalar and three-value entry from the table into the outputs.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
class Class_0066FA70
{
public:
    void sub_0066FA70(int a1, int a2, int a3);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

void Class_0066FA70::sub_0066FA70(int a1, int a2, int a3)
{
    *(float*)a2 = (float)*(short*)(m_Field14 + a1 * 2);
    int* p = (int*)(m_Field18 + (a1 + (a1 * 2)) * 4);
    *(int*)a3 = p[0];
    *(int*)(a3 + 4) = p[1];
    *(int*)(a3 + 8) = p[2];
}

// ============================================================================
// [VERIFIED] pure3d::Vector3DOFChannel::vfunc_00 (0x006728C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Vector3DOFChannel::vfunc_00 (0x006728C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00670C80(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class Vector3DOFChannel
{
public:
    virtual Vector3DOFChannel* vfunc_00(int a1);
};

Vector3DOFChannel* Vector3DOFChannel::vfunc_00(int a1)
{
    sub_00670C80();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

