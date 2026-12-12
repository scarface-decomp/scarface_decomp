// verify: python portal/verify.py reports/to_submit/pc_004C1900.cpp --va 0x004C1900 --bin pc --match '?sub_004C1900@'
// bin: pc
// va: 0x004C1900
// what: Airplane physics units: the top speed from km/h to m/s and three angles from degrees to radians.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md section 1
// tool: claude-opus-5-5

class Class_004C1900
{
public:
    void sub_004C1900();
    float m_TopSpeed;           // +0x00, km/h
    float m_TopSpeedMs;         // +0x04
    float m_Field08;
    float m_Field0C;
    float m_Field10;
    float m_Field14;
    float m_Field18;
    float m_Field1C;
};

void Class_004C1900::sub_004C1900()
{
    m_TopSpeedMs = m_TopSpeed * 0.2777778f;
    m_Field0C = m_Field08 * 0.017453292f;
    m_Field14 = m_Field10 * 0.017453292f;
    m_Field1C = m_Field18 * 0.017453292f;
}
