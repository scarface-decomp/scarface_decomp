// bin: pc
// va: 0x0054A1B0
// what: A defending boat AI: picks an enemy boat driver within 120 metres to engage if no other boat is on it,
// what: then pulls alongside the engaged boat or the boat it defends.
// tool: Claude (AI assistant)
// spec: SPEC-025
// Written from SPEC-025 (docs/cleanroom) and the game's own code.

#include <string.h>

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    // Here the game adds z*z, then y*y, then x*x; the sum grouped this way gives that order (so does a sum of
    // three calls of the square template). The plain left-to-right sum gives z*z, x*x, y*y: 389 of 393.
    float MagnitudeSquared() const { return x * x + (y * y + z * z); }
    float Dot(const Vector& o) const { return x * o.x + y * o.y + z * o.z; }
    void CrossProduct(const Vector& o)
    {
        float cx = y * o.z - z * o.y;
        float cy = z * o.x - x * o.z;
        float cz = x * o.y - y * o.x;
        x = cx;
        y = cy;
        z = cz;
    }
};
struct Vector2
{
    float x;
    float y;
    Vector2() {}
    Vector2(float ax, float ay) : x(ax), y(ay) {}
    Vector2 operator-(const Vector2& o) const { return Vector2(x - o.x, y - o.y); }
    float MagnitudeSquared() const { return x * x + y * y; }
};
inline float Square(const float& value) { return value * value; }
}

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle
float __cdecl sub_004029D0(const float& a, const float& b);     // the math library's minimum
float __cdecl sub_004029F0(const float& a, const float& b);     // the math library's maximum

class WaterManager
{
public:
    static math::Vector2 ProjectTo2D(const math::Vector& position) { return math::Vector2(position.x, position.z); }
};

