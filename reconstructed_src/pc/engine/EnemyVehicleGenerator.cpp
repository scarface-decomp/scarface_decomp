// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/EnemyVehicleGenerator.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] EnemyVehicleGenerator::vfunc_00 (0x005F8670, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// EnemyVehicleGenerator::vfunc_00 (0x005F8670, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BD34[];

class EnemyVehicleGenerator
{
public:
    virtual void* vfunc_00();
};

void* EnemyVehicleGenerator::vfunc_00()
{
    return DAT_0082BD34;
}

// ============================================================================
// [VERIFIED] EnemyVehicleGenerator::vfunc_56 (0x005F8690, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F8690.cpp --va 0x005F8690 --bin pc --match 'vfunc_56@EnemyVehicleGenerator@@|vfunc_56@EnemyVehicleGenerator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F8690
// unit: same source as xb 0x001DF370 (EnemyVehicleGenerator::vfunc_56): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// EnemyVehicleGenerator::vfunc_56 (0x001DF370, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field200
{
    void sub_004DF730(int);
};

struct Object
{
    int sub_00636740();
};

class EnemyVehicleGenerator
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
    virtual void vfunc_56(int a1);
    char m_pad04[0x1FC];
    Field200 m_Field200; // +0x200
    char m_pad201[0x7B];
    bool m_Field27C; // +0x27C
};

void EnemyVehicleGenerator::vfunc_56(int a1)
{
    int t1;

    if (a1) {
        t1 = ((Object*)a1)->sub_00636740();
        if (!t1) goto L_31;
        if (!m_Field27C) goto L_31;
        m_Field200.sub_004DF730(t1);
        m_Field27C = false;
    }
L_31:
    ;
}

// ============================================================================
// [VERIFIED] EnemyVehicleGenerator::vfunc_01 (0x005F86D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// EnemyVehicleGenerator::vfunc_01 (0x005F86D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F8680(void);
extern "C" void __cdecl sub_0043CE70(int);

class EnemyVehicleGenerator
{
public:
    virtual void vfunc_00();
    virtual EnemyVehicleGenerator* vfunc_01(int a1);
};

EnemyVehicleGenerator* EnemyVehicleGenerator::vfunc_01(int a1)
{
    sub_005F8680();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] EnemyVehicleGenerator::vfunc_50 (0x005F86F0, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Spawns an enemy vehicle using one of two routines chosen by the type stored in its vehicle flags, or nothing if unknown.
// ============================================================================
// bin: pc
// va: 0x005F86F0
// what: Spawns an enemy vehicle using one of two routines chosen by the type stored in its vehicle flags, or nothing if unknown.
// tool: claude-haiku
class Vehicle_Obj { public: char pad[0x1f]; unsigned char m_Flags; };
class Vehicle_Ref { public: Vehicle_Obj* m_obj; };
class EnemyVehicleGenerator {
public:
    char pad[0xac];
    Vehicle_Ref* m_ref;
    unsigned char sub_005F86F0(int a1, int a2, int a3, int a4, int a5);
};
unsigned char __cdecl sub_005FA4F0(int a1, int a2, int a3, int a4, int a5, float f);
unsigned char __cdecl sub_005FA690(int a1, int a2, int a3, int a4, int a5);

unsigned char EnemyVehicleGenerator::sub_005F86F0(int a1, int a2, int a3, int a4, int a5) {
    unsigned char k = (unsigned char)(m_ref->m_obj->m_Flags >> 4);
    if (k == 1)
        return sub_005FA4F0(a1, a2, a3, a4, a5, 35.0f);
    if (k == 2)
        return sub_005FA690(a1, a2, a3, a4, a5);
    return 0;
}

// ============================================================================
// [VERIFIED] EnemyVehicleGenerator::vfunc_49 (0x005F8DA0, 198 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005F8DA0
// tool: Claude Opus 5.5

// sub_005F8DA0 (PC 0x005F8DA0, 198 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004E9D60(int, int, int);
};

extern "C" float DAT_0072F994;
extern "C" int DAT_00822AF8;
extern "C" int __cdecl sub_006043C0(void);
extern "C" bool __cdecl sub_006043D0(int, int);

class Class_005F8DA0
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
    virtual bool vfunc_42();
    void sub_005F8DA0(int a1);
    bool sub_005F8760(int, int);
    char m_pad04[0xE4];
    unsigned char m_FieldE8; // +0xE8
    char m_padE9[0x3];
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    char m_padFC[0xF8];
    float m_Field1F4; // +0x1F4
    int m_Field1F8; // +0x1F8
    int m_Field1FC; // +0x1FC
};

void Class_005F8DA0::sub_005F8DA0(int a1)
{
    int local_10, local_14, t3;
    char local_C[12];

    if (!(m_Field1F4 > DAT_0072F994)) goto L_BF;
    if (!m_FieldE8) goto L_BF;
    if (vfunc_42()) goto L_BF;
    if (m_FieldF4 >= (m_FieldF8 + 2)) goto L_BF;
    t3 = m_FieldEC;
    if (m_FieldEC > 0) {
        if (m_FieldF0 >= t3) goto L_BF;
    }
    if (sub_006043D0((int)(&m_Field1FC), m_Field1F8)) {
        if (!((Object*)DAT_00822AF8)->sub_004E9D60((int)(&local_10), (int)(&local_C), (int)(&local_14))) goto L_BE;
        if (!sub_005F8760(local_10, local_14)) goto L_BE;
        m_Field1F8 = *(int*)((char*)this + 0x1F4);
        m_Field1FC = sub_006043C0();
    }
L_BE:
L_BF:
    ;
}

