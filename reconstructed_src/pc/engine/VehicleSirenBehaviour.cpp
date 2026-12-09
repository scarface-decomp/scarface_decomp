// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleSirenBehaviour.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_01 (0x004DA8F0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004DA8F0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_004DA8F0 (PC 0x004DA8F0, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
{
    void sub_004AD050(int);
};

extern "C" int DAT_0072F200;
extern "C" char DAT_0073BA20[];
extern "C" void __cdecl sub_004A6450(int, int);

class Class_004DA8F0
{
public:
    void sub_004DA8F0();
    char m_pad00[0x1C];
    Field1C m_Field1C; // +0x1C
    char m_pad1D[0xB];
    int m_Field28; // +0x28
    bool m_Field2C; // +0x2C
};

void Class_004DA8F0::sub_004DA8F0()
{
    char local_10[16];

    m_Field2C = true;
    m_Field1C.sub_004AD050(2);
    if (m_Field28) {
        ((void (__cdecl*)(int, int, int))DAT_0072F200)((int)(&local_10), (int)DAT_0073BA20, 3);
        sub_004A6450(m_Field28, (int)(&local_10));
    }
}

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_00 (0x004DB560, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenBehaviour::vfunc_00 (0x004DB560, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004DA800(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleSirenBehaviour
{
public:
    virtual VehicleSirenBehaviour* vfunc_00(int a1);
};

VehicleSirenBehaviour* VehicleSirenBehaviour::vfunc_00(int a1)
{
    sub_004DA800();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_02 (0x004DC4E0, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004DC4E0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_004DC4E0 (PC 0x004DC4E0, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004ACC50(int);
    void sub_004AD050(int);
};

extern "C" int DAT_0072F200;
extern "C" char DAT_0073BA20[];
extern "C" void __cdecl sub_004A6450(int, int);

class Class_004DC4E0
{
public:
    void sub_004DC4E0();
    void sub_004DB580();
    char m_pad00[0x20];
    Field20 m_Field20; // +0x20
    char m_pad21[0xB];
    int m_Field2C; // +0x2C
    bool m_Field30; // +0x30
};

void Class_004DC4E0::sub_004DC4E0()
{
    char local_10[16];

    m_Field30 = false;
    m_Field20.sub_004ACC50(1);
    m_Field20.sub_004AD050(0);
    if (m_Field2C) {
        ((void (__cdecl*)(int, int, int))DAT_0072F200)((int)(&local_10), (int)DAT_0073BA20, 1);
        sub_004A6450(m_Field2C, (int)(&local_10));
    }
    sub_004DB580();
}

// ============================================================================
// [VERIFIED] VehicleSirenBehaviour::vfunc_03 (0x004DC540, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_04 (0x0002B700), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenBehaviour::vfunc_03 (0x004DC540, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004DB580(void);

class VehicleSirenBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
};

void VehicleSirenBehaviour::vfunc_03(int a1)
{
    sub_004DB580();
}

