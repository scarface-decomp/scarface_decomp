// verify: python portal/verify.py reports/to_submit/pc_00516260.cpp --va 0x00516260 --bin pc --match '??0AITask_SlowDownCarForCorpses@@'
// bin: pc
// va: 0x00516260
// what: Makes the slow-down-for-corpses task.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 6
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

class AICustomConditionProvider
{
public:
    virtual void vfunc_00();
};

class AITask_SlowDownCarForCorpses : public Class_00536E80, public AICustomConditionProvider
{
public:
    AITask_SlowDownCarForCorpses(int a1, int a2);
    virtual void vfunc_00();
    char m_pad58[0x5C - 0x58];
    bool m_Field5C;                     // +0x5C
};

AITask_SlowDownCarForCorpses::AITask_SlowDownCarForCorpses(int a1, int a2)
    : Class_00536E80(a1, a2)
{
    m_Flag37 = 1;
    m_Field5C = false;
}
