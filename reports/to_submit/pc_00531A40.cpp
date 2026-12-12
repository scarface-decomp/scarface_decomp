// verify: python portal/verify.py reports/to_submit/pc_00531A40.cpp --va 0x00531A40 --bin pc --match '??0AITask_RunToAssistCorpse@@'
// bin: pc
// va: 0x00531A40
// what: Makes the run-to-assist-corpse task.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 11
// tool: claude-opus-5-5

class Class_00536E80
{
public:
    Class_00536E80(int a1, int a2);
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
    char m_pad04[0x37 - 0x04];
    unsigned char m_Flag37 : 1;         // +0x37 bit 0
    unsigned char m_Flags37 : 7;
    char m_pad38[0x54 - 0x38];
};

class AITask_DangerReactionTask
{
public:
    virtual void vfunc_00();
};

class AITask_RunToAssistCorpse : public Class_00536E80, public AITask_DangerReactionTask
{
public:
    AITask_RunToAssistCorpse(int a1, int a2);
    virtual void vfunc_00();
    int m_Field58;                      // +0x58
    char m_pad5C[0x60 - 0x5C];
    bool m_Field60;                     // +0x60
};

AITask_RunToAssistCorpse::AITask_RunToAssistCorpse(int a1, int a2)
    : Class_00536E80(a1, a2), m_Field58(0), m_Field60(false)
{
}
