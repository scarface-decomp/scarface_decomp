// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_DealerAttractTony.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_00 (0x00531F00, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sets the next announcement time: the game clock plus a time from slot 53 scaled by one half.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00531F00.cpp --va 0x00531F00 --bin pc --match '?vfunc_00@AITask_FaceAndAnnounceRepeatedly@@'
// bin: pc
// va: 0x00531F00
// what: Sets the next announcement time: the game clock plus a time from slot 53 scaled by one half.
// how: clean room, written from docs/cleanroom/SPEC-047-ai-tasks-idle-chat-danger-reactions-carjacking-and-loop-monitor.md section 1
// tool: claude-opus-5-5

class Clock
{
public:
    char m_pad00[0x2C];
    int m_Time;                 // +0x2C
};
extern Clock* DAT_0080AC04;     // the game clock

int __cdecl sub_00511610(int value, float scale);

class AITask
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
    virtual int vfunc_53();
    char m_pad04[0x54 - 0x04];
};

class AIActionCustomLogicalEffectImplementor
{
public:
    virtual void vfunc_00(int unused);
};

class AITask_FaceAndAnnounceRepeatedly : public AITask, public AIActionCustomLogicalEffectImplementor
{
public:
    virtual void vfunc_00(int unused);
    int m_NextAnnounceTime;     // +0x58
};

void AITask_FaceAndAnnounceRepeatedly::vfunc_00(int unused)
{
    int delay = sub_00511610(vfunc_53(), 0.5f);
    m_NextAnnounceTime = DAT_0080AC04->m_Time + delay;
}

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_47 (0x00531F30, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_DealerAttractTony" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00531F30.cpp --va 0x00531F30 --bin pc --size 101 --match 'vfunc_47@AITask_DealerAttractTony@@|vfunc_47@AITask_DealerAttractTony@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00531F30
// what: Returns the id 0x4920B0 gives for "gAITW_DealerAttractTony" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00125400 (AITask_DealerAttractTony::vfunc_47): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerAttractTony::vfunc_47 (0x00125400, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_DealerAttractTony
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

int AITask_DealerAttractTony::vfunc_47()
{
    static int id = sub_004920B0("gAITW_DealerAttractTony", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_53 (0x00531FA0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gDealerAverageDelayBetweenAttracts" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00531FA0.cpp --va 0x00531FA0 --bin pc --size 101 --match 'vfunc_53@AITask_DealerAttractTony@@|vfunc_53@AITask_DealerAttractTony@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00531FA0
// what: Returns the id 0x4920B0 gives for "gDealerAverageDelayBetweenAttracts" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x00125440 (AITask_DealerAttractTony::vfunc_53): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerAttractTony::vfunc_53 (0x00125440, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_DealerAttractTony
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
    virtual int vfunc_53();
};

// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.
int __cdecl sub_004920B0(const char* name, int a2);

int AITask_DealerAttractTony::vfunc_53()
{
    static int id = sub_004920B0("gDealerAverageDelayBetweenAttracts", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_45 (0x005320F0, 50 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when a looked-up record's value matches the value this object reports.
// ============================================================================
// bin: pc
// va: 0x005320F0
// what: Returns true when a looked-up record's value matches the value this object reports.
// how: read
// tool: claude-haiku
extern "C" void* __cdecl sub_0050D6B0();

struct Ptr_00571660
{
    int* sub_00571660();
    int m_pad;
};

class Cls_005320F0
{
public:
    bool sub_005320F0();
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
    virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54();
};

bool Cls_005320F0::sub_005320F0()
{
    bool bl = false;
    Ptr_00571660* p = (Ptr_00571660*)sub_0050D6B0();
    int* rec = p->sub_00571660();
    if (rec != 0) {
        int edi = rec[2];
        bl = (edi == v54());
    }
    return bl;
}

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_00 (0x00532590, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerAttractTony::vfunc_00 (0x00532590, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008245DC[];

class AITask_DealerAttractTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_DealerAttractTony::vfunc_00()
{
    return DAT_008245DC;
}

// ============================================================================
// [VERIFIED] AITask_DealerAttractTony::vfunc_01 (0x00532660, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerAttractTony::vfunc_01 (0x00532660, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00532610(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_DealerAttractTony
{
public:
    virtual void vfunc_00();
    virtual AITask_DealerAttractTony* vfunc_01(int a1);
};

AITask_DealerAttractTony* AITask_DealerAttractTony::vfunc_01(int a1)
{
    sub_00532610();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

