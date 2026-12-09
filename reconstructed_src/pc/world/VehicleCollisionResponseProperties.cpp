// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/VehicleCollisionResponseProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleCollisionResponseProperties::vfunc_00 (0x0062D590, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCollisionResponseProperties::vfunc_00 (0x0062D590, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DDF8[];

class VehicleCollisionResponseProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleCollisionResponseProperties::vfunc_00()
{
    return DAT_0082DDF8;
}

// ============================================================================
// [VERIFIED] VehicleCollisionResponseProperties::vfunc_01 (0x0062DA00, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCollisionResponseProperties::vfunc_01 (0x0062DA00, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D580(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleCollisionResponseProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleCollisionResponseProperties* vfunc_01(int a1);
};

VehicleCollisionResponseProperties* VehicleCollisionResponseProperties::vfunc_01(int a1)
{
    sub_0062D580();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleCollisionResponseProperties::vfunc_04 (0x0062F010, 438 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0062F010
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_0062F010 (PC 0x0062F010, 438 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004CCA80();
};

extern "C" char DAT_00762DF8[];
extern "C" void __stdcall sub_004444D0(int);
extern "C" void __cdecl sub_0062E360(int, int, int, int);

class Class_0062F010
{
public:
    void sub_0062F010(int a1);
    char m_pad00[0x20];
    Field20 m_Field20; // +0x20
    char m_pad21[0xB];
    int m_Field2C; // +0x2C
    char m_pad30[0x4];
    int m_Field34; // +0x34
    char m_pad38[0x4];
    int m_Field3C; // +0x3C
    char m_pad40[0x4];
    int m_Field44; // +0x44
    char m_pad48[0x4];
    int m_Field4C; // +0x4C
    char m_pad50[0x4];
    int m_Field54; // +0x54
    char m_pad58[0x4];
    int m_Field5C; // +0x5C
    char m_pad60[0x4];
    int m_Field64; // +0x64
    char m_pad68[0x4];
    int m_Field6C; // +0x6C
    char m_pad70[0x4];
    int m_Field74; // +0x74
    char m_pad78[0x4];
    int m_Field7C; // +0x7C
    char m_pad80[0x4];
    int m_Field84; // +0x84
    char m_pad88[0x4];
    int m_Field8C; // +0x8C
    char m_pad90[0x4];
    int m_Field94; // +0x94
    char m_pad98[0x4];
    int m_Field9C; // +0x9C
    int m_FieldA0; // +0xA0
    int m_FieldA4; // +0xA4
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
    int m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
    int m_FieldC4; // +0xC4
    int m_FieldC8; // +0xC8
    int m_FieldCC; // +0xCC
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
    int m_FieldD8; // +0xD8
    int m_FieldDC; // +0xDC
    int m_FieldE0; // +0xE0
    int m_FieldE4; // +0xE4
    int m_FieldE8; // +0xE8
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    int m_FieldFC; // +0xFC
    int m_Field100; // +0x100
    int m_Field104; // +0x104
    int m_Field108; // +0x108
};

void Class_0062F010::sub_0062F010(int a1)
{
    sub_004444D0(a1);
    sub_0062E360(m_Field9C, (int)(&m_FieldA0), (int)(&m_Field2C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldA4, (int)(&m_FieldA8), (int)(&m_Field34), (int)DAT_00762DF8);
    sub_0062E360(m_FieldAC, (int)(&m_FieldB0), (int)(&m_Field3C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldB4, (int)(&m_FieldB8), (int)(&m_Field44), (int)DAT_00762DF8);
    sub_0062E360(m_FieldBC, (int)(&m_FieldC0), (int)(&m_Field4C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldC4, (int)(&m_FieldC8), (int)(&m_Field54), (int)DAT_00762DF8);
    sub_0062E360(m_FieldCC, (int)(&m_FieldD0), (int)(&m_Field5C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldD4, (int)(&m_FieldD8), (int)(&m_Field64), (int)DAT_00762DF8);
    sub_0062E360(m_FieldDC, (int)(&m_FieldE0), (int)(&m_Field6C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldE4, (int)(&m_FieldE8), (int)(&m_Field74), (int)DAT_00762DF8);
    sub_0062E360(m_FieldEC, (int)(&m_FieldF0), (int)(&m_Field7C), (int)DAT_00762DF8);
    sub_0062E360(m_FieldF4, (int)(&m_FieldF8), (int)(&m_Field84), (int)DAT_00762DF8);
    sub_0062E360(m_FieldFC, (int)(&m_Field100), (int)(&m_Field8C), (int)DAT_00762DF8);
    sub_0062E360(m_Field104, (int)(&m_Field108), (int)(&m_Field94), (int)DAT_00762DF8);
    m_Field20.sub_004CCA80();
}

