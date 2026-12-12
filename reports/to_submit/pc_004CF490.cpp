// verify: python portal/verify.py reports/to_submit/pc_004CF490.cpp --va 0x004CF490 --bin pc --match '?sub_004CF490@'
// bin: pc
// va: 0x004CF490
// what: Zone mesh clean-up: releases the object at +0x04 through its slot 1 and clears the pointer.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md section 1
// tool: claude-opus-5-5

class Releasable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

template <class T> inline void ReleaseAndClear(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

class VehicleZoneMeshProperties
{
public:
    void sub_004CF490();
    int m_Field00;
    Releasable* m_Field04;      // +0x04
};

void VehicleZoneMeshProperties::sub_004CF490()
{
    if (m_Field04)
        ReleaseAndClear(m_Field04);
}
