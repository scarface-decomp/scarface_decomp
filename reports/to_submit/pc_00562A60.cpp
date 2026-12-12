// verify: python portal/verify.py reports/to_submit/pc_00562A60.cpp --va 0x00562A60 --bin pc --match '?vfunc_44@DramaticCamera@@'
// bin: pc
// va: 0x00562A60
// what: The camera point: twice the half size plus the offset.
// how: clean room, written from docs/cleanroom/SPEC-052-cut-scene-animation-actions-tracks-cameras-and-anim-behaviours.md section 5
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        Vector() {}
        Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vector operator+(const Vector& o) const { return Vector(x + o.x, y + o.y, z + o.z); }
        float x, y, z;
    };
}

class DramaticCamera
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
    virtual math::Vector vfunc_44();
    char m_pad04[0x54 - 0x04];
    math::Vector m_HalfSize;        // +0x54
    char m_pad60[0x64 - 0x60];
    math::Vector m_Offset;          // +0x64
};

math::Vector DramaticCamera::vfunc_44()
{
    math::Vector size(m_HalfSize.x + m_HalfSize.x, m_HalfSize.y + m_HalfSize.y, m_HalfSize.z + m_HalfSize.z);
    return size + m_Offset;
}
