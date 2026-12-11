// bin: pc
// va: 0x005106D0
// what: Picks the best attract point for an idle character from a set: the highest-scoring one in range that is
// what: ahead of them when on a sidewalk, ties broken by chance; also notes how close the nearest miss was.
// tool: Claude (AI assistant), writing session
// Written from SPEC-028 (docs/cleanroom) and the game's own code.

struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector operator-(const Vector& other) const { return Vector(x - other.x, y - other.y, z - other.z); }
    Vector& operator=(const Vector& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    float Dot(const Vector& other) const { return x * other.x + y * other.y + z * other.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    float x, y, z;
};

float __cdecl sub_004C10F0();           // a random float from 0 to 1

class CharacterObject
{
public:
    char m_Pad00[0x54];
    Vector m_Direction;                 // +0x54
    char m_Pad60[4];
    Vector m_Position;                  // +0x64
};

// A yes-or-no answer worked out the first time it is asked for.
class LazyEvaluator
{
public:
    enum { RESULT_TRUE, RESULT_FALSE, RESULT_NOT_CALCULATED };
    LazyEvaluator() : m_Result(RESULT_NOT_CALCULATED) {}
    virtual bool Calculate() = 0;
    bool Get()
    {
        if (m_Result == RESULT_NOT_CALCULATED)
            m_Result = Calculate() ? RESULT_TRUE : RESULT_FALSE;
        return m_Result == RESULT_TRUE;
    }
    int m_Result;                       // +0x04
};

class LazyEvaluatorOnSidewalk : public LazyEvaluator
{
public:
    LazyEvaluatorOnSidewalk(const CharacterObject& character) : m_Character(character) {}
    virtual bool Calculate();
    const CharacterObject& m_Character; // +0x08
};

// Keeps the lowest value it is shown.
struct LowestTracker
{
    LowestTracker(float start) : m_Value(start) {}
    void Try(float value)
    {
        if (value < m_Value)
            m_Value = value;
    }
    float m_Value;                      // +0x00
    int m_Field04;                      // +0x04 never used here; the game's frame has room for it
};

class AttractPoint
{
public:
    bool sub_005186F0(const Vector& position) const;    // within the attract range
    float sub_005183F0(const Vector& position) const;   // distance outside the attract range
    char m_Pad00[0x64];
    Vector m_Position;                  // +0x64
};

// The engine's dynamic array of attract points.
struct AttractPointSet
{
    unsigned int Size() const { return m_End - m_Begin; }
    AttractPoint** m_Begin;             // +0x00
    AttractPoint** m_End;               // +0x04
};

struct PositionAndFacing
{
    Vector m_Position;
    Vector m_Direction;
};

class AITask_IdleAction
{
public:
    AttractPoint* sub_005106D0(const AttractPointSet& set);
    float sub_005103F0(const AttractPoint& point, const Vector& actorPosition) const;  // score one candidate
    CharacterObject* sub_0050D6B0() const;          // the character

    char m_Pad00[0x1BC];
    float m_NearMiss;                               // +0x1BC closest near miss
    Vector m_LastOutside;                           // +0x1C0 where the character was last outside every range
    PositionAndFacing m_Original;                   // +0x1CC
    char m_Pad1E4[0xC];
    float m_LargestRange;                           // +0x1F0
};

AttractPoint* AITask_IdleAction::sub_005106D0(const AttractPointSet& set)
{
    Vector unused = sub_0050D6B0()->m_Position;
    AttractPoint** best = 0;
    float bestScore = 0.0f;
    LowestTracker nearest(1000.0f);
    const Vector& actorPosition = sub_0050D6B0()->m_Position;
    LazyEvaluatorOnSidewalk onSidewalk(*sub_0050D6B0());
    AttractPoint** end = set.m_End;
    for (AttractPoint** it = set.m_Begin; it != end; ++it) {
        AttractPoint* point = *it;
        if (point->sub_005186F0(actorPosition)) {
            bool facing = true;
            if (onSidewalk.Get()) {
                Vector to = point->m_Position - actorPosition;
                facing = to.Dot(sub_0050D6B0()->m_Direction) >= 0.0f;
            }
            bool allowed = m_LargestRange <= 0.0f
                || (point->m_Position - m_Original.m_Position).LengthSquared() <= m_LargestRange * m_LargestRange;
            if (facing && allowed) {
                float score = sub_005103F0(*point, actorPosition);
                if (score > bestScore || (score == bestScore && score > 0.0f && sub_004C10F0() < 0.5f)) {
                    best = it;
                    bestScore = score;
                }
            }
            nearest.Try(0.0f);
        } else if (nearest.m_Value != 0.0f) {
            nearest.Try(point->sub_005183F0(actorPosition));
        }
    }
    if (set.Size() > 0)
        m_NearMiss = nearest.m_Value;
    else
        m_NearMiss = 0.0f;
    if (m_NearMiss > 0.0f)
        m_LastOutside = actorPosition;
    return best == 0 ? 0 : *best;
}
