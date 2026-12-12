// bin: pc
// va: 0x00530500
// what: Where a police officer stands to challenge a player in a car: beside its first entry point, or at the player on foot.
// how: clean room, written from docs/cleanroom/SPEC-033-cop-challenge-taunt-and-chicken-tasks.md A.7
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

unsigned int __cdecl sub_006DC230(const char* text, int a2);

bool __cdecl sub_00530500(Vector* position, int unused)
{
    CharacterObject* player = DAT_00825A78;
    if (player == 0)
        return false;
    if (VehicleObject* vehicle = player->sub_005755D0()) {
        static unsigned int entryKey = sub_006DC230("Entry0", 0);
        Vector offset = vehicle->sub_00636850(entryKey);
        offset.sub_006606D0(vehicle->m_Transform);
        position->x = offset.x;
        position->y = offset.y;
        position->z = offset.z;
        return true;
    }
    const Vector& p = DAT_00825A78->m_Position;
    position->x = p.x;
    position->y = p.y;
    position->z = p.z;
    return true;
}
