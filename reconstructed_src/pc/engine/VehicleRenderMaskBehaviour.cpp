// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleRenderMaskBehaviour.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleRenderMaskBehaviour::vfunc_00 (0x004DBC60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleRenderMaskBehaviour::vfunc_00 (0x004DBC60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004DAD60(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleRenderMaskBehaviour
{
public:
    virtual VehicleRenderMaskBehaviour* vfunc_00(int a1);
};

VehicleRenderMaskBehaviour* VehicleRenderMaskBehaviour::vfunc_00(int a1)
{
    sub_004DAD60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleRenderMaskBehaviour::vfunc_02 (0x004DBC80, 52 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls a routine on a linked entry, if one is set.
// ============================================================================
// bin: pc
// va: 0x004DBC80
// what: Calls a routine on a linked entry, if one is set.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_004DBC80.cpp --va 0x004DBC80 --bin pc --match 'sub_004DBC80'
// bin: pc
// va: 0x004DBC80
// unit: byte twin of xb 0x000B7760 (sub_000B7760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DBC80 (0x000B7760, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00462370(int, int);

class Class_004DBC80
{
public:
    void sub_004DBC80();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_004DBC80::sub_004DBC80()
{
    if (m_Field0C) {
        if (!sub_00443A00(m_Field08)) goto L_32;
        sub_00462370(m_Field0C, sub_00443A00(m_Field08) + 52);
    }
L_32:
    ;
}

