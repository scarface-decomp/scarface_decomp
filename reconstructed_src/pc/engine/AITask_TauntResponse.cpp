// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_TauntResponse.cpp (11 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 11 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_49 (0x00535F90, 18 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Adds one to a global counter, sets a flag on this object, and returns 1.
// ============================================================================
// bin: pc
// va: 0x00535F90
// what: Adds one to a global counter, sets a flag on this object, and returns 1.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00128890 (0x00128890), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00535F90 (0x00535F90, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00824B98;

class Class_00535F90
{
public:
    int sub_00535F90();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

int Class_00535F90::sub_00535F90()
{
    DAT_00824B98 += 1;
    m_FieldAC = 1;
    return 1;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_50 (0x00535FB0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Takes 1 from the global at 0x00824B98.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00535FB0.cpp --va 0x00535FB0 --bin pc --match sub_00535FB0
// bin: pc
// va: 0x00535FB0
// what: Takes 1 from the global at 0x00824B98.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_00824B98;

void __cdecl sub_00535FB0()
{
    DAT_00824B98 -= 1;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_54 (0x00535FD0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_54 (0x00535FD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AFF0[];

class AITask_TauntResponse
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
    virtual void* vfunc_54();
};

void* AITask_TauntResponse::vfunc_54()
{
    return DAT_0073AFF0;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_55 (0x00535FE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_TauntResponse::vfunc_55 (0x0007ADC0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_55 (0x00535FE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_TauntResponse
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
    virtual int vfunc_55();
};

int AITask_TauntResponse::vfunc_55()
{
    return 500;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_52 (0x00535FF0, 41 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Passes an internal sub-object's address to a routine on the argument.
// ============================================================================
// bin: pc
// va: 0x00535FF0
// what: Passes an internal sub-object's address to a routine on the argument.
// tool: claude-haiku
class Base_00535FF0
{
public:
    void sub_00529DD0(int a, int b);
};

class Class_00535FF0
{
public:
    void sub_00535FF0(int a1);
};

void Class_00535FF0::sub_00535FF0(int a1)
{
    int p = this ? (int)((char*)this + 0xB0) : 0;
    ((Base_00535FF0*)a1)->sub_00529DD0(p, 0);
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_00 (0x00536020, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_TauntResponse::vfunc_00 (0x00128AC0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_00 (0x00536020, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FE4B0();
    int sub_0050D6C0();
};

class AITask_TauntResponse
{
public:
    virtual void vfunc_00(int a1);
};

void AITask_TauntResponse::vfunc_00(int a1)
{
    ((Object*)((Object*)(int)this + -176)->sub_0050D6C0())->sub_004FE4B0();
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_47 (0x005361E0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_47 (0x005361E0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00535F20(void);

class AITask_TauntResponse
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
};

void AITask_TauntResponse::vfunc_47()
{
    sub_00535F20();
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_58 (0x005361F0, 95 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 when the given object is the expected target and a related check passes, otherwise 0.
// ============================================================================
// bin: pc
// va: 0x005361F0
// what: Returns 1 when the given object is the expected target and a related check passes, otherwise 0.
// tool: claude-haiku
struct Glob_005361F0
{
    char m_pad00[0x10];
    int m_Field10;
};

extern "C" Glob_005361F0* DAT_00825A78;

class Mid_005361F0
{
public:
    int sub_004FA4D0();
};

class Ob_005361F0
{
public:
    int sub_0050C1F0();
    Ob_005361F0* sub_0050C2D0();
    bool sub_00572A80();
};

class Sub_005361F0
{
public:
    bool sub_005292E0(int a1);
    int m_pad;
};

class Class_005361F0
{
public:
    int sub_005361F0(int a1);
    Mid_005361F0* sub_0050D6C0();
    char m_pad00[0x54];
    Sub_005361F0 m_Field54;
};

int Class_005361F0::sub_005361F0(int a1)
{
    Ob_005361F0* o = (Ob_005361F0*)a1;
    int edi = DAT_00825A78->m_Field10;
    if (o->sub_0050C1F0() == edi) {
        Ob_005361F0* p = o->sub_0050C2D0();
        if (!p->sub_00572A80()) {
            Mid_005361F0* m = sub_0050D6C0();
            int n = m->sub_004FA4D0() - 1;
            if (m_Field54.sub_005292E0(n)) {
                return 1;
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_53 (0x00536670, 31 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sends two looked-up values for this object to a sink routine along with an internal address.
// ============================================================================
// bin: pc
// va: 0x00536670
// what: Sends two looked-up values for this object to a sink routine along with an internal address.
// tool: claude-haiku
// sub_00536670: thiscall helpers take only ecx (this); results are pushed and the 3-arg cdecl sink takes them.
extern "C" int __fastcall sub_0050D6C0(void* self);
extern "C" int __fastcall sub_0050D6B0(void* self);
extern "C" void __cdecl sub_005364A0(int, int, int);

class Class_00536670
{
public:
    void sub_00536670();
};

void Class_00536670::sub_00536670()
{
    sub_005364A0((int)this + 84, sub_0050D6B0(this), sub_0050D6C0(this));
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_00 (0x00536A80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_00 (0x00536A80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823E4C[];

class AITask_TauntResponse
{
public:
    virtual void* vfunc_00();
};

void* AITask_TauntResponse::vfunc_00()
{
    return DAT_00823E4C;
}

// ============================================================================
// [VERIFIED] AITask_TauntResponse::vfunc_01 (0x00536BB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntResponse::vfunc_01 (0x00536BB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00536BD0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_TauntResponse
{
public:
    virtual void vfunc_00();
    virtual AITask_TauntResponse* vfunc_01(int a1);
};

AITask_TauntResponse* AITask_TauntResponse::vfunc_01(int a1)
{
    sub_00536BD0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

