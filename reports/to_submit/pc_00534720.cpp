// verify: python portal/verify.py reports/to_submit/pc_00534720.cpp --va 0x00534720 --bin pc --match '??0AITask_ReactToDangerReaction@@'
// bin: pc
// va: 0x00534720
// what: Makes the react-to-danger-reaction task.
// how: clean room, written from docs/cleanroom/SPEC-047-ai-tasks-idle-chat-danger-reactions-carjacking-and-loop-monitor.md section 6
// tool: claude-opus-5-5

class Class_00536E80
{
public:
    Class_00536E80(int a1, int a2);     // AIStructuredActionTask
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
    char m_pad04[0x54 - 0x04];
};

class AITask_DangerReactionTask
{
public:
    virtual void vfunc_00();
};

class Class_00534720_Part58
{
public:
    virtual void vfunc_00();
};

class AITask_ReactToDangerReaction : public Class_00536E80, public AITask_DangerReactionTask, public Class_00534720_Part58
{
public:
    AITask_ReactToDangerReaction(int a1, int a2);
    virtual void vfunc_00();
    struct Record
    {
        Record() : m_Field00(0), m_Field04(0), m_Field08(0), m_Field0C(0), m_Field10(0), m_Field18(false) {}
        int m_Field00;
        int m_Field04;
        int m_Field08;
        int m_Field0C;
        int m_Field10;
        int m_Field14;
        bool m_Field18;
    } m_Record;                     // +0x5C
};

AITask_ReactToDangerReaction::AITask_ReactToDangerReaction(int a1, int a2)
    : Class_00536E80(a1, a2)
{
}