// A script-object pointer: a handle looked up at every use.
template <class T> class Class_ScriptPointer
{
public:
    operator T*() const { return (T*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

class PathGroup;

// The water manager's boat path (0xAC bytes).
class Class_0055BB80
{
public:
    Class_0055BB80();
    void Clear()
    {
        m_NodeCount = 0;
        m_StartNode = 0;
        m_LockedCount = 0;
        memset(m_Nodes, 0, 20 * sizeof(math::Vector2));
    }
    int GetNodeCount() const { return m_NodeCount; }
    void sub_0055BDE0(PathGroup* group, unsigned int version, unsigned int& nodeOffset, int& loops, const math::Vector2& position);
    math::Vector2 m_Nodes[20];      // +0x00
    unsigned char m_NodeCount;      // +0xA0
    unsigned char m_StartNode;      // +0xA1
    unsigned char m_LockedCount;    // +0xA2
    math::Vector2 m_LockedPosition; // +0xA4
};

// The engine vehicle's object-collision record (at engine +0x88).
struct Class_ObjectCollisionState
{
    class Class_EngineVehicle* sub_004DE6E0() const;   // the other vehicle
    char m_Pad00[0x44];
    math::Vector m_PreviousNormal;          // +0x44
    char m_Pad50[0xC];
    math::Vector m_PreviousOtherVelocity;   // +0x5C
    int m_Field68;
    float m_PreviousTangentialSpeed;        // +0x6C
    float m_PreviousNormalSpeed;            // +0x70
    char m_Pad74[4];
    unsigned char m_Bit0 : 1;               // +0x78
    unsigned char m_WasInCollision : 1;
};

struct Class_MotionState
{
    char m_Pad00[0x58];
    math::Vector m_HeadsUpHeading;      // +0x58 (engine +0x21C)
};

class Class_RigidBody
{
public:
    void sub_006C81F0(const math::Vector& velocity);     // set the linear velocity
    void sub_006C8230(const math::Vector& velocity);     // set the angular velocity
};

class GameSimObject;

class Class_EngineVehicle
{
public:
    GameSimObject* sub_004D1690() const;     // the game object
    int sub_004D08A0() const;                // the AI state type
    bool IsPlayerControlled() const { return m_PlayerControlled; }
    const Class_ObjectCollisionState& GetCollisionState() const { return m_Collision; }
    const Class_MotionState& GetMotionState() const { return m_Motion; }
    Class_RigidBody* GetRigidBody() const { return m_RigidBody; }
    char m_Pad00[0x28];
    Class_RigidBody* m_RigidBody;           // +0x28
    char m_Pad2C[0x5C];
    Class_ObjectCollisionState m_Collision; // +0x88
    char m_Pad10[0x1C4 - 0x88 - sizeof(Class_ObjectCollisionState)];
    Class_MotionState m_Motion;             // +0x1C4
    char m_Pad228[0x5BA - 0x1C4 - sizeof(Class_MotionState)];
    bool m_PlayerControlled;                // +0x5BA
};

struct Class_BoatTuneables
{
    char m_Pad00[0x28];
    float m_PatrolEngageDistance;   // +0x28
};

struct Class_BoatTemplate
{
    char m_Pad00[0xC8];
    Class_ScriptPointer<Class_BoatTuneables> m_AITuneables;     // +0xC8
};

class Class_BoatEngine;

class GameObject;

class Class_ActiveBoat
{
public:
    GameObject* sub_00637370(int role);             // the character with a role
    const Class_BoatTemplate* sub_00633DF0();       // the boat template
    Class_BoatEngine* GetEngine() { return (Class_BoatEngine*)m_Engine; }
    char m_Pad000[0x660];
    char m_Engine[4];                               // +0x660
};

Class_BoatTuneables* __cdecl sub_0061BD90();        // the boat tuneables' default template

class GameObject
{
public:
    virtual ~GameObject();
    char m_Pad04[0xC];
    unsigned int m_Id;          // +0x10
    char m_Pad14[0x40];
    math::Vector m_Direction;   // +0x54
    char m_Pad60[4];
    math::Vector m_Position;    // +0x64
};

class GameSimObject : public GameObject
{
};

class BoatObject : public GameSimObject
{
public:
    Class_EngineVehicle* sub_00636740();        // the engine vehicle
    Class_ActiveBoat* sub_00636650();           // the active object
    int sub_00633E80(BoatObject* escort);       // choose an escort position
    float GetSpawnSpeed() const { return m_SpawnSpeed; }
    char m_Pad70[0x4C];
    float m_SpawnSpeed;         // +0xBC
    char m_PadC0[0x2C];
    bool m_EscortFront;         // +0xEC
    bool m_EscortBack;          // +0xED
    bool m_EscortLeft;          // +0xEE
    bool m_EscortRight;         // +0xEF
};

class ScriptObject
{
public:
    virtual ~ScriptObject();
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
    char m_Pad04[0x1C];
};

class VehicleAI : public ScriptObject
{
public:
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
    virtual bool vfunc_30(float step);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual int vfunc_36() const;
    virtual void vfunc_37();
    void SetDesiredSpeedKMH(float speed) { m_DesiredSpeedKMH = speed; }
    GameSimObject* sub_00559010(int& spawnType, unsigned int id);     // the target lookup
    GameSimObject* GetEngageTarget(int& spawnType) { return sub_00559010(spawnType, m_EngageTargetId); }
    void SetEngageTarget(const unsigned int& id) { m_EngageTargetId = id; }
    unsigned int m_VehicleId;       // +0x20
    unsigned int m_EngageTargetId;  // +0x24
    float m_DesiredSpeedKMH;        // +0x28
    int m_LOD;                      // +0x2C
};


class CharacterObject;

// The AI behaviour of a character.
class AIBehavior
{
public:
    bool sub_004FF030(CharacterObject* other);      // is the character an enemy
};

class Class_Vehicle : public GameSimObject
{
public:
    int GetType() const { return m_Type; }
    char m_Pad70[0x58];
    int m_Type;                 // +0xC8
};

class CharacterObject : public GameSimObject
{
public:
    AIBehavior* sub_00574010();         // the AI behaviour
    Class_Vehicle* sub_005755D0();      // the vehicle the character is in
};

// A game set: an array of script objects with a 16-bit count.
class GameSet
{
public:
    int GetCount() const { return m_Count; }
    GameObject* GetObjectAt(short index) const { return m_Objects[index]; }
    char m_Pad00[0x30];
    GameObject** m_Objects;     // +0x30
    char m_Pad34[4];
    short m_Count;              // +0x38
};

class CVManager
{
public:
    static CVManager* GetInstance() { return DAT_00822AF8; }
    GameSet* GetCharacters() const { return m_Characters; }
    static CVManager* DAT_00822AF8;
    char m_Pad00[0x40];
    GameSet* m_Characters;      // +0x40
};

class BoatAIBehaviour : public VehicleAI
{
public:
    void sub_0054A1B0(float step);
    void sub_005490A0(float step, BoatObject* target, int escortPosition);     // pull alongside
    static int __cdecl sub_00549D70(GameSimObject* target);                     // the number of boats attacking a target
    BoatObject* m_Boat;                         // +0x030
    Class_EngineVehicle* m_EngineVehicle;       // +0x034
    Class_ActiveBoat* m_ActiveBoat;             // +0x038
    Class_BoatEngine* m_BoatEngine;             // +0x03C
    const Class_BoatTuneables* m_Tuneables;     // +0x040
    int m_State;                                // +0x044
    float m_StateTime;                          // +0x048
    int m_AttackType;                           // +0x04C
    int m_AttackState;                          // +0x050
    float m_AttackStateTime;                    // +0x054
    float m_AttackStateTimeOut;                 // +0x058
    math::Vector2 m_DesiredPosition;            // +0x05C
    math::Vector2 m_DesiredDirection;           // +0x064
    math::Vector2 m_StartPosition;              // +0x06C
    bool m_UseDesiredDirection;                 // +0x074
    bool m_CanUseShallowWater;                  // +0x075
    float m_CirclingDistance;                   // +0x078
    float m_MaxCornering;                       // +0x07C
    float m_CrashedTimer;                       // +0x080
    int m_PatrolType;                           // +0x084
    unsigned int m_DefendTargetId;              // +0x088
    Class_0055BB80 m_Path;                      // +0x08C
    Class_ScriptPointer<PathGroup> m_OverridePathGroup;     // +0x138
    unsigned int m_OverrideVersion;             // +0x13C
    unsigned int m_OverrideNodeOffset;          // +0x140
    int m_OverrideLaps;                         // +0x144
    bool m_ApproachingEnd;                      // +0x148
    bool m_HasDefendEngageTarget;               // +0x149
    bool m_WorldObstacleAhead;                  // +0x14A
};

void BoatAIBehaviour::sub_0054A1B0(float step)
{
    int engageType;
    GameSimObject* engage = GetEngageTarget(engageType);
    int defendType;
    GameSimObject* defend = sub_00559010(defendType, m_DefendTargetId);
    if (!m_HasDefendEngageTarget) {
        CharacterObject* driver = static_cast<CharacterObject*>(m_Boat->sub_00636650()->sub_00637370(0));
        GameSet* characters = CVManager::GetInstance()->GetCharacters();
        int count = characters->GetCount();
        for (int i = 0; i < count; i++) {
            CharacterObject* candidate = static_cast<CharacterObject*>(characters->GetObjectAt(i));
            if (driver->sub_00574010()->sub_004FF030(candidate) && candidate->sub_005755D0() && candidate->sub_005755D0()->GetType() == 2) {
                const static float engageDistance = 120.0f;
                if ((candidate->m_Position - m_Boat->m_Position).MagnitudeSquared() < math::Square(engageDistance)) {
                    if (sub_00549D70(candidate->sub_005755D0()) < 1) {
                        SetEngageTarget(candidate->m_Id);
                        engage = GetEngageTarget(engageType);
                        m_HasDefendEngageTarget = true;
                        break;
                    }
                }
            }
        }
    } else if (m_HasDefendEngageTarget && (!engage || engageType != 2)) {
        m_HasDefendEngageTarget = false;
    }
    BoatObject* chosen = NULL;
    if (m_HasDefendEngageTarget && engageType == 2) {
        chosen = (BoatObject*)engage;
    } else if (defend && defendType == 2) {
        chosen = (BoatObject*)defend;
    }
    if (chosen) {
        sub_005490A0((float)step, (BoatObject*)chosen, (int)chosen->sub_00633E80(m_Boat));
    }
}
