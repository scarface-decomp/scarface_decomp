// verify: python portal/verify.py reports/to_submit/pc_0050CF70.cpp --va 0x0050CF70 --bin pc --match '??0AIStrafeState@@'
// bin: pc
// va: 0x0050CF70
// what: Makes a strafe state.
// how: clean room, written from docs/cleanroom/SPEC-056-gaze-strafe-cover-path-groups-characters-rage-sniper-and-targeting.md section 2
// tool: claude-opus-5-5

class Class_004ABE10
{
public:
    Class_004ABE10();               // StateMachine
    virtual void vfunc_00();
    int m_Field04;
    int m_Field08;
    bool m_Field0C;
};

struct Class_0050CF70_Record
{
    Class_0050CF70_Record() : m_Field00(0), m_Field04(0), m_Field08(0), m_Field0C(false), m_Field0D(false) {}
    int m_Field00;
    int m_Field04;
    int m_Field08;
    bool m_Field0C;
    bool m_Field0D;
};

class AIStrafeState : public Class_004ABE10
{
public:
    AIStrafeState(int owner);
    virtual void vfunc_00();
    int m_Owner;                    // +0x10
    int m_Field14;
    float m_Field18;
    int m_Field1C;
    int m_Field20;
    Class_0050CF70_Record m_Field24;    // +0x24
};

AIStrafeState::AIStrafeState(int owner)
    : m_Owner(owner), m_Field14(0), m_Field18(9999.0f), m_Field1C(0), m_Field20(0)
{
}
