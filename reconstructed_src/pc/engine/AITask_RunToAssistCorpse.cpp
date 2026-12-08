// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_RunToAssistCorpse.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_47 (0x00530C10, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_RunToAssistCorpse" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00530C10.cpp --va 0x00530C10 --bin pc --size 101 --match 'vfunc_47@AITask_RunToAssistCorpse@@|vfunc_47@AITask_RunToAssistCorpse@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00530C10
// what: Returns the id 0x4920B0 gives for "gAITW_RunToAssistCorpse" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00124150 (AITask_RunToAssistCorpse::vfunc_47): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_47 (0x00124150, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_RunToAssistCorpse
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

int AITask_RunToAssistCorpse::vfunc_47()
{
    static int id = sub_004920B0("gAITW_RunToAssistCorpse", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_44 (0x00530EA0, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_RunToAssistCorpse::vfunc_41 (Proto 0x00108B80), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_44 (Proto 0x00530EA0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0050D6C0(void);
extern "C" int __cdecl sub_00530D60(int);

class AITask_RunToAssistCorpse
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
    virtual bool vfunc_44();
    char m_pad04[0x5C];
    bool m_Field60; // +0x60
};

bool AITask_RunToAssistCorpse::vfunc_44()
{
    int t2;

    t2 = sub_00530D60(sub_0050D6C0());
    m_Field60 = t2;
    return t2;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_02 (0x00531410, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_RunToAssistCorpse::vfunc_02 (Proto 0x00108F80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00531410
// what: Copies the task's 20-byte target record into the given object and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00531410(char* value, int unused, int obj)
{
    int ptr = *(int*)((char*)(int)value + 4) + 4;
    *(int*)obj = *(int*)ptr;
    *(int*)((char*)obj + 4) = *(int*)((char*)ptr + 4);
    *(int*)((char*)obj + 8) = *(int*)((char*)ptr + 8);
    *(int*)((char*)obj + 0xc) = *(int*)((char*)ptr + 0xc);
    *(int*)((char*)obj + 0x10) = *(int*)((char*)ptr + 0x10);
    return obj;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_49 (0x00531440, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00531440.cpp --va 0x00531440 --bin pc --match 'vfunc_49@AITask_RunToAssistCorpse@@|vfunc_49@AITask_RunToAssistCorpse@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00531440
// unit: same source as xb 0x00124600 (AITask_RunToAssistCorpse::vfunc_49): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

// Same machine code as AITask_RunToAssistCorpse::vfunc_46 (Proto 0x00108FB0), which was matched first;
// its addresses and names were swapped for this function's.

extern "C" int DAT_0080AC04;
struct C_00104fc0 { int sub_0050D6B0(); };
struct C_00104fd0 { void sub_0050D6C0(); };
extern "C" void __cdecl sub_00511EC0(...);

extern "C" int __fastcall sub_00531440(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_00511EC0((unsigned int)value2);
    ((C_00104fd0*)(int)value)->sub_0050D6C0();
    int ptr = (int)((C_00104fc0*)(int)value)->sub_0050D6B0();
    int ptr2 = *(int*)((char*)(int)value + 0x58);
    int value3 = *(int*)((char*)ptr + 0x10);
    int ptr3 = *(int*)((char*)ptr2 + 0x30);
    if ((unsigned int)ptr3 < (unsigned int)*(int*)((char*)ptr2 + 0x34)) {
        *(int*)((char*)ptr2 + 0x30) = ptr3 + 4;
        if (ptr3 != 0) {
            *(int*)ptr3 = value3;
        }
    }
    if (*(unsigned char*)((char*)ptr2 + 0x28) == 0) {
        *(unsigned char*)((char*)ptr2 + 0x28) = 1;
        *(int*)((char*)ptr2 + 0x24) = *(int*)((char*)DAT_0080AC04 + 0x28) + 30000;
    }
    int result = *(int*)((char*)(int)value + 0x58);
    *(int*)((char*)(int)value + 0x5c) = *(int*)((char*)result + 0x4c);
    return result;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_00 (0x00531A80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_00 (0x00531A80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823F54[];

class AITask_RunToAssistCorpse
{
public:
    virtual void* vfunc_00();
};

void* AITask_RunToAssistCorpse::vfunc_00()
{
    return DAT_00823F54;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_01 (0x00531B00, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_01 (0x00531B00, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00531B20(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_RunToAssistCorpse
{
public:
    virtual void vfunc_00();
    virtual AITask_RunToAssistCorpse* vfunc_01(int a1);
};

AITask_RunToAssistCorpse* AITask_RunToAssistCorpse::vfunc_01(int a1)
{
    sub_00531B20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

