// bin: pc
// va: 0x00633E80
// what: Picks the side of a boat another boat should escort it on (right or left by which side it is on, then
// what: whichever of left, right, back and front is still free) and marks that place taken.
// tool: Claude (AI assistant)
// spec: SPEC-025
// Written from SPEC-025 (docs/cleanroom) and the game's own code.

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
    // The two-vector form does the work; the one-vector form hands itself on as the first operand.
    void CrossProduct(const Vector& a, const Vector& b)
    {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - a.x * b.z;
        float cz = a.x * b.y - a.y * b.x;
        x = cx;
        y = cy;
        z = cz;
    }
    void CrossProduct(const Vector& o) { CrossProduct(*this, o); }
};
}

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
    int sub_00633E80(BoatObject* escort);       // choose an escort position
    char m_Pad70[0x4C];
    float m_SpawnSpeed;         // +0xBC
    char m_PadC0[0x2C];
    bool m_EscortFront;         // +0xEC
    bool m_EscortBack;          // +0xED
    bool m_EscortLeft;          // +0xEE
    bool m_EscortRight;         // +0xEF
};

int BoatObject::sub_00633E80(BoatObject* escort)
{
    if (!m_EscortLeft && !m_EscortRight) {
        math::Vector side = m_Direction;
        side.CrossProduct(m_Position - escort->m_Position);
        if (side.y > 0.0f) {
            m_EscortRight = true;
            return 2;
        } else {
            m_EscortLeft = true;
            return 4;
        }
    }
    if (!m_EscortLeft) {
        m_EscortLeft = true;
        return 4;
    }
    if (!m_EscortRight) {
        m_EscortRight = true;
        return 2;
    }
    if (!m_EscortBack) {
        m_EscortBack = true;
        return 3;
    }
    if (!m_EscortFront) {
        m_EscortFront = true;
        return 1;
    }
    return 0;
}
