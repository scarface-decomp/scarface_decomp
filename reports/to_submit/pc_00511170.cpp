// verify: python portal/verify.py reports/to_submit/pc_00511170.cpp --va 0x00511170 --bin pc --match 'sub_00511170@'
// bin: pc
// va: 0x00511170
// what: Runs the idle-action task each tick: walks the character to its attract point and uses it, or, with
// what: no point to use, walks back to where it stood before and turns to face the way it was facing.
// tool: Claude Fable 5.2
// Written from SPEC-028 B.2 (docs/cleanroom) and the game's own code.

void* __cdecl sub_00443A00(unsigned int handle);   // LookUpHandle

class ScriptObject
{
public:
    virtual void vfunc_00();
};

ScriptObject* __cdecl sub_00443A30(unsigned int id, int a2);   // find an object by its id

template <class T> inline T* FindById(unsigned int id)
{
    ScriptObject* found = sub_00443A30(id, 0);
    return dynamic_cast<T*>(found);
}

struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3& operator=(const Vec3& r) { x = r.x; y = r.y; z = r.z; return *this; }
    Vec3 operator-(const Vec3& r) const { return Vec3(x - r.x, y - r.y, z - r.z); }
    Vec3 operator+(const Vec3& r) const { return Vec3(x + r.x, y + r.y, z + r.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    float Dot(const Vec3& r) const { return z * r.z + y * r.y + x * r.x; }
    float LengthSquared() const { return z * z + y * y + x * x; }
};

// What "aim at" takes: a position between two words that are 0 for a plain point.
struct AimTarget
{
    AimTarget(const Vec3& position) : m_Field00(0), m_Position(position), m_Field10(0) {}
    int m_Field00;
    Vec3 m_Position;
    int m_Field10;
};

class AIBehavior : public ScriptObject
{
public:
    void sub_004FB550(const AimTarget& target, bool a2 = true);   // aim at
};

class AttractPoint
{
public:
    bool sub_00518740(const Vec3& position) const;  // within the reservation range
};

template <class T> struct ScriptHandle
{
    T* Get() const { return (T*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

class CharacterObject
{
public:
    char m_Pad00[0x54];
    Vec3 m_Direction;                               // +0x54
    char m_Pad60[4];
    Vec3 m_Position;                                // +0x64
    char m_Pad70[0x68];
    unsigned int m_BehaviorId;                      // +0xD8
};

// A position and the way something faces there.
struct PositionAndFacing
{
    PositionAndFacing(const CharacterObject& character) { sub_004014A0(character); }
    void sub_004014A0(const CharacterObject& character);
    Vec3 m_Position;
    Vec3 m_Direction;
};

struct ExpiryTimer
{
    void sub_00401200(int milliseconds);            // set
    bool sub_00401220();                            // has expired
    void sub_00401230();                            // ensure expired
    int m_Time;
};

// The file's "potential target": one pointer with inline members.
struct PotentialTarget
{
    bool HasValue() const { return m_Point != 0; }
    AttractPoint* Value() const { return m_Point; }
    AttractPoint* m_Point;
};

extern "C" PotentialTarget DAT_0082380C;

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
    int sub_004F7C40();                             // test and run the tree action
    bool sub_0050EDE0();                            // may synchronise to free roaming
    bool HasTreeAction() const { return m_TreeAction != 0; }
    void* m_TreeAction;                             // +0x58
    char m_Pad5C[0x104];
};

class AITask_IdleAction : public AIActionTreeCreatingTask
{
public:
    void sub_00511170();
    AttractPoint* sub_005102F0(AttractPoint* point);            // make it the active target
    bool sub_00510200(const Vec3& position, float tolerance);  // move to a position at the standard speed
    void sub_00510990(CharacterObject* character);              // the action was completed
    void sub_00510A20(CharacterObject* character, int rule);    // the target can't be used right now
    void sub_00510FE0(AIBehavior* behavior, CharacterObject* character);   // approach the target and use it
    void RunTreeAction()
    {
        int status = sub_004F7C40();
        if (status == 2)
            sub_00510990(sub_0050D6B0());
        else if (status == 0)
            sub_00510A20(sub_0050D6B0(), 0);
    }

    ScriptHandle<AttractPoint> m_ActiveTarget;      // +0x160
    char m_Pad164[0x14];
    bool m_SnappedAtSpawn;                          // +0x178
    char m_Pad179[0x53];
    PositionAndFacing m_Original;                   // +0x1CC
    ExpiryTimer m_ReturnUntil;                      // +0x1E4
};

void AITask_IdleAction::sub_00511170()
{
    const CharacterObject& owner = *sub_0050D6B0();
    if (m_ReturnUntil.sub_00401220()
        || (m_Original.m_Position - owner.m_Position).LengthSquared() > 2500.0f)
        m_Original = owner;
    m_ReturnUntil.sub_00401200(60000);
    AIBehavior* behavior = FindById<AIBehavior>(sub_0050D6B0()->m_BehaviorId);
    if (m_ActiveTarget.Get() || DAT_0082380C.HasValue()) {
        if (!m_ActiveTarget.Get())
            sub_005102F0(DAT_0082380C.Value());
        if (!HasTreeAction()) {
            const Vec3& position = sub_0050D6B0()->m_Position;
            if (!m_ActiveTarget.Get()->sub_00518740(position))
                m_SnappedAtSpawn = false;
            bool sync = m_SnappedAtSpawn || sub_0050EDE0();
            if (sync) {
                sub_00510FE0(behavior, sub_0050D6B0());
                m_SnappedAtSpawn = false;
            }
        }
        if (HasTreeAction())
            RunTreeAction();
    } else {
        if (sub_00510200(m_Original.m_Position, 0.4f)) {
            float facing = m_Original.m_Direction.Dot(owner.m_Direction);
            if (facing >= 0.93f) {
                m_ReturnUntil.sub_00401230();
            } else {
                Vec3 ahead = m_Original.m_Position + m_Original.m_Direction * 20.0f;
                sub_0050D6C0()->sub_004FB550(ahead);
            }
        }
    }
}
