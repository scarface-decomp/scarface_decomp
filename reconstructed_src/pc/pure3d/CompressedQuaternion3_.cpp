// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CompressedQuaternion3_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>::vfunc_03 (0x00672530, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Writes the time of the given key of a 3-byte compressed rotation channel and unpacks its rotation into the output.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00672530.cpp --va 0x00672530 --bin pc --match 'vfunc_03@?$CompressedQuaternionChannel@VCompressedQuaternion3@math@@@pure3d@@|vfunc_03@?$CompressedQuaternionChannel@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00672530
// what: Writes the time of the given key of a 3-byte compressed rotation channel and unpacks its rotation into the output.
// how: twin
// unit: same source as proto 0x00246680 (pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the proto match), carried over by port_twins.py

struct C_002466b0 { int sub_00672560(unsigned int); };

extern "C" void __fastcall sub_00672530(char* value, int unused, int value2, int obj, int value3)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value4 = value2;
    value2 = *(short*)((char*)ptr + value4 * 2);
    int ptr2 = value4 + (value4 << 1);
    *(float*)obj = (float)value2;
    ((C_002466b0*)(ptr2 + *(int*)((char*)(int)value + 0x18)))->sub_00672560((unsigned int)value3);
    return;
}

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>::vfunc_00 (0x00672770, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CompressedQuaternionChannel<math::CompressedQuaternion8>::vfunc_00 (PC 0x006726E0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>::vfunc_00 (PC 0x00672770, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769408[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006705F0(void);

namespace math { class CompressedQuaternion3; }

namespace pure3d { 
template <class T0> class CompressedQuaternionChannel
{
public:
    virtual CompressedQuaternionChannel<math::CompressedQuaternion3>* vfunc_00(int a1);
    void sub_00670CF0();
};
}

template <> pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>* pure3d::CompressedQuaternionChannel<math::CompressedQuaternion3>::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00769408;
    sub_006705F0();
    sub_00670CF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

