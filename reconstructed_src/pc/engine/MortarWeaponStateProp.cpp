// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MortarWeaponStateProp.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MortarWeaponStateProp::vfunc_72 (0x00607740, 128 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00607740
// tool: Claude Opus 5.5

// sub_00607740 (PC 0x00607740, 128 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" bool __cdecl sub_0060FD30(int, int, int);

class Class_00607740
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
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual bool vfunc_74(int, int);
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual void vfunc_78();
    virtual void vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81();
    bool sub_00607740(bool a1);
    int sub_00575460();
    void sub_0060E090(int);
    void sub_0060E8D0(int, int);
    char m_pad04[0x128];
    int m_Field12C; // +0x12C
    char m_pad130[0x8];
    int m_Field138; // +0x138
    char m_pad13C[0x4];
    int m_Field140; // +0x140
    char m_pad144[0x1C];
    int m_Field160; // +0x160
};

bool Class_00607740::sub_00607740(bool a1)
{
    if (!a1) {
        if (m_Field138 <= 0) goto L_7A;
        if (!vfunc_74(0, 0)) goto L_7A;
        sub_0060E8D0(2, 0);
        vfunc_81();
        m_Field12C = *(int*)(DAT_0080AC04 + 44);
        sub_0060E090(0);
        if (!sub_0060FD30(sub_00575460(), (int)this, m_Field160)) goto L_7A;
        m_Field140 += 1;
        return true;
    }
L_7A:
    return false;
}

// ============================================================================
// [VERIFIED] MortarWeaponStateProp::vfunc_04 (0x006079C0, 119 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably computes two derived values from this object's sub-fields and stores them, returning the last one computed.
// ============================================================================
// bin: pc
// va: 0x006079C0
// what: Probably computes two derived values from this object's sub-fields and stores them, returning the last one computed.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// Same machine code as sub_001ED0B0 (0x001ED0B0), which was matched first;
// its addresses and names were swapped for this function's.
// origin-what: 
// origin-tool: the portal's starter code (no AI)

// sub_006079C0 (0x006079C0, 119 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DCE70[];
extern "C" int __cdecl sub_00444540(int, int);
extern "C" void __stdcall sub_0060DE40(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_006079C0
{
public:
    int sub_006079C0(int a1);
    char m_pad00[0x150];
    int m_Field150; // +0x150
    char m_pad154[0xC];
    int m_Field160; // +0x160
    int m_Field164; // +0x164
};

int Class_006079C0::sub_006079C0(int a1)
{
    int r_eax, t2;

    r_eax = a1;
    sub_0060DE40(a1);
    r_eax = *(int*)(m_Field150 + 248);
    r_eax = sub_00444540(r_eax, 0);
    r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007DCE70, 0);
    m_Field160 = r_eax;
    r_eax = *(int*)(m_Field150 + 252);
    if (r_eax) {
        r_eax = sub_00444540(r_eax, 0);
        r_eax = sub_007027CC(r_eax, 0, (int)DAT_007B8C70, (int)DAT_007DCE70, 0);
        m_Field164 = r_eax;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] MortarWeaponStateProp::vfunc_01 (0x00607A40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// MortarWeaponStateProp::vfunc_01 (0x00607A40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006078B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class MortarWeaponStateProp
{
public:
    virtual void vfunc_00();
    virtual MortarWeaponStateProp* vfunc_01(int a1);
};

MortarWeaponStateProp* MortarWeaponStateProp::vfunc_01(int a1)
{
    sub_006078B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

