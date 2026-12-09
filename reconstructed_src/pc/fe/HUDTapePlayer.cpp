// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDTapePlayer.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 15 functions matched (60.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_00 (0x005BA890, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDTapePlayer::vfunc_00 (0x001B7C00), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005BA890
// what: Forwards to the tape player HUD's own handler with the value 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual int Unk_3B(int);
};

extern "C" void __fastcall sub_005BA890(char* value, int unused)
{
    ((VObject*)((int)value + -104))->Unk_3B(0);
    return;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_01 (0x005BA8A0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDTapePlayer::vfunc_01 (0x001B7C10), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005BA8A0
// what: Forwards to the tape player HUD's own handler with the value 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual int Unk_3B(int);
};

extern "C" void __fastcall sub_005BA8A0(char* value, int unused)
{
    ((VObject*)((int)value + -104))->Unk_3B(1);
    return;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_29 (0x005CD760, 65 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Loads four stored game values at startup.
// ============================================================================
// bin: pc
// va: 0x005CD760
// what: Loads four stored game values at startup.
// tool: claude-haiku
extern "C" char DAT_00754E08;
extern "C" char DAT_00754DFC;
extern "C" char DAT_00754DF0;
extern "C" int __cdecl sub_00438F20(int a1);

class Class_005CD760
{
public:
    void sub_005CD760();
    void sub_005A3870();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
};

void Class_005CD760::sub_005CD760()
{
    sub_005A3870();
    m_Field6C = sub_00438F20((int)&DAT_00754E08);
    m_Field70 = sub_00438F20((int)&DAT_00754DFC);
    m_Field74 = sub_00438F20((int)&DAT_00754DFC);
    m_Field78 = sub_00438F20((int)&DAT_00754DF0);
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_35 (0x005CD8B0, 161 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005CD8B0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005CD8B0 (PC 0x005CD8B0, 161 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00430920(int, int, int);
    void sub_004309D0(int, int);
};

extern "C" int __cdecl sub_00430570(void);
extern "C" int __stdcall sub_005A3AF0(int, int, int);

class Class_005CD8B0
{
public:
    bool sub_005CD8B0(int a1, int a2, int a3);
    char m_pad00[0x64];
    int m_Field64; // +0x64
};

bool Class_005CD8B0::sub_005CD8B0(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = sub_005A3AF0(a1, 0, 0);
    if ((unsigned char)r_eax) {
        return true;
    }
    if ((unsigned char)a1) {
        if (this) {
            r_eax = (int)(&m_Field64);
        } else {
            r_eax = 0;
        }
        ((Object*)sub_00430570())->sub_00430920(213, r_eax, 0);
        if (this) {
            r_eax = (int)(&m_Field64);
        } else {
            r_eax = 0;
        }
        ((Object*)sub_00430570())->sub_00430920(119, r_eax, 0);
        return false;
    }
    if (this) {
        r_eax = (int)(&m_Field64);
    } else {
        r_eax = 0;
    }
    ((Object*)sub_00430570())->sub_004309D0(213, r_eax);
    if (this) {
        r_eax = (int)(&m_Field64);
    } else {
        r_eax = 0;
    }
    ((Object*)sub_00430570())->sub_004309D0(119, r_eax);
    return false;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_61 (0x005CE350, 120 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005CE350.cpp --va 0x005CE350 --bin pc --match 'vfunc_61@HUDTapePlayer@@|vfunc_61@HUDTapePlayer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CE350
// unit: same source as xb 0x001A1970 (HUDTapePlayer::vfunc_61): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDTapePlayer::vfunc_61 (0x001A1970, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA4
{
    void sub_005C5320();
};

extern "C" char DAT_00754E18[];
extern "C" int DAT_007D5C94;
extern "C" int DAT_00828958;
extern "C" int DAT_00828960;
extern "C" void __cdecl sub_0049AC60(void);
extern "C" void __cdecl sub_0049AC90(int);
extern "C" void __cdecl sub_004A44D0(int);
extern "C" void __stdcall sub_005BA0A0(int);
extern "C" void __cdecl sub_005F0E30(void);

class HUDTapePlayer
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
    virtual void vfunc_61(int a1, bool a2, bool a3);
    char m_pad04[0xA0];
    FieldA4* m_FieldA4; // +0xA4
    FieldA4* m_FieldA8; // +0xA8
};

void HUDTapePlayer::vfunc_61(int a1, bool a2, bool a3)
{
    int t1;

    t1 = DAT_00828960;
    DAT_00828958 = 1;
    if (DAT_00828960) {
        sub_005BA0A0(t1);
    }
    if (m_FieldA4) {
        m_FieldA4->sub_005C5320();
    }
    if (m_FieldA8) {
        m_FieldA8->sub_005C5320();
    }
    if (a2) {
        DAT_007D5C94 = 13;
    }
    sub_0049AC90(a1);
    sub_0049AC60();
    sub_005F0E30();
    if (a3) {
        sub_004A44D0((int)DAT_00754E18);
    }
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_00 (0x005CE7A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_00 (0x005CE7A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008294D8[];

class HUDTapePlayer
{
public:
    virtual void* vfunc_00();
};

void* HUDTapePlayer::vfunc_00()
{
    return DAT_008294D8;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_62 (0x005CE7B0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 when the global at 0x00828958 equals 3.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005CE7B0.cpp --va 0x005CE7B0 --bin pc --match sub_005CE7B0
// bin: pc
// va: 0x005CE7B0
// what: Returns 1 when the global at 0x00828958 equals 3.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00828958;

int __cdecl sub_005CE7B0()
{
    return DAT_00828958 == 3;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_63 (0x005CE7C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_12 (0x00065430), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_63 (0x005CE7C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007D5C94;

class HUDTapePlayer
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
    virtual int vfunc_63();
};

int HUDTapePlayer::vfunc_63()
{
    return DAT_007D5C94;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_01 (0x005CE9D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_01 (0x005CE9D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005CE7D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDTapePlayer
{
public:
    virtual void vfunc_00();
    virtual HUDTapePlayer* vfunc_01(int a1);
};

HUDTapePlayer* HUDTapePlayer::vfunc_01(int a1)
{
    sub_005CE7D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

