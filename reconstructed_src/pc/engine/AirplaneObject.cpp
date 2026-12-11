// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AirplaneObject.cpp (31 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 31 of 41 functions matched (75.61%). NOT COMPLETE YET.
// The 10 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_44 (0x006323D0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores one number in an airplane object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006323D0.cpp --va 0x006323D0 --bin pc --match 'vfunc_44@AirplaneObject@@|vfunc_44@AirplaneObject@'
// bin: pc
// va: 0x006323D0
// what: Stores one number in an airplane object.
// how: twin
// unit: same source as xb 0x00213510 (AirplaneObject::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EARS::Alchemy::TEffectParticleSystem::ScaleAlpha, link-order) (the xb match), carried over by port_twins.py

// AirplaneObject::vfunc_44 (0x00213510)
// Class shape from reports/classes/xb/AirplaneObject.h.

class AirplaneObject
{
public:
    virtual void* vfunc_00();
    virtual AirplaneObject* vfunc_01(int a1);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    virtual int vfunc_29(int a1);
    virtual int vfunc_30(int a1);
    virtual int vfunc_31(int a1);
    virtual int vfunc_32(int a1);
    virtual int vfunc_33(bool a1);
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
    virtual void vfunc_44(float a1);
    virtual float vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual int vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual int vfunc_74();
    int sub_0002A170();
    void sub_00217490();
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    char m_pad70[0x3C];
    int m_FieldAC; // +0xAC
    char m_padB0[0x8];
    float m_FieldB8; // +0xB8
    char m_padBC[0x4];
    bool m_FieldC0; // +0xC0
    char m_padC1[0x3];
    int m_FieldC4; // +0xC4
};

