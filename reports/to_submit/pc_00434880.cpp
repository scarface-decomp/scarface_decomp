// verify: python portal/verify.py reports/to_submit/pc_00434880.cpp --va 0x00434880 --bin pc --match '?sub_00434880@'
// bin: pc
// va: 0x00434880
// what: Keeps the explosion radii in order, copies a word, then refreshes the part at +0x30.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md
// tool: claude-opus-5-5

class Class_004AC050
{
public:
    void sub_004AC050();
};

class Class_00434880
{
public:
    void sub_00434880();
    int m_Field00;
    float m_Field04;
    float m_Field08;
    char m_pad0C[0x30 - 0x0C];
    Class_004AC050 m_Field30;           // +0x30 (one byte)
    char m_pad31[3];
    int m_Field34;
    char m_pad38[0x5C - 0x38];
    int m_Field5C;
};

void Class_00434880::sub_00434880()
{
    m_Field04 = 0.0f < m_Field04 ? m_Field04 : 0.0f;
    float v = m_Field04 + 0.01f;
    m_Field08 = v < m_Field08 ? m_Field08 : v;
    m_Field5C = m_Field34;
    m_Field30.sub_004AC050();
}
