// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CivilianBase.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CivilianBase::vfunc_00 (0x0057C570, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CivilianBase::vfunc_00 (0x0057C570, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826D68[];

class CivilianBase
{
public:
    virtual void* vfunc_00();
};

void* CivilianBase::vfunc_00()
{
    return DAT_00826D68;
}

// ============================================================================
// [VERIFIED] CivilianBase::vfunc_67 (0x0057C580, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// CivilianBase::vfunc_67 (0x0057C580, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00579B50(void);

class CivilianBase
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
};

void CivilianBase::vfunc_67()
{
    sub_00579B50();
}

// ============================================================================
// [VERIFIED] CivilianBase::vfunc_13 (0x0057D600, 397 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0057D600
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// CivilianBase::vfunc_13 (PC 0x0057D600, 397 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 4 object(s) with destructors (reports/eh_frames_pc.json).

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
    virtual void vfunc_29(int);
    int sub_004BF5D0(int);
    void sub_004FEE50(int, int);
};

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    char m_pad00[0x4];
};

extern "C" float DAT_00730C8C;
extern "C" char DAT_0073CF48[];
extern "C" char DAT_00748F34[];
extern "C" char DAT_00748F4C[];
extern "C" Object DAT_0082FE98;
extern "C" int DAT_0082FE9C;
int __cdecl sub_004920B0(int, int);
float __cdecl sub_004C10F0(void);
void __cdecl sub_00577F20(void);
void __cdecl sub_0057D4D0(int, int);
int __cdecl sub_006DC230(int, int);

class CivilianBase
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
    void sub_00572730(int);
    void sub_00573300(int);
    int sub_00574010();
    void sub_005758F0(int, int);
    void sub_00577040(int, int);
    void sub_005776B0(int);
    char m_pad04[0xAC];
    int m_FieldB0; // +0xB0
};

void CivilianBase::vfunc_13()
{
    int r_edi;

    m_FieldB0 = 0;
    sub_00577F20();
    r_edi = sub_00574010();
    Class_0043C730 local_10(10);
    static int s_00825D6C = sub_004920B0((int)DAT_00748F4C, 0);
    sub_0057D4D0((int)this, s_00825D6C);
    static int s_00825D68 = sub_006DC230((int)DAT_0073CF48, 0);
    sub_005758F0(1, s_00825D68);
    static int s_00825D64 = sub_004920B0((int)DAT_00748F34, 0);
    ((Object*)r_edi)->sub_004FEE50(s_00825D64, 0);
    if (sub_004C10F0() < DAT_00730C8C) {
        sub_00577040(1, 0);
    }
    sub_00573300(0);
    ((Object*)DAT_0082FE98.sub_004BF5D0(DAT_0082FE9C))->vfunc_29((int)this);
    sub_00572730(30);
    sub_005776B0(30);
    *(int*)(r_edi + 44) = 0x3E99999A;
    *(int*)(r_edi + 76) = 0x3F19999A;
    *(int*)(r_edi + 80) = 0x3F000000;
    *(int*)(r_edi + 84) = 0;
    *(int*)(r_edi + 88) = 0;
    *(int*)(r_edi + 96) = 0;
    *(bool*)(r_edi + 1344) = true;
}

// ============================================================================
// [VERIFIED] CivilianBase::vfunc_01 (0x0057D880, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CivilianBase::vfunc_01 (0x0057D880, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0057D8A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class CivilianBase
{
public:
    virtual void vfunc_00();
    virtual CivilianBase* vfunc_01(int a1);
};

CivilianBase* CivilianBase::vfunc_01(int a1)
{
    sub_0057D8A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

