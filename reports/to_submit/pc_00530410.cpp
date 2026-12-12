// verify: python portal/verify.py reports/to_submit/pc_00530410.cpp --va 0x00530410 --bin pc --match '?sub_00530410@AITask_CopChallenge@@'
// bin: pc
// va: 0x00530410
// what: The police challenge's scripted steps: note that the officer spoke, draw a gun, note being in position, or warn people nearby.
// how: clean room, written from docs/cleanroom/SPEC-033-cop-challenge-taunt-and-chicken-tasks.md A.5
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

struct Matrix
{
    float m[4][4];
};

struct Vector
{
    float x, y, z;
    void sub_006606D0(const Matrix& transform);     // Transform
};

class VehicleObject
{
public:
    bool sub_00638500(float speed);     // going at least this fast
    Vector sub_00636850(unsigned int locator);      // a locator's offset
    char m_pad000[0x34];
    Matrix m_Transform;                 // +0x34
};

class CharacterObject
{
public:
    VehicleObject* sub_005755D0();      // the character's vehicle
    void* sub_00575CE0();               // the weapon in hand
    const Vector* sub_00572E60();       // velocity
    char m_pad000[0x10];
    unsigned int m_Id;                  // +0x10
    char m_pad014[0x64 - 0x14];
    Vector m_Position;                  // +0x64
};
extern "C" CharacterObject* DAT_00825A78;   // the player's character

class AIBehaviour
{
public:
    void sub_004FA500(int priority);    // the update priority
    void sub_004F9CA0(int raise);       // raise the gun
    void sub_005021C0();                // choose a weapon
    char m_pad000[0x4DA];
    short m_Result;                     // +0x4DA
};

struct Clock
{
    char m_pad00[0x2C];
    int m_Now;                          // +0x2C
};
extern "C" Clock* DAT_0080AC04;

// A position record: a character id, or a callback that fills a position.
class PositionRecord
{
public:
    void sub_004015D0();                // finish setting it up
    unsigned int m_Id;                  // +0x00
    int m_04;
    int m_08;
    int m_0C;
    bool (__cdecl* m_Callback)(Vector* position, int unused);   // +0x10
};

class StimulusRecord
{
public:
    bool sub_0050C1E0();                // empty
    unsigned int sub_0050C1F0();        // source id
    int sub_0050C200();                 // milliseconds since it came in
};

class AITask_DangerReactionTask;
extern "C" void __cdecl sub_00511EC0(AITask_DangerReactionTask* part);   // register
extern "C" void __cdecl sub_00511EE0(AITask_DangerReactionTask* part);   // unregister

class AIStructuredActionTask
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

    CharacterObject* sub_0050D6B0();    // the task's character
    AIBehaviour* sub_0050D6C0();        // the task's behaviour
    AIBehaviour* Behaviour() { return (AIBehaviour*)sub_00443A00(m_BehaviourHandle); }
    void SetResult(short result) { ((AIBehaviour*)sub_00443A00(m_BehaviourHandle))->m_Result = result; }
    char m_pad04[0x20 - 0x04];
    unsigned int m_CharacterHandle;     // +0x20
    unsigned int m_BehaviourHandle;     // +0x24
    char m_pad28[0x54 - 0x28];
};

class AIActionCustomLogicalEffectImplementor
{
public:
    virtual void sub_00530410(int number);     // a custom effect by number
};

class AITask_DangerReactionTask
{
public:
    virtual bool SuggestsPoint();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual float VisibleRange();
};

class AITask_CopChallenge : public AIStructuredActionTask, public AIActionCustomLogicalEffectImplementor,
                            public AITask_DangerReactionTask
{
public:
    virtual void sub_00530410(int number);
    char m_Monitor[8];                  // +0x5C: the stimulus monitor
    StimulusRecord m_Stimulus;          // +0x64: its record
    char m_pad65[0xB8 - 0x65];
    char m_Detector[0x10];              // +0xB8
    int m_SpokeTime;                    // +0xC8
    bool m_Spoken;                      // +0xCC
    bool m_InPosition;                  // +0xCD
    bool m_SecondChallenge;             // +0xCE
    bool m_OffersDanger;                // +0xCF
    bool m_PlayerInVehicle;             // +0xD0
};



struct DeliveryRecord
{
    DeliveryRecord() {}
    DeliveryRecord(const DeliveryRecord& other);
    ~DeliveryRecord();
    static DeliveryRecord Instant();
    int m_Words[4];
};
DeliveryRecord __cdecl sub_004FA690();     // instant delivery
void __cdecl sub_005084A0(int kind, PositionRecord& where, float range, int a4, int a5, int a6, DeliveryRecord delivery);
void __cdecl sub_0063EFC0();

void AITask_CopChallenge::sub_00530410(int number)
{
    switch (number) {
    case 0:
        m_Spoken = true;
        m_SpokeTime = DAT_0080AC04->m_Now;
        if (m_PlayerInVehicle)
            sub_0063EFC0();
        break;
    case 1:
        if (!sub_0050D6B0()->sub_00575CE0())
            sub_0050D6C0()->sub_005021C0();
        sub_0050D6C0()->sub_004F9CA0(1);
        m_OffersDanger = true;
        break;
    case 2:
        m_InPosition = true;
        break;
    case 3: {
        PositionRecord where;
        where.m_Id = sub_0050D6B0()->m_Id;
        where.m_Callback = 0;
        where.sub_004015D0();
        sub_005084A0(0x23, where, 40.0f, 0, 0, 0, sub_004FA690());
        break;
    }
    }
}
