// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SlotAccessNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SlotAccessNode::vfunc_03 (0x0048FDC0, 89 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0048FDC0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0048FDC0 (PC 0x0048FDC0, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

struct Field14
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

struct Object
{
    void sub_0048F890(int, int, int);
};

extern "C" Object DAT_00815068;
extern "C" int __cdecl sub_00498A00(int);

class Class_0048FDC0
{
public:
    int sub_0048FDC0(int a1);
    char m_pad00[0x10];
    Field10* m_Field10; // +0x10
    Field14* m_Field14; // +0x14
    int m_Field18; // +0x18
};

int Class_0048FDC0::sub_0048FDC0(int a1)
{
    int r_esi, t1;

    if (!a1) {
        return 0;
    }
    r_esi = 0;
    t1 = m_Field18;
    if (m_Field18) {
        DAT_00815068.sub_0048F890(sub_00498A00(t1), 1, 0);
    }
    if (m_Field14) {
        r_esi = m_Field14->vfunc_03(3);
        r_esi += 3;
    }
    return m_Field10->vfunc_03(3) + r_esi + 5;
}

