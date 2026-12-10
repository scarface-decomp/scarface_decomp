// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleMountedWeaponTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleMountedWeaponTemplate::vfunc_00 (0x0062B490, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleMountedWeaponTemplate::vfunc_00 (0x0062B490, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DA88[];

class VehicleMountedWeaponTemplate
{
public:
    virtual void* vfunc_00();
};

void* VehicleMountedWeaponTemplate::vfunc_00()
{
    return DAT_0082DA88;
}

// ============================================================================
// [VERIFIED] VehicleMountedWeaponTemplate::vfunc_32 (0x0062B4B0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0062B4B0
// what: Makes one object: 0x188 bytes from the type's own allocator, built from the two arguments; 0 when
// what: there is no memory.
// tool: Claude Fable 5.2

// VehicleMountedWeaponTemplate::vfunc_32 (PC 0x0062B4B0, 103 bytes)
class Class_0060F410
{
public:
    Class_0060F410(int a1, int a2);
    char m_pad00[0x188];
};

class VehicleMountedWeaponTemplate
{
public:
    Class_0060F410* vfunc_32(int a1, int a2);
};

Class_0060F410* VehicleMountedWeaponTemplate::vfunc_32(int a1, int a2)
{
    return new Class_0060F410(a1, a2);
}

// ============================================================================
// [VERIFIED] VehicleMountedWeaponTemplate::vfunc_01 (0x0062BDE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleMountedWeaponTemplate::vfunc_01 (0x0062BDE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062B4A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleMountedWeaponTemplate
{
public:
    virtual void vfunc_00();
    virtual VehicleMountedWeaponTemplate* vfunc_01(int a1);
};

VehicleMountedWeaponTemplate* VehicleMountedWeaponTemplate::vfunc_01(int a1)
{
    sub_0062B4A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

