// bin: pc
// va: 0x00510A20
// what: Gives up on the attract point the idle character was heading for: marks it unusable for a while (or for
// what: good), lets go of it and its reservation, and if the character stands right at it, has them step clear.
// tool: Claude (AI assistant), writing session
// Written from SPEC-028 (docs/cleanroom) and the game's own code.

void* __cdecl sub_00443A00(unsigned int handle);   // LookUpHandle

struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector operator-(const Vector& other) const { return Vector(x - other.x, y - other.y, z - other.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float x, y, z;
};

// The level vector from one point to another; how much higher the second is goes to 'height'.
inline Vector FlatTo(const Vector& from, const Vector& to, float& height)
{
    Vector d = to - from;
    height = d.y;
    d.y = 0.0f;
    return d;
}

class ScriptObject;

class AIBehavior
{
public:
    void sub_004FA4B0(int milliseconds);            // start the get-clear timer
};

// The attract-point suppression record.
struct SuppressionRecord
{
    char m_Data[0x40];
};

class AttractPoint
{
public:
    void sub_00517EE0(bool inUse);                  // an actor is using it
    bool sub_00517E60();                            // reserved
    bool sub_00517E70(unsigned int taskId);         // reserved by
    void sub_00517E90(unsigned int taskId);         // cancel the reservation
    const Vector& sub_00517EA0();                   // where the action starts
    void sub_00517E50();                            // remove a targeter
    void sub_00519800(SuppressionRecord* record, int blockTime);    // can't be used right now
};

// A script handle to an object; 0x004BF5B0 is its assignment.
template <class T> struct ScriptHandle
{
    T* Get() const { return (T*)sub_00443A00(m_Handle); }
    ScriptHandle& sub_004BF5B0(T* object);
    unsigned int m_Handle;
};

class CharacterObject
{
public:
    char m_Pad00[0x64];
    Vector m_Position;                              // +0x64
};

class AITaskPrimary
{
public:
    virtual void vfunc_00();
    char m_Pad04[0xC];
    unsigned int m_Id;                              // +0x10 the task's id
    char m_Pad14[0x38];
};

class AITaskSecond { public: virtual void vfunc_00(); };
class AITaskThird { public: virtual void vfunc_00(); };
class AITaskFourth { public: virtual void vfunc_00(); };

class AIActionTreeCreatingTask : public AITaskPrimary, public AITaskSecond, public AITaskThird, public AITaskFourth
{
public:
    CharacterObject* sub_0050D6B0() const;          // the character
    AIBehavior* sub_0050D6C0() const;               // the character's AI behaviour
    void sub_004F7C00();                            // make sure there is no tree action
    bool HasTreeAction() const { return m_TreeAction != 0; }
    void* m_TreeAction;                             // +0x58
    char m_Pad5C[0x104];
};

class AITask_IdleAction : public AIActionTreeCreatingTask
{
public:
    void sub_00510A20(ScriptObject* character, int rule);
    void Disengage()
    {
        m_ActiveTarget.Get()->sub_00517EE0(false);
        sub_004F7C00();
    }
    bool HoldsReservation()
    {
        return m_ActiveTarget.Get()->sub_00517E60() && m_ActiveTarget.Get()->sub_00517E70(GetId());
    }
    void DropTarget()
    {
        m_ActiveTarget.Get()->sub_00517E50();
        m_ActiveTarget.sub_004BF5B0(0);
    }
    void StartGetClearTimer(int milliseconds) { sub_0050D6C0()->sub_004FA4B0(milliseconds); }
    unsigned int GetId() const { return m_Id; }

    ScriptHandle<AttractPoint> m_ActiveTarget;      // +0x160
    char m_Pad164[0x14];
    bool m_SnappedAtSpawn;                          // +0x178
    char m_Pad179[3];
    SuppressionRecord m_Suppression;                // +0x17C
};

void AITask_IdleAction::sub_00510A20(ScriptObject* character, int rule)
{
    m_ActiveTarget.Get()->sub_00519800(&m_Suppression, rule == 1 ? 999999 : 90909);
    if (HasTreeAction())
        Disengage();
    if (HoldsReservation())
        m_ActiveTarget.Get()->sub_00517E90(GetId());
    Vector start = m_ActiveTarget.Get()->sub_00517EA0();
    DropTarget();
    float height;
    Vector to = FlatTo(sub_0050D6B0()->m_Position, start, height);
    if (to.LengthSquared() < 4.0f && height < 1.0f)
        StartGetClearTimer(3000);
}
