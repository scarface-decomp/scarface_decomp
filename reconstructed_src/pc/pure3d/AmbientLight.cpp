// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/AmbientLight.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::AmbientLight::vfunc_07 (0x00689490, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::AmbientLight::vfunc_07 (Proto 0x00219E60), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::AmbientLight::vfunc_07 (Proto 0x00689490, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class AmbientLight
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11(int);
};

void AmbientLight::vfunc_07(int a1)
{
    a1 = 1;
    vfunc_11(a1);
}

}

// ============================================================================
// [VERIFIED] pure3d::AmbientLight::vfunc_11 (0x006894A0, 23 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sends a stored value to a global object's update method.
// ============================================================================
// bin: pc
// va: 0x006894A0
// what: Sends a stored value to a global object's update method.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_002138E0 (Proto 0x002138E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006894A0 (Proto 0x006894A0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43(int);
};

extern "C" int DAT_00831684;

class Class_006894A0
{
public:
    void sub_006894A0(int a1);
};

void Class_006894A0::sub_006894A0(int a1)
{
    a1 = *(int*)((int)this + 16);
    ((Object*)DAT_00831684)->vfunc_43(a1);
}

// ============================================================================
// [VERIFIED] pure3d::AmbientLight::vfunc_03 (0x006894C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::AmbientLight::vfunc_03 (0x006894C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A21C[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00688BC0(void);

namespace pure3d {

class AmbientLight
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual AmbientLight* vfunc_03(int a1);
};

AmbientLight* AmbientLight::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0076A21C;
    sub_00688BC0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

