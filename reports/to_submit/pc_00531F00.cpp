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
