// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AddressSpawnObject.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 18 functions matched (50.00%). NOT COMPLETE YET.
// The 9 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_00 (0x005F1CE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AddressSpawnObject::vfunc_00 (0x005F1CE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BD8C[];

class AddressSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* AddressSpawnObject::vfunc_00()
{
    return DAT_0082BD8C;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_01 (0x005F1E60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AddressSpawnObject::vfunc_01 (0x005F1E60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F1CF0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AddressSpawnObject
{
public:
    virtual void vfunc_00();
    virtual AddressSpawnObject* vfunc_01(int a1);
};

AddressSpawnObject* AddressSpawnObject::vfunc_01(int a1)
{
    sub_005F1CF0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_52 (0x005F1E80, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005F1E80
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005F1E80 (PC 0x005F1E80, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;

class Class_005F1E80
{
public:
    int sub_005F1E80();
    char m_pad00[0xDC];
    float m_FieldDC; // +0xDC
    char m_padE0[0x14];
    int m_FieldF4; // +0xF4
    char m_padF8[0x120];
    float m_Field218; // +0x218
};

int Class_005F1E80::sub_005F1E80()
{
    if (!(m_FieldDC < DAT_0072F994)) {
        if (m_Field218 < (m_FieldDC * m_FieldDC)) goto L_3A;
        if (m_FieldF4 > 0) goto L_3A;
        return 0;
    }
L_3A:
    return 1;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_51 (0x005F1EC0, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns whether a stored squared value is less than a second squared value.
// ============================================================================
// bin: pc
// va: 0x005F1EC0
// what: Returns whether a stored squared value is less than a second squared value.
// tool: claude-haiku
class Class_005F1EC0
{
public:
    int sub_005F1EC0();
    char m_pad00[0xE0];
    float m_FieldE0; // +0xE0
    char m_padE4[0x134];
    float m_Field218; // +0x218
};

int Class_005F1EC0::sub_005F1EC0()
{
    return m_Field218 < m_FieldE0 * m_FieldE0;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_45 (0x005F9D80, 69 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F9D80.cpp --va 0x005F9D80 --bin pc --match 'vfunc_45@AddressSpawnObject@@|vfunc_45@AddressSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F9D80
// unit: same source as xb 0x001E0AD0 (AddressSpawnObject::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AddressSpawnObject::vfunc_45 (0x001E0AD0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10C
{
    int sub_006936A0();
};

class AddressSpawnObject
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
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual int vfunc_45();
    char m_pad04[0x108];
    Field10C* m_Field10C; // +0x10C
    char m_pad110[0xE0];
    bool m_Field1F0; // +0x1F0
    bool m_Field1F1; // +0x1F1
    bool m_Field1F2; // +0x1F2
};

int AddressSpawnObject::vfunc_45()
{
    int r_eax;

    if (m_Field10C) {
        r_eax = m_Field10C->sub_006936A0();
    } else {
        r_eax = 64;
    }
    if (m_Field1F0) {
        r_eax = 4;
    }
    if (m_Field1F1) {
        r_eax = 16;
    }
    if (m_Field1F2) {
        r_eax = 32;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_13 (0x005FA010, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005FA010.cpp --va 0x005FA010 --bin pc --match 'vfunc_13@AddressSpawnObject@@|vfunc_13@AddressSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FA010
// unit: same source as xb 0x001E0B80 (AddressSpawnObject::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AddressSpawnObject::vfunc_13 (0x001E0B80, 110 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DB4C0[];
extern "C" char DAT_007DB4E4[];
extern "C" int __cdecl sub_004447B0(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class AddressSpawnObject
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
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
    char m_pad1F[0xB1];
    int m_FieldD0; // +0xD0
    char m_padD4[0x4];
    int m_FieldD8; // +0xD8
};

void AddressSpawnObject::vfunc_13()
{
    int t1, t4;

    t1 = m_FieldD0;
    m_Field1E = (unsigned char)(m_Field1E | 2);
    if (m_FieldD0) {
        m_FieldD0 = sub_007027CC(sub_004447B0(t1), 0, (int)DAT_007B8C70, (int)DAT_007DB4C0, 0);
    }
    t4 = m_FieldD8;
    if (m_FieldD8) {
        m_FieldD8 = sub_007027CC(sub_004447B0(t4), 0, (int)DAT_007B8C70, (int)DAT_007DB4E4, 0);
    }
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_37 (0x005FB6E0, 30 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably refreshes a stored byte setting by passing it through a helper together with a fixed global value.
// ============================================================================
// bin: pc
// va: 0x005FB6E0
// what: Probably refreshes a stored byte setting by passing it through a helper together with a fixed global value.
// tool: claude-haiku
extern "C" char DAT_00831664[];
extern "C" unsigned char __stdcall sub_005FB120(char* a, unsigned char b, int c);

struct Self {
    char p00[0xe8];
    unsigned char mE8;
};

extern "C" void __fastcall sub_005FB6E0(Self* self, int unused)
{
    self->mE8 = sub_005FB120(DAT_00831664, self->mE8, 1);
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_44 (0x00604480, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AddressSpawnObject::vfunc_44 (0x001EA110), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00604480
// what: 
// tool: the portal's starter code (no AI)

// AddressSpawnObject::vfunc_44 (0x00604480, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0063ED80(void);

class AddressSpawnObject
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
    virtual void vfunc_43();
    virtual int vfunc_44();
    char m_pad04[0x73];
    bool m_Field77; // +0x77
};

int AddressSpawnObject::vfunc_44()
{
    bool t1;

    t1 = m_Field77;
    if (m_Field77 & 1) {
        if (t1 & 2) {
            if (sub_0063ED80() <= 0) goto L_1A;
        }
        return 1;
    }
L_1A:
    return 0;
}

// ============================================================================
// [VERIFIED] AddressSpawnObject::vfunc_47 (0x0068A530, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AddressSpawnObject::vfunc_47 (0x000272F0), which was matched first;
// its addresses and names were swapped for this function's.
// AddressSpawnObject::vfunc_47 (0x0068A530, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: eax is not known here (left as 0).

class AddressSpawnObject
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
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual int vfunc_47();
};

int AddressSpawnObject::vfunc_47()
{
    return 0 | -1;
}

