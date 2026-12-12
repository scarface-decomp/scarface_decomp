// verify: python portal/verify.py reports/to_submit/pc_00530100.cpp --va 0x00530100 --bin pc --match 'sub_00530100'
// bin: pc
// va: 0x00530100
// what: Whether the player obeys a police challenge: not in a car, no gun drawn, and standing still or barely walking.
// how: clean room, written from docs/cleanroom/SPEC-033-cop-challenge-taunt-and-chicken-tasks.md A.1
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

struct Vector
{
    float x, y, z;
};

class VehicleObject
{
public:
    bool sub_00638500(float speed);     // going at least this fast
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
    char m_pad000[0x4DA];
    short m_Result;                     // +0x4DA
};

struct Clock
{
    char m_pad00[0x2C];
    int m_Now;                          // +0x2C
};
extern "C" Clock* DAT_0080AC04;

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

    void SetResult(short result) { ((AIBehaviour*)sub_00443A00(m_BehaviourHandle))->m_Result = result; }
    char m_pad04[0x20 - 0x04];
    unsigned int m_CharacterHandle;     // +0x20
    unsigned int m_BehaviourHandle;     // +0x24
    char m_pad28[0x54 - 0x28];
};

class AIActionCustomLogicalEffectImplementor
{
public:
    virtual void CustomEffect(int number);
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
    bool sub_00530100();
    char m_Monitor[0x5C];               // +0x5C: the stimulus monitor
    char m_Detector[0x10];              // +0xB8
    int m_SpokeTime;                    // +0xC8
    bool m_Spoken;                      // +0xCC
    bool m_InPosition;                  // +0xCD
    bool m_SecondChallenge;             // +0xCE
    bool m_OffersDanger;                // +0xCF
    bool m_PlayerInVehicle;             // +0xD0
};

#include <math.h>

inline float Square(float value) { return value * value; }

inline float Length(const Vector* v)
{
    return (float)sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
}

bool AITask_CopChallenge::sub_00530100()
{
    CharacterObject* player = DAT_00825A78;
    if (VehicleObject* vehicle = player->sub_005755D0()) {
        if (vehicle->sub_00638500(3.0f))
            SetResult(3);
        else
            SetResult(4);
        return false;
    }
    if (player->sub_00575CE0()) {
        SetResult(5);
        return false;
    }
    static const float walkSpeed = Square(0.8f);
    static const float runSpeed = Square(3.0f);
    float speed = Length(player->sub_00572E60());
    if (speed > walkSpeed && speed < runSpeed) {
        SetResult(6);
        return false;
    }
    if (speed >= runSpeed) {
        SetResult(7);
        return false;
    }
    return true;
}
