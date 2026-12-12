// verify: python portal/verify.py reports/to_submit/pc_0062F500.cpp --va 0x0062F500 --bin pc --match '??0VehicleCameraProperties@@'
// bin: pc
// va: 0x0062F500
// what: Builds a vehicle camera property set: three scales of 1.0 and the rest cleared.
// how: clean room, written from docs/cleanroom/SPEC-036-vehicle-and-prop-templates-and-property-records.md A.1
// tool: claude-opus-5-5

class ScriptObject
{
public:
    ScriptObject(int name, int allocator);
    virtual ~ScriptObject();
    char m_pad04[0x20 - 0x04];
};
class Template : public ScriptObject
{
public:
    Template(int name, int allocator) : ScriptObject(name, allocator) {}
};

struct Record3C
{
    Record3C() : m_Value(0) {}
    void* m_Value;
};
class VehicleCameraProperties : public Template
{
public:
    VehicleCameraProperties(int name, int allocator);
    float m_Field20;
    float m_Field24;
    float m_Field28;
    float m_Field2C;
    float m_Field30;
    float m_Field34;
    float m_Field38;
    Record3C m_Field3C;
};
VehicleCameraProperties::VehicleCameraProperties(int name, int allocator)
    : Template(name, allocator),
      m_Field20(1.0f), m_Field24(1.0f), m_Field28(1.0f),
      m_Field2C(0.0f), m_Field30(0.0f), m_Field34(0.0f), m_Field38(0.0f)
{
}
