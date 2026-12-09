// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDCallout2.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_04 (0x005D6920, 142 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005D6920
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_005D6920 (PC 0x005D6920, 142 bytes)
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
    virtual void vfunc_17(int);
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
};

extern "C" char DAT_00756694[];
extern "C" char DAT_007566B0[];
extern "C" char DAT_007566C8[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" int __cdecl sub_004C0D70(int, int);
extern "C" void __stdcall sub_005A38A0(int);

class Class_005D6920
{
public:
    void sub_005D6920(int a1);
};

void Class_005D6920::sub_005D6920(int a1)
{
    int r_ebx, r_esi, t7;

    r_esi = (int)this;
    sub_005A38A0(a1);
    ((Object*)r_esi)->vfunc_29();
    r_esi = 0;
    do {
        ((Object*)sub_00438F20(sub_004C0D70((int)DAT_007566C8, r_esi)))->vfunc_17(0);
        t7 = sub_00438F20(sub_004C0D70((int)DAT_007566B0, r_esi));
        r_ebx = sub_00438F20(sub_004C0D70((int)DAT_00756694, r_esi));
        if (t7) {
            ((Object*)t7)->vfunc_17(0);
        }
        if (r_ebx) {
            ((Object*)r_ebx)->vfunc_17(0);
        }
        r_esi += 1;
    } while (r_esi < 20);
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_00 (0x005D8220, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCallout2::vfunc_00 (0x005D8220, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082A038[];

class HUDCallout2
{
public:
    virtual void* vfunc_00();
};

void* HUDCallout2::vfunc_00()
{
    return DAT_0082A038;
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_01 (0x005D8450, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCallout2::vfunc_01 (0x005D8450, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005D8230(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDCallout2
{
public:
    virtual void vfunc_00();
    virtual HUDCallout2* vfunc_01(int a1);
};

HUDCallout2* HUDCallout2::vfunc_01(int a1)
{
    sub_005D8230();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

