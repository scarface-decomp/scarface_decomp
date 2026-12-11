// bin: pc
// va: 0x00510FE0
// what: Walks an idle character up to its attract point: reserves the point when in range (waiting, then giving
// what: up, if someone else has it), gives up when stuck, and starts using the point once there.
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

class ScriptObject;

class AIBehavior
{
public:
    void sub_004FB480(bool a1, bool a2 = false);    // stop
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
    int sub_00517EB0();                             // wait interval when busy
    bool sub_005187E0(unsigned int taskId);         // occupied by someone other than
    void sub_0065AE20(unsigned int taskId);         // reserve (folded with an identical function)
    bool sub_00518740(const Vector& position) const;    // within the reservation range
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

// The stuck detector.
class StuckDetector
{
public:
    bool sub_0051F4E0(const Vector& position, float distance, int milliseconds);    // is stuck
};

struct FlowManager
{
    char m_Pad00[0x2C];
    int m_GameTime;                                 // +0x2C
};

extern "C" FlowManager* DAT_0080AC04;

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
    void sub_00510FE0(AIBehavior* behavior, ScriptObject* character);
    void sub_00510A20(ScriptObject* character, int rule);  // the target can't be used right now
    bool sub_005103A0();                            // holds the reservation
    bool sub_00510BB0(AIBehavior* behavior);        // move towards the start position
    void sub_00510360();                            // engage with the target
    bool HoldsReservation()
    {
        return m_ActiveTarget.Get()->sub_00517E60() && m_ActiveTarget.Get()->sub_00517E70(GetId());
    }
    bool InReservationRange(const Vector& position) { return m_ActiveTarget.Get()->sub_00518740(position); }
    unsigned int GetId() const { return m_Id; }

    ScriptHandle<AttractPoint> m_ActiveTarget;      // +0x160
    char m_Pad164[0xC];
    int m_State;                                    // +0x170 0 normal, 1 waiting for the target to be free
    int m_WaitUntil;                                // +0x174
    char m_Pad178[0x7C];
    StuckDetector m_StuckDetector;                  // +0x1F4
};

void AITask_IdleAction::sub_00510FE0(AIBehavior* behavior, ScriptObject* character)
{
    if (!HoldsReservation()) {
        if (InReservationRange(sub_0050D6B0()->m_Position)) {
            if (!m_ActiveTarget.Get()->sub_005187E0(GetId())) {
                m_ActiveTarget.Get()->sub_0065AE20(GetId());
            } else {
                int now = DAT_0080AC04->m_GameTime;
                if (m_State != 1) {
                    m_State = 1;
                    m_WaitUntil = now + m_ActiveTarget.Get()->sub_00517EB0();
                }
                if (now >= m_WaitUntil)
                    sub_00510A20(character, 0);
                else
                    behavior->sub_004FB480(true);
            }
        } else {
            sub_00510BB0(behavior);
        }
    }
    if (m_ActiveTarget.Get()) {
        CharacterObject* owner = sub_0050D6B0();
        if (m_StuckDetector.sub_0051F4E0(owner->m_Position, 0.5f, 2000))
            sub_00510A20(character, 0);
        else if (sub_005103A0() && sub_00510BB0(behavior))
            sub_00510360();
    }
}
