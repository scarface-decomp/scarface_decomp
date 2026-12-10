// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleSirenTemplate.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 6 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_00 (0x0062B390, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenTemplate::vfunc_00 (0x0062B390, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DA5C[];

class VehicleSirenTemplate
{
public:
    virtual void* vfunc_00();
};

void* VehicleSirenTemplate::vfunc_00()
{
    return DAT_0082DA5C;
}

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_31 (0x0062B3A0, 119 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0062B3A0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// VehicleSirenTemplate::vfunc_31 (PC 0x0062B3A0, 119 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    void sub_00636590(int);
};

class Class_004DC3A0
{
public:
    Class_004DC3A0(int, int);
    char m_pad00[0x34];
};

class VehicleSirenTemplate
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
    virtual void vfunc_31(int a1);
};

void VehicleSirenTemplate::vfunc_31(int a1)
{
    int r_eax;

    if (a1) {
        if (!(a1 + 72)) goto L_63;
        r_eax = (int)(new Class_004DC3A0(a1 + 72, (int)this + 36));
        ((Object*)a1)->sub_00636590(r_eax);
    }
L_63:
    ;
}

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_01 (0x0062BD10, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenTemplate::vfunc_01 (0x0062BD10, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062B330(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleSirenTemplate
{
public:
    virtual void vfunc_00();
    virtual VehicleSirenTemplate* vfunc_01(int a1);
};

VehicleSirenTemplate* VehicleSirenTemplate::vfunc_01(int a1)
{
    sub_0062B330();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_04 (0x0062BD30, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VehicleSirenTemplate::vfunc_04 (0x0020DB40), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenTemplate::vfunc_04 (0x0062BD30, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CD960(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __stdcall sub_004444D0(int);

class VehicleSirenTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x20];
    Field24 m_Field24; // +0x24
    char m_pad25[0x7B];
    int m_FieldA0; // +0xA0
};

void VehicleSirenTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (sub_00443A00(m_FieldA0)) {
        m_Field24.sub_004CD960(sub_00443A00(m_FieldA0) + 52);
    }
}

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_29 (0x0062BD70, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VehicleSirenTemplate::vfunc_29 (0x0020DB80), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenTemplate::vfunc_29 (0x0062BD70, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CDA10(int, int);
};

struct FieldA0
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class VehicleSirenTemplate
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
    virtual void vfunc_29(int a1);
    char m_pad04[0x1C];
    short m_Field20; // +0x20
    char m_pad22[0x2];
    Field24 m_Field24; // +0x24
    char m_pad25[0x7B];
    FieldA0 m_FieldA0; // +0xA0
};

void VehicleSirenTemplate::vfunc_29(int a1)
{
    m_FieldA0.sub_004BF5B0(a1);
    if (sub_00443A00(*(int*)((char*)this + 0xA0))) {
        m_Field24.sub_004CDA10(m_Field20, sub_00443A00(*(int*)((char*)this + 0xA0)) + 52);
    }
}

// ============================================================================
// [VERIFIED] VehicleSirenTemplate::vfunc_30 (0x0062BDC0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VehicleSirenTemplate::vfunc_30 (0x0020DBD0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSirenTemplate::vfunc_30 (0x0062BDC0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CC940();
};

struct FieldA0
{
    void sub_004BF5B0(int);
};

class VehicleSirenTemplate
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
    char m_pad04[0x20];
    Field24 m_Field24; // +0x24
    char m_pad25[0x7B];
    FieldA0 m_FieldA0; // +0xA0
};

void VehicleSirenTemplate::vfunc_30()
{
    m_Field24.sub_004CC940();
    m_FieldA0.sub_004BF5B0(0);
}

