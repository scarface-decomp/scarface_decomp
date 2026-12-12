// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_DistanceFromPosition.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_DistanceFromPosition::vfunc_01 (0x00547900, 82 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: The distance test: whether the object is within the range of the point, turned over when the flag is set.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00547900.cpp --va 0x00547900 --bin pc --match '?vfunc_01@Wait_DistanceFromPosition@AICommandWaits@@'
// bin: pc
// va: 0x00547900
// what: The distance test: whether the object is within the range of the point, turned over when the flag is set.
// how: clean room, written from docs/cleanroom/SPEC-044-ai-command-mods-waits-and-sequencer-helpers.md section 8
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        Vector() {}
        Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
        float MagnitudeSqr() const { return x * x + (y * y + z * z); }
        float x, y, z;
    };
}

class Class_00547900_Object
{
public:
    char m_pad00[0x64];
    math::Vector m_Position;            // +0x64
};

namespace AICommandWaits
{
    class Wait_DistanceFromPosition
    {
    public:
        virtual void vfunc_00();
        virtual bool vfunc_01(int a, Class_00547900_Object* c);
        int m_Kind;
        int m_Field08;
        math::Vector m_Position;        // +0x0C
        float m_Range;                  // +0x18
        bool m_Flag;                    // +0x1C
    };
}

bool AICommandWaits::Wait_DistanceFromPosition::vfunc_01(int a, Class_00547900_Object* c)
{
    math::Vector d = c->m_Position - m_Position;
    float range = m_Range;
    bool result = d.MagnitudeSqr() > range * range;
    if (m_Flag)
        result = !result;
    return result;
}

