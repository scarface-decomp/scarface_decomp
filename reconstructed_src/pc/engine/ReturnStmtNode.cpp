// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ReturnStmtNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ReturnStmtNode::vfunc_00 (0x0048D4D0, 46 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Bumps a counter when a flag is set, then returns one more than a child's result.
// ============================================================================
// bin: pc
// va: 0x0048D4D0
// what: Bumps a counter when a flag is set, then returns one more than a child's result.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_0048D4D0.cpp --va 0x0048D4D0 --bin pc --match 'sub_0048D4D0'
// bin: pc
// va: 0x0048D4D0
// unit: byte twin of xb 0x0006A3C0 (sub_0006A3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048D4D0 (0x0006A3C0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

extern "C" int DAT_00815178;
extern "C" bool DAT_0081517C;

class Class_0048D4D0
{
public:
    int sub_0048D4D0(int a1);
    char m_pad00[0x10];
    Field10* m_Field10; // +0x10
};

int Class_0048D4D0::sub_0048D4D0(int a1)
{
    if (DAT_0081517C) {
        DAT_00815178 += 1;
    }
    if (!m_Field10) {
        return 1;
    }
    return m_Field10->vfunc_03(3) + 1;
}