// Sets the value at +0xB8.
void AirplaneObject::vfunc_44(float a1)
{
    m_FieldB8 = a1;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_45 (0x006323E0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_45 (0x00213530), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_45 (0x006323E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AirplaneObject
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
    virtual float vfunc_45();
    char m_pad04[0xB4];
    float m_FieldB8; // +0xB8
};

float AirplaneObject::vfunc_45()
{
    return m_FieldB8;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_51 (0x006323F0, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets flag bit 3 of the byte at +0xE9.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006323F0.cpp --va 0x006323F0 --bin pc --match 'vfunc_51@AirplaneObject@@|vfunc_51@AirplaneObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006323F0
// what: Sets flag bit 3 of the byte at +0xE9.
// how: twin
// unit: same source as xb 0x00213540 (AirplaneObject::vfunc_51): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_006323F0
{
public:
    void sub_006323F0(bool value);
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_006323F0::sub_006323F0(bool value)
{
    m_Flag3 = value;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_50 (0x00632410, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_50 (0x00213560), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00632410
// what: Reads flag bit 3 of the byte at +0xE9.
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example)
class Class_00632410
{
public:
    bool sub_00632410();
    char m_pad00[0xE9];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool Class_00632410::sub_00632410()
{
    return m_Flag3;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_00 (0x00632420, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_00 (0x00632420, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082E33C[];

class AirplaneObject
{
public:
    virtual void* vfunc_00();
};

void* AirplaneObject::vfunc_00()
{
    return DAT_0082E33C;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_01 (0x006327A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_01 (0x006327A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00632430(void);
extern "C" void __cdecl sub_0043CE70(int);

class AirplaneObject
{
public:
    virtual void vfunc_00();
    virtual AirplaneObject* vfunc_01(int a1);
};

AirplaneObject* AirplaneObject::vfunc_01(int a1)
{
    sub_00632430();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_74 (0x006327C0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006327C0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// sub_006327C0 (PC 0x006327C0, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_00632440
{
public:
    Class_00632440(int, int);
    char m_pad00[0x700];
};

class Class_006327C0
{
public:
    void* sub_006327C0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

void* Class_006327C0::sub_006327C0()
{
    return new Class_00632440((int)this, m_FieldAC);
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_59 (0x00636640, 15 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns the bitwise OR of two flag bytes stored on this object.
// ============================================================================
// bin: pc
// va: 0x00636640
// what: Returns the bitwise OR of two flag bytes stored on this object.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00636640.cpp --va 0x00636640 --bin pc --match 'sub_00636640'
// bin: pc
// va: 0x00636640
// what: Returns the byte at +0xE8 with the byte at +0x98 ORed into it.
// how: twin
// unit: byte twin of xb 0x002172E0 (sub_002172E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_00636640
{
public:
    unsigned char sub_00636640();
    char m_pad00[0x98];
    unsigned char m_Field98; // +0x98
    char m_pad99[0x4F];
    unsigned char m_FieldE8; // +0xE8
};

unsigned char Class_00636640::sub_00636640()
{
    return m_FieldE8 | m_Field98;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_08 (0x00636680, 130 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00636680
// tool: Claude Opus 5.5

// sub_00636680 (PC 0x00636680, 130 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

extern "C" void __cdecl sub_00462200(int, float, float);
extern "C" void __cdecl sub_00462230(int, float, float);

class Class_00636680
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
    virtual int vfunc_39();
    void sub_00636680(int a1);
    char m_pad04[0xC0];
    FieldC4* m_FieldC4; // +0xC4
    char m_padC8[0x21];
    unsigned char m_FieldE9; // +0xE9
    unsigned char m_FieldEA; // +0xEA
};

void Class_00636680::sub_00636680(int a1)
{
    m_FieldC4->vfunc_01(a1);
    if (m_FieldE9 & 128) {
        if (!(m_FieldEA & 1)) {
            sub_00462230(vfunc_39(), 1000.0f, 0.5f);
            m_FieldEA |= 1;
        }
        m_FieldE9 &= 127;
        return;
    }
    if (m_FieldEA & 1) {
        sub_00462200(vfunc_39(), 1000.0f, 0.0f);
        m_FieldEA &= 254;
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_09 (0x00636710, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_09 (0x00217440), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_09 (0x00636710, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class AirplaneObject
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
    char m_pad04[0xC0];
    FieldC4* m_FieldC4; // +0xC4
};

void AirplaneObject::vfunc_09()
{
    m_FieldC4->vfunc_02();
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_04 (0x00636720, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_04 (0x00217450), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_04 (0x00636720, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004430D0(int);

class AirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    virtual void vfunc_33(int);
};

void AirplaneObject::vfunc_04(int a1)
{
    sub_004430D0(0);
    vfunc_33(1);
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_39 (0x006368D0, 31 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns an int from a nested object if the flag is set and the links exist, otherwise zero.
// ============================================================================
// bin: pc
// va: 0x006368D0
// what: Returns an int from a nested object if the flag is set and the links exist, otherwise zero.
// tool: claude-haiku
class Class_006368D0
{
public:
    int sub_006368D0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int Class_006368D0::sub_006368D0()
{
    char* p;

    if (m_FieldAC) {
        p = (char*)m_FieldC4;
        if (p) {
            p = p + 0x48;
            if (p) {
                return *(int*)(p + 0x14);
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_40 (0x006368F0, 31 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns an int from a deeper nested object if the flag is set and the links exist, otherwise zero.
// ============================================================================
// bin: pc
// va: 0x006368F0
// what: Returns an int from a deeper nested object if the flag is set and the links exist, otherwise zero.
// tool: claude-haiku
class Class_006368F0
{
public:
    int sub_006368F0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int Class_006368F0::sub_006368F0()
{
    if (m_FieldAC) {
        char* t = (char*)m_FieldC4;
        if (t) {
            char* q = t + 0x48;
            if (q) {
                return *(int*)(q + 0x20);
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_14 (0x006374C0, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_14 (0x00218190), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_14 (0x006374C0, 57 bytes)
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
    virtual void vfunc_40(int, int);
};

extern "C" int __cdecl sub_00442E30(void);

class AirplaneObject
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
    virtual void vfunc_33(int);
    int sub_00442E30();
    char m_pad04[0xC0];
    int m_FieldC4; // +0xC4
};

void AirplaneObject::vfunc_14()
{
    if (::sub_00442E30()) {
        ((Object*)sub_00442E30())->vfunc_40((int)this, *(int*)(m_FieldC4 + 1604));
    }
    vfunc_33(0);
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_34 (0x00637500, 34 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Looks up a resource with the stored key and returns whether its status check is nonzero.
// ============================================================================
// bin: pc
// va: 0x00637500
// what: Looks up a resource with the stored key and returns whether its status check is nonzero.
// tool: claude-haiku
extern "C" char DAT_0082EA70[];
extern "C" int DAT_0082EA74;

class Res_00637500
{
public:
    int sub_00442580();
};

class Glob_00637500
{
public:
    Res_00637500* sub_004BF5D0(int, int);
};

class Class_00637500
{
public:
    int sub_00637500();
    char m_pad00[0x10];
    Res_00637500* m_Field10; // +0x10
};

int Class_00637500::sub_00637500()
{
    Res_00637500* m = m_Field10;
    Res_00637500* r = ((Glob_00637500*)DAT_0082EA70)->sub_004BF5D0(DAT_0082EA74, (int)m);
    return r->sub_00442580() != 0;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_49 (0x00637730, 136 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates this object, then pushes the update to each of six linked entries that have not already finished.
// ============================================================================
// bin: pc
// va: 0x00637730
// what: Updates this object, then pushes the update to each of six linked entries that have not already finished.
// how: read
// tool: claude-haiku
extern "C" void* __cdecl sub_00443A00(int);

class Sub {
public:
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4();
    virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9();
    virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14();
    virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24();
    virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29();
    virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34();
    virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39();
    virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44();
    virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48();
    virtual void v49(int a, int b, int c);
    virtual bool v50();
};

class Item {
public:
    char pad[0x624];
    Sub* arr[6];
};

class Obj {
public:
    void sub_00637730(int p, int b, bool c);
    void sub_00442E70(int a, int b, int c);
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4();
    virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9();
    virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14();
    virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24();
    virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29();
    virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34();
    virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39();
    virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44();
    virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49();
    virtual int v50();
    virtual void v51(int b);
    char pad0[0xA8];
    int m_Field_AC;
    char pad1[0x14];
    Item* m_Field_C4;
};

void Obj::sub_00637730(int p, int b, bool c) {
    sub_00442E70(p, 0, 1);
    v51(b);
    if (!c && m_Field_AC != 0) {
        Item* it = m_Field_C4;
        if (it) {
            for (int k = 0; k < 6; k++) {
                Sub* s = (Sub*)sub_00443A00((int)it->arr[k]);
                if (s) {
                    if (!s->v50()) {
                        s->v49(p, b, 1);
                    }
                }
            }
        }
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_55 (0x006377C0, 51 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes a value from the argument's record to the attached handler when one is present.
// ============================================================================
// bin: pc
// va: 0x006377C0
// what: Passes a value from the argument's record to the attached handler when one is present.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_006377C0.cpp --va 0x006377C0 --bin pc --match 'sub_006377C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x00217A90 (sub_00217A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

struct Unk_006377C0_2 {
    int unk00; /* off 0x0 */
};

struct Unk_006377C0 {
    char pad_00[0x24];     /* off 0x0 */
    Unk_006377C0_2 *unk24; /* off 0x24 */
};

struct Unk_006377C0_3 {
    void sub_004D3EB0(int arg0);
};

struct Unk_006377C0_4 {
    char pad_00[0x48];    /* off 0x0 */
    Unk_006377C0_3 unk48; /* off 0x48 */
};

class Class_006377C0 {
  public:
    void sub_006377C0(int arg0);
    char m_pad00[0xAC];        /* off 0x0 */
    int m_FieldAC;             /* off 0xac */
    char m_padB0[0x14];        /* off 0xb0 */
    Unk_006377C0_4 *m_FieldC4; /* off 0xc4 */
};

void Class_006377C0::sub_006377C0(int arg0) {
    int value = ((Unk_006377C0 *)arg0)->unk24->unk00;

    if (m_FieldAC && m_FieldC4) {
        m_FieldC4->unk48.sub_004D3EB0(value);
    } else {
        ((Unk_006377C0_3 *)0)->sub_004D3EB0(value);
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_56 (0x00637800, 51 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes a value from the argument's record to the attached handler when one is present.
// ============================================================================
// bin: pc
// va: 0x00637800
// what: Passes a value from the argument's record to the attached handler when one is present.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00637800.cpp --va 0x00637800 --bin pc --match 'sub_00637800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// unit: same source as xb 0x002184A0 (sub_002184A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

struct Unk_00637800_2 {
    int unk00; /* off 0x0 */
};

struct Unk_00637800 {
    char pad_00[0x24];     /* off 0x0 */
    Unk_00637800_2 *unk24; /* off 0x24 */
};

struct Unk_00637800_3 {
    void sub_004D2CE0(int arg0);
};

struct Unk_00637800_4 {
    char pad_00[0x48];    /* off 0x0 */
    Unk_00637800_3 unk48; /* off 0x48 */
};

class Class_00637800 {
  public:
    void sub_00637800(int arg0);
    char m_pad00[0xAC];        /* off 0x0 */
    int m_FieldAC;             /* off 0xac */
    char m_padB0[0x14];        /* off 0xb0 */
    Unk_00637800_4 *m_FieldC4; /* off 0xc4 */
};

void Class_00637800::sub_00637800(int arg0) {
    int value = ((Unk_00637800 *)arg0)->unk24->unk00;

    if (m_FieldAC && m_FieldC4) {
        m_FieldC4->unk48.sub_004D2CE0(value);
    } else {
        ((Unk_00637800_3 *)0)->sub_004D2CE0(value);
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_05 (0x00637840, 57 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Initializes the base, then passes one flag bit to the attached sub-object when active.
// ============================================================================
// bin: pc
// va: 0x00637840
// what: Initializes the base, then passes one flag bit to the attached sub-object when active.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" void __stdcall sub_00442CA0(int);

struct FieldC4 {
    void sub_00636DB0(unsigned char);
};

class Class_00637840 {
  public:
    void sub_00637840(int arg0);
    char m_pad00[0xA5];      /* off 0x00 */
    unsigned char m_FieldA5; /* off 0xA5 */
    char m_padA6[0x6];       /* off 0xA6 */
    int m_FieldAC;           /* off 0xAC */
    char m_padB0[0x14];      /* off 0xB0 */
    FieldC4 *m_FieldC4;      /* off 0xC4 */
};

void Class_00637840::sub_00637840(int arg0) {
    sub_00442CA0(arg0);
    if (m_FieldAC && m_FieldC4) {
        m_FieldC4->sub_00636DB0((unsigned char)((m_FieldA5 >> 1) & 1));
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_64 (0x00637880, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00637880.cpp --va 0x00637880 --bin pc --match 'vfunc_64@AirplaneObject@@|vfunc_64@AirplaneObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00637880
// unit: same source as xb 0x00218560 (AirplaneObject::vfunc_64): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AirplaneObject::vfunc_64 (0x00218560, 49 bytes)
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
    virtual int vfunc_29(int);
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082EA88;
extern "C" int DAT_0082EA8C;

class AirplaneObject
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
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual int vfunc_64();
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
};

int AirplaneObject::vfunc_64()
{
    int r_eax;

    r_eax = m_FieldAC;
    if (r_eax) {
        if (!*(bool*)(r_eax + 204)) goto L_2F;
        r_eax = DAT_0082EA8C;
        r_eax = DAT_0082EA88.sub_004BF5D0(r_eax);
        r_eax = ((Object*)r_eax)->vfunc_29((int)this);
    }
L_2F:
    return r_eax;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_65 (0x006378B0, 159 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls a manager method, then for six container entries removes matches and either shuts them down or frees them.
// ============================================================================
// bin: pc
// va: 0x006378B0
// what: Calls a manager method, then for six container entries removes matches and either shuts them down or frees them.
// how: read
// tool: glm
extern "C" {
extern int DAT_0082EA8C;
extern int DAT_0082EA88;
extern int DAT_00825A78;
extern const char DAT_007B8C70[16];
extern const char DAT_007B8C8C[16];
void* __cdecl sub_00443A30(void*, int);
void* __cdecl sub_007027CC(void*, int, const char*, const char*, int);
void __cdecl sub_005700F0(void*);
}
struct Mgr { void* sub_004BF5D0(int); };
struct E { void sub_00444DE0(); };
struct Cont { int sub_004D0C50(int); void sub_004D0C40(void*); };
struct V {
  virtual void v0()=0;virtual void v1()=0;virtual void v2()=0;virtual void v3()=0;
  virtual void v4()=0;virtual void v5()=0;virtual void v6()=0;virtual void v7()=0;
  virtual void v8()=0;virtual void v9()=0;virtual void v10()=0;virtual void v11()=0;
  virtual void v12()=0;virtual void v13()=0;virtual void v14()=0;virtual void v15()=0;
  virtual void v16()=0;virtual void v17()=0;virtual void v18()=0;virtual void v19()=0;
  virtual void v20()=0;virtual void v21()=0;virtual void v22()=0;virtual void v23()=0;
  virtual void v24()=0;virtual void v25()=0;virtual void v26()=0;virtual void v27()=0;
  virtual void v28()=0;virtual void v29()=0;virtual void v30(void*)=0;
};
struct This {
  char pad[0xac];
  int f_ac;
  char pad2[0x14];
  void* f_c4;
  void sub_006378B0();
};
void This::sub_006378B0() {
  V* m = (V*)((Mgr*)&DAT_0082EA88)->sub_004BF5D0(DAT_0082EA8C);
  m->v30(this);
  if (!f_ac || !f_c4) return;
  Cont* cont = (Cont*)((char*)f_c4 + 0x48);
  if (!cont) return;
  for (int i = 0; i < 6; i++) {
    int e = cont->sub_004D0C50(i);
    if (!e) continue;
    void* r = sub_00443A30((void*)e, 0);
    void* s = sub_007027CC(r, 0, DAT_007B8C70, DAT_007B8C8C, 0);
    if (!s) continue;
    cont->sub_004D0C40(s);
    if (s != (void*)DAT_00825A78) ((E*)s)->sub_00444DE0();
    else sub_005700F0(s);
  }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_69 (0x00637D50, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00637D50
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_00637D50 (PC 0x00637D50, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    void sub_00636CA0(int);
};

extern "C" char DAT_0073A488[];
extern "C" void __cdecl sub_00492520(int, int, int, int);
extern "C" int __cdecl sub_004C0CE0(int);

class Class_00637D50
{
public:
    void sub_00637D50(int a1);
    bool sub_004444E0(int);
    char m_pad00[0xC4];
    FieldC4* m_FieldC4; // +0xC4
};

void Class_00637D50::sub_00637D50(int a1)
{
    m_FieldC4->sub_00636CA0(a1);
    if (sub_004444E0(22)) {
        sub_00492520((int)this, 2, (int)DAT_0073A488, sub_004C0CE0(*(int*)(a1 + 16)));
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_70 (0x00637D90, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00637D90
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_00637D90 (PC 0x00637D90, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073A474[];
extern "C" int __stdcall sub_004444E0(int);
extern "C" int __cdecl sub_00492520(int, int, int, int);
extern "C" int __cdecl sub_004C0CE0(int);

class Class_00637D90
{
public:
    int sub_00637D90(int a1);
};

int Class_00637D90::sub_00637D90(int a1)
{
    int r_eax;

    r_eax = sub_004444E0(23);
    if ((unsigned char)r_eax) {
        r_eax = a1;
        r_eax = *(int*)(r_eax + 16);
        r_eax = sub_004C0CE0(r_eax);
        r_eax = sub_00492520((int)this, 2, (int)DAT_0073A474, r_eax);
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_30 (0x00637ED0, 54 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// AirplaneObject::vfunc_30 (PC 0x00637ED0, 54 bytes)
//
// What the code does: forwards its argument to sub_00442160, then, if the value at
// +0xAC is non-zero and the object at +0xC4 exists and has its byte at +0x44 set,
// hands the address of this object's part at +0x34 to the sub-object at +0x48 of
// that object (sub_004D0BB0).
//
// Names left as stand-ins on purpose: nothing in this function, its siblings or any
// string says what a1, m_FieldAC, m_FieldC4 or the type called Object are for.

// Type of the sub-object that sits at +0x48 inside the object m_FieldC4 points to.
// Only its one method is known. It has no data members here, so its size is 1 and
// pointer arithmetic on it moves in bytes.
struct Object
{
    int sub_004D0BB0(int);
};

// Declared as a free __stdcall function, but at the call ecx still holds `this`
// and the argument is passed straight through, so it is most likely an inherited
// member function. The declaration is kept exactly as verified.
extern "C" int __stdcall sub_00442160(int);

class AirplaneObject
{
public:
    virtual void vfunc_00();
    // Slot 1 is the destructor: the matched AirplaneObject::vfunc_01 (0x006327A0)
    // has the scalar-deleting-destructor shape (run the destructor body, free
    // `this` when flag bit 0 is set, return `this`).
    virtual ~AirplaneObject();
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
    virtual int vfunc_30(int a1);
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC  only tested against zero here
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4  address of another object (vfunc_54 reads six handles at its +0x624)
};

int AirplaneObject::vfunc_30(int a1)
{
    // The returned value is simply whatever the last step left behind.
    int result = sub_00442160(a1);

    if (m_FieldAC) {
        result = m_FieldC4;
        // The other object must exist and have its byte at +0x44 set.
        if (result && *(unsigned char*)(result + 0x44)) {
            // Give the part of this object at +0x34 to the sub-object at +0x48.
            result = ((Object*)result + 0x48)->sub_004D0BB0((int)this + 0x34);
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_31 (0x00637F10, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_30 (PC 0x00637ED0), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_31 (PC 0x00637F10, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004D0BB0(int);
};

extern "C" int __stdcall sub_00442250(int);

class AirplaneObject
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
    virtual int vfunc_31(int a1);
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int AirplaneObject::vfunc_31(int a1)
{
    int r_eax;

    r_eax = a1;
    r_eax = sub_00442250(a1);
    if (m_FieldAC) {
        r_eax = m_FieldC4;
        if (!r_eax) goto L_32;
        if (!*(unsigned char*)(r_eax + 68)) goto L_32;
        r_eax = ((Object*)r_eax + 72)->sub_004D0BB0((int)this + 52);
    }
L_32:
    return r_eax;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_32 (0x00637F50, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_30 (PC 0x00637ED0), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_32 (PC 0x00637F50, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004D0BB0(int);
};

extern "C" int __stdcall sub_00442090(int);

class AirplaneObject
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
    virtual int vfunc_32(int a1);
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
    char m_padB0[0x14];
    int m_FieldC4; // +0xC4
};

int AirplaneObject::vfunc_32(int a1)
{
    int r_eax;

    r_eax = a1;
    r_eax = sub_00442090(a1);
    if (m_FieldAC) {
        r_eax = m_FieldC4;
        if (!r_eax) goto L_32;
        if (!*(unsigned char*)(r_eax + 68)) goto L_32;
        r_eax = ((Object*)r_eax + 72)->sub_004D0BB0((int)this + 52);
    }
L_32:
    return r_eax;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_54 (0x00638310, 84 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: AirplaneObject: true when slot 54 says yes for any of the six handles at +0x624 of the object at +0xC4; otherwise bit 2 of +0xA5.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00638310.cpp --va 0x00638310 --bin pc --match 'vfunc_54@AirplaneObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00638310
// what: AirplaneObject: true when slot 54 says yes for any of the six handles at +0x624 of the object at +0xC4; otherwise bit 2 of +0xA5.
// how: twin
// unit: same source as xb 0x00219040 (xb_00219040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class AirplaneObject;
extern "C" AirplaneObject* __cdecl sub_00443A00(int handle);   // the object a handle stands for

inline AirplaneObject* FromHandle(int handle)
{
    return sub_00443A00(handle);
}

class Class_00638310
{
public:
    char m_pad00[0x624];
    int m_Field624[6];   // +0x624
};

class AirplaneObject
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
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual bool vfunc_54();
    char m_pad04[0xA1];
    unsigned char m_BitsA5 : 2;   // +0xA5
    bool m_FlagA5_2 : 1;
    char m_padA6[0x1E];
    Class_00638310* m_FieldC4;    // +0xC4
};

bool AirplaneObject::vfunc_54()
{
    if (m_FieldC4) {
        for (int i = 0; i < 6; i++) {
            AirplaneObject* object = FromHandle(m_FieldC4->m_Field624[i]);
            if (object && object->vfunc_54()) {
                return true;
            }
        }
    }
    return m_FlagA5_2;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_53 (0x00638370, 71 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Stores a new flag value and tells the manager about the change, sending plus one or minus one.
// ============================================================================
// bin: pc
// va: 0x00638370
// what: Stores a new flag value and tells the manager about the change, sending plus one or minus one.
// how: read
// tool: gemini-4 (high effort)
struct Object
{
    void sub_004E8AF0(int, int);
};

extern "C" Object* DAT_00822AF8;

class Class_00638370
{
public:
    void sub_00638370(bool a1);
    char m_pad00[0xA5];
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
};

void Class_00638370::sub_00638370(bool a1)
{
    if (m_b2 != a1) {
        m_b2 = a1;
        DAT_00822AF8->sub_004E8AF0(1, m_b2 ? 1 : -1);
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_33 (0x00639950, 127 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Notifies a global target to enter or exit its state, then updates the object's flags to match.
// ============================================================================
// bin: pc
// va: 0x00639950
// what: Notifies a global target to enter or exit its state, then updates the object's flags to match.
// tool: claude-haiku
extern "C" char DAT_0082EA70[];
extern "C" int DAT_0082EA74;

class Target_00639950
{
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28();
    virtual void vf29(void* a);
    virtual void vf30(void* a);
};

class Glob_00639950
{
public:
    Target_00639950* sub_004BF5D0(int a);
};

class Obj_00639950
{
public:
    void sub_005F7500();
    void sub_005F7520();
};

class Class_00639950
{
public:
    void sub_00639950(bool a1);
    void sub_00636760();
    char m_pad00[0xAC];
    int m_FieldAC;
    char m_padB0[0x10];
    unsigned char m_FieldC0;
    int m_FieldC4;
};

void Class_00639950::sub_00639950(bool a1)
{
    if (a1) {
        Target_00639950* t = ((Glob_00639950*)DAT_0082EA70)->sub_004BF5D0(DAT_0082EA74);
        t->vf29(this);
        ((Obj_00639950*)(*(int*)(m_FieldAC + 0x30)))->sub_005F7500();
    } else {
        Target_00639950* t = ((Glob_00639950*)DAT_0082EA70)->sub_004BF5D0(DAT_0082EA74);
        t->vf30(this);
        ((Obj_00639950*)(*(int*)(m_FieldAC + 0x30)))->sub_005F7520();
        if (m_FieldC0)
            sub_00636760();
        m_FieldC0 = (m_FieldC4 != 0);
    }
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_38 (0x00639AE0, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00639AE0.cpp --va 0x00639AE0 --bin pc --match 'vfunc_38@AirplaneObject@@|vfunc_38@AirplaneObject@'
// bin: pc
// va: 0x00639AE0
// unit: same source as xb 0x0021A830 (AirplaneObject::vfunc_38): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AirplaneObject::vfunc_38 (0x0021A830, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" void __cdecl sub_00444DE0(void);

class AirplaneObject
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
    virtual void vfunc_38(float a1);
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49(float, int, int);
    virtual bool vfunc_50();
};

void AirplaneObject::vfunc_38(float a1)
{
    if (a1 > DAT_0072F994) {
        if (vfunc_50()) goto L_3A;
        vfunc_49(a1, 1, 0);
        return;
    }
    sub_00444DE0();
L_3A:
    ;
}

// ============================================================================
// [VERIFIED] AirplaneObject::vfunc_71 (0x00639C90, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneObject::vfunc_71 (0x0021A9F0), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneObject::vfunc_71 (0x00639C90, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    void sub_00636CA0(int);
};

extern "C" void __cdecl sub_00637E20(void);

class AirplaneObject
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
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    char m_pad04[0xC0];
    FieldC4* m_FieldC4; // +0xC4
};

void AirplaneObject::vfunc_71()
{
    sub_00637E20();
    m_FieldC4->sub_00636CA0(0);
}

