// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_TauntTony.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_44 (0x00537240, 44 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets a flag to true when the looked-up name is empty or on an exclusion list.
// ============================================================================
// bin: pc
// va: 0x00537240
// what: Sets a flag to true when the looked-up name is empty or on an exclusion list.
// tool: claude-haiku
extern "C" char DAT_00744B20[];
extern "C" bool __cdecl IsNonEmptyNonExcludedName(int);

class Obj_00537240 {
public:
    int sub_00444310();
};

class Class_00537240 {
public:
    void sub_00537240();
    int sub_0050D6B0(char* p, int z);
    char m_pad00[0xC8];
    bool m_FieldC8;
};

void Class_00537240::sub_00537240()
{
    Obj_00537240* o = (Obj_00537240*)sub_0050D6B0(DAT_00744B20, 0);
    m_FieldC8 = !IsNonEmptyNonExcludedName(o->sub_00444310());
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_47 (0x005372B0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_TauntLowBallsTony" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005372B0.cpp --va 0x005372B0 --bin pc --size 101 --match 'vfunc_47@AITask_TauntTony@@|vfunc_47@AITask_TauntTony@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005372B0
// what: Returns the id 0x4920B0 gives for "gAITW_TauntLowBallsTony" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00129B30 (AITask_TauntTony::vfunc_47): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntTony::vfunc_47 (0x00129B30, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_TauntTony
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
    virtual int vfunc_47();
};

// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.
int __cdecl sub_004920B0(const char* name, int a2);

int AITask_TauntTony::vfunc_47()
{
    static int id = sub_004920B0("gAITW_TauntLowBallsTony", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_49 (0x00537460, 51 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Raises a high-water timestamp from the game clock and resets a sub-object when its check fails.
// ============================================================================
// bin: pc
// va: 0x00537460
// what: Raises a high-water timestamp from the game clock and resets a sub-object when its check fails.
// tool: claude-haiku
extern "C" char* DAT_0080AC04;
extern "C" int DAT_00824C10;

class Class_0050C1E0
{
public:
    bool sub_0050C1E0();
};

class Class_0050C220
{
public:
    void sub_0050C220();
};

class Class_00537460
{
public:
    void sub_00537460();
    char m_pad00[0x5C];
    int m_Field5C; // +0x5C
};

void Class_00537460::sub_00537460()
{
    int t = *(int*)(DAT_0080AC04 + 0x2c) + 0x3a98;
    if (t >= DAT_00824C10) {
        DAT_00824C10 = t;
    }
    if (!((Class_0050C1E0*)((char*)this + 0x5c))->sub_0050C1E0()) {
        ((Class_0050C220*)((char*)this + 0x5c))->sub_0050C220();
        return;
    }
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_00 (0x005378C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntTony::vfunc_00 (0x005378C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824214[];

class AITask_TauntTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_TauntTony::vfunc_00()
{
    return DAT_00824214;
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_01 (0x005378D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntTony::vfunc_01 (0x005378D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005378F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_TauntTony
{
public:
    virtual void vfunc_00();
    virtual AITask_TauntTony* vfunc_01(int a1);
};

AITask_TauntTony* AITask_TauntTony::vfunc_01(int a1)
{
    sub_005378F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

