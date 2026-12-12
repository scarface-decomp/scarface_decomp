// verify: python portal/verify.py reports/to_submit/pc_0051F6C0.cpp --va 0x0051F6C0 --bin pc --match '?vfunc_00@FilterHaveAbsDPWith@@'
// bin: pc
// va: 0x0051F6C0
// what: Whether the absolute dot product of the edge direction with the filter direction reaches the limit.
// how: clean room, written from docs/cleanroom/SPEC-045-ai-conditions-send-stimulus-and-edge-filters.md section 10
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        Vector() {}
        Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
        float MagnitudeSqr() const { return x * x + y * y + z * z; }
        float x, y, z;
    };
}

class Class_0051A7F0
{
public:
    math::Vector sub_0051A7F0();
};

inline float Abs(float value)
{
    *(int*)&value &= 0x7FFFFFFF;
    return value;
}

inline float Dot(const math::Vector& a, const math::Vector& b)
{
    return a.z * b.z + a.y * b.y + a.x * b.x;
}

class LureEdgeFilter
{
public:
    virtual int vfunc_00(Class_0051A7F0* edge);
};

class FilterHaveAbsDPWith : public LureEdgeFilter
{
public:
    virtual int vfunc_00(Class_0051A7F0* edge);
    math::Vector m_Direction;       // +0x04
    float m_Limit;                  // +0x10
};

int FilterHaveAbsDPWith::vfunc_00(Class_0051A7F0* edge)
{
    if (Abs(Dot(edge->sub_0051A7F0(), m_Direction)) >= m_Limit)
        return 1;
    return 0;
}
