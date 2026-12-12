// verify: python portal/verify.py reports/to_submit/pc_004CFCF0.cpp --va 0x004CFCF0 --bin pc --match '??1Class_004CFCF0@@'
// bin: pc
// va: 0x004CFCF0
// what: Destroys the two member arrays of a water object template record.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md section 1
// tool: claude-opus-5-5

class Class_004CCCA0
{
public:
    ~Class_004CCCA0();
    char m_pad[0x18];
};

class Class_004CFC00
{
public:
    ~Class_004CFC00();
    int m_Index;
    int m_Field04;
    char m_pad08[0x48 - 0x08];
};

class Class_004CFCF0
{
public:
    ~Class_004CFCF0();
    Class_004CCCA0 m_First[3];          // +0x00
    char m_pad48[0x70 - 0x48];
    Class_004CFC00 m_Second[8];        // +0x70
};

Class_004CFCF0::~Class_004CFCF0()
{
}
