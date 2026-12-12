// verify: python portal/verify.py reports/to_submit/pc_005344C0.cpp --va 0x005344C0 --bin pc --match '?sub_005344C0@'
// bin: pc
// va: 0x005344C0
// what: Asks the task character about the next danger-reaction time, passing the task timers.
// how: clean room, written from docs/cleanroom/SPEC-047-ai-tasks-idle-chat-danger-reactions-carjacking-and-loop-monitor.md section 6
// tool: claude-opus-5-5

class CharacterObject
{
public:
    int sub_00577BA0(void* a1, void* a2, const char* name);
};

class AITask_ReactToDangerReaction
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
    virtual int sub_005344C0();

    CharacterObject* sub_0050D6B0();    // the task's character

    char m_pad04[0x5C - 0x04];
    char m_Field5C[0x14];               // +0x5C
    char m_Field70[0x04];               // +0x70
};

int AITask_ReactToDangerReaction::sub_005344C0()
{
    return sub_0050D6B0()->sub_00577BA0(m_Field70, m_Field5C, "nextReactToDangerReactionTime");
}
