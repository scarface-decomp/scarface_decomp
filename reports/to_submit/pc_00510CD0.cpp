// verify: python portal/verify.py reports/to_submit/pc_00510CD0.cpp --va 0x00510CD0 --bin pc --match 'sub_00510CD0@'
// bin: pc
// va: 0x00510CD0
// what: Works out how much an idle character wants to use an attract point now: finds one assigned to it or the
// what: best one nearby, or, with none, how much it wants to walk back to where it stood before.
// tool: Claude Opus 5.5
// Written from SPEC-028 B.1 (docs/cleanroom) and the game's own code.

#define _DLL
#include <stdlib.h>
#include <math.h>

void* __cdecl sub_00443A00(unsigned int handle);   // LookUpHandle
int __cdecl sub_004920B0(const char* name, int a2 = 0);    // the console's "get integer variable"
const char* __cdecl sub_00491F50(const char* name);        // the console's "get variable"

struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3 operator-(const Vec3& r) const { return Vec3(x - r.x, y - r.y, z - r.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};

class AIBehavior
{
public:
    bool sub_004FA490();                            // the get-clear timer is active
};

class AttractPoint;
struct SuppressionRecord;

class AttractPoint
{
public:
    void sub_00519830(SuppressionRecord* record);   // make sure it is not suppressing
};

struct AttractPointSet
{
    AttractPoint** m_Begin;
    AttractPoint** m_End;
};

// The attract-point registry (one shared instance).
class Class_00518E30
{
public:
    bool sub_00518F00(unsigned int id, float* out);         // largest range for a character
    AttractPoint* sub_00519A80(unsigned int id);            // point assigned to a character
    bool sub_00518F40(unsigned int id);                     // the character was snapped to it
    char m_Pad00[0xC0];
    AttractPointSet m_Points;                               // +0xC0
};

Class_00518E30* __cdecl sub_00518E30();             // GetInstance

template <class T> struct ScriptHandle
{
    T* Get() const { return (T*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

class CharacterObject
{
public:
    char m_Pad00[0x10];
    unsigned int m_Id;                              // +0x10
    char m_Pad14[0x50];
    Vec3 m_Position;                                // +0x64
    char m_Pad70[0x3C];
    int m_AlertStatus;                              // +0xAC
    char m_PadB0[0x373];
    unsigned char m_ProcessedTasks : 1;             // +0x423 bit 0
};

struct PositionAndFacing
{
    PositionAndFacing(const CharacterObject& character) { sub_004014A0(character); }
    void sub_004014A0(const CharacterObject& character);
    PositionAndFacing& sub_00427260(const PositionAndFacing& other);   // assign
    Vec3 m_Position;
    Vec3 m_Direction;
};

struct ExpiryTimer
{
    bool sub_00401220();                            // has expired
    int m_Time;
};

// The file's "potential target": one pointer with inline members.
struct PotentialTarget
{
    void Reset() { m_Point = 0; }
    void Assign(AttractPoint* point) { m_Point = point; }
    AttractPoint* m_Point;
};

extern "C" PotentialTarget DAT_0082380C;

class AITaskPrimary
{
public:
    virtual void vfunc_00();
    char m_Pad04[0x48];
};

class AITaskSecond { public: virtual void vfunc_00(); };
class AITaskThird { public: virtual void vfunc_00(); };
class AITaskFourth { public: virtual void vfunc_00(); };

class AIActionTreeCreatingTask : public AITaskPrimary, public AITaskSecond, public AITaskThird, public AITaskFourth
{
public:
    CharacterObject* sub_0050D6B0() const;          // the character
    AIBehavior* sub_0050D6C0() const;               // the character's AI behaviour
    bool sub_004F7B80();                            // needs the gun-visible reaction
    int sub_004F7BA0();                             // that reaction's weight
    void* m_TreeAction;                             // +0x58
    char m_Pad5C[0x104];
};

class AITask_IdleAction : public AIActionTreeCreatingTask
{
public:
    virtual int sub_00510CD0();
    bool sub_005103A0();                                        // holds the reservation
    float sub_00510950(const AttractPoint& point) const;        // the candidate's score
    AttractPoint* sub_005106D0(const AttractPointSet& set);     // the best candidate in a set

    ScriptHandle<AttractPoint> m_ActiveTarget;      // +0x160
    char m_Pad164[0x14];
    bool m_SnappedAtSpawn;                          // +0x178
    char m_Pad179[3];
    SuppressionRecord* m_Suppression[0x10];         // +0x17C
    float m_NearMiss;                               // +0x1BC closest near miss
    Vec3 m_LastOutside;                             // +0x1C0
    PositionAndFacing m_Original;                   // +0x1CC
    ExpiryTimer m_ReturnUntil;                      // +0x1E4
    char m_Pad1E8[8];
    float m_LargestRange;                           // +0x1F0
};

int AITask_IdleAction::sub_00510CD0()
{
    int result = 0;
    DAT_0082380C.Reset();
    m_SnappedAtSpawn = false;
    int alert = sub_0050D6B0()->m_AlertStatus;
    if (alert <= 3) {
        static int noRes = sub_004920B0("gAITW_IdleActionNoRes");
        int weight = noRes;
        if (sub_0050D6C0()->sub_004FA490()) {
            static int convRespond = sub_004920B0("gAITW_IdleConvRespond") + 2;
            weight = convRespond;
        }
        if (!m_ActiveTarget.Get()) {
            AttractPoint* point = 0;
            if (!sub_0050D6B0()->m_ProcessedTasks) {
                unsigned int id = sub_0050D6B0()->m_Id;
                if (sub_00518E30()->sub_00518F00(id, &m_LargestRange))
                    m_Original.sub_00427260(PositionAndFacing(*sub_0050D6B0()));
                AttractPoint* candidate = sub_00518E30()->sub_00519A80(id);
                if (candidate) {
                    point = candidate;
                    if (sub_00518E30()->sub_00518F40(id))
                        m_SnappedAtSpawn = true;
                    point->sub_00519830((SuppressionRecord*)m_Suppression);
                }
            }
            if (!point) {
                bool search = true;
                if (m_NearMiss > 0.0f) {
                    const CharacterObject& owner = *sub_0050D6B0();
                    if ((m_LastOutside - owner.m_Position).Length() < m_NearMiss)
                        search = false;
                }
                if (search)
                    point = sub_005106D0(sub_00518E30()->m_Points);
            }
            if (point) {
                DAT_0082380C.Assign(point);
                result = weight;
            }
        } else {
            static int res = atoi(sub_00491F50("gAITW_IdleActionRes"));
            if (sub_005103A0())
                result = res;
            else if (sub_00510950(*m_ActiveTarget.Get()) >= 0.0f)
                result = weight;
        }
    }
    if (result == 0 && !m_ReturnUntil.sub_00401220()) {
        static int returnToPre = atoi(sub_00491F50("gAITW_ReturnToPreAttractPointPos"));
        result = returnToPre;
    }
    if (result > 0 && sub_004F7B80())
        return sub_004F7BA0();
    return result;
}
