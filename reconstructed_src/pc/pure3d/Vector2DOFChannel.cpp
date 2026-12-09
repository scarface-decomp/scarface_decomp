// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Vector2DOFChannel.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Vector2DOFChannel::vfunc_03 (0x0066F8E0, 92 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes the indexed table values into the output record and returns it.
// ============================================================================
// bin: pc
// va: 0x0066F8E0
// what: Writes the indexed table values into the output record and returns it.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" char DAT_007F24D0[];
extern "C" char DAT_007F24D4[];

class Class_0066F8E0
{
public:
    int sub_0066F8E0(int a1, int a2, int a3);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_0066F8E0::sub_0066F8E0(int a1, int a2, int a3)
{
    *(float*)a2 = (float)*(short*)(m_Field14 + (a1 * 2));
    *(int*)a3 = m_Field1C;
    *(int*)(a3 + 4) = m_Field20;
    *(int*)(a3 + 8) = m_Field24;
    *(int*)(a3 + (*(int*)((int)DAT_007F24D0 + (m_Field18 * 8)) * 4)) = *(int*)(m_Field28 + (a1 * 8));
    *(int*)(a3 + (*(int*)((int)DAT_007F24D4 + (m_Field18 * 8)) * 4)) = *(int*)(m_Field28 + (a1 * 8) + 4);
    return a3;
}

// ============================================================================
// [VERIFIED] pure3d::Vector2DOFChannel::vfunc_00 (0x006728A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Vector2DOFChannel::vfunc_00 (0x006728A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00670B80(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class Vector2DOFChannel
{
public:
    virtual Vector2DOFChannel* vfunc_00(int a1);
};

Vector2DOFChannel* Vector2DOFChannel::vfunc_00(int a1)
{
    sub_00670B80();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

