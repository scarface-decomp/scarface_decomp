// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SkyRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::SkyRenderable::vfunc_10 (0x00477450, 19 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably runs a fixed routine if a global flag is set, otherwise calls one of the object's virtual methods.
// ============================================================================
// bin: pc
// va: 0x00477450
// what: Probably runs a fixed routine if a global flag is set, otherwise calls one of the object's virtual methods.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00477450.cpp --va 0x00477450 --bin pc --match 'sub_00477450'
// bin: pc
// va: 0x00477450
// unit: byte twin of xb 0x0005B990 (sub_0005B990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00477450 (0x0005B990, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C0C60;
extern "C" void __cdecl sub_004740F0(void);

class Class_00477450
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    void sub_00477450();
};

void Class_00477450::sub_00477450()
{
    if (DAT_007C0C60) {
        sub_004740F0();
        return;
    }
    vfunc_14();
}

// ============================================================================
// [VERIFIED] renderer::SkyRenderable::vfunc_03 (0x004774E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::SkyRenderable::vfunc_03 (0x004774E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00477470(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class SkyRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SkyRenderable* vfunc_03(int a1);
};

SkyRenderable* SkyRenderable::vfunc_03(int a1)
{
    sub_00477470();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

