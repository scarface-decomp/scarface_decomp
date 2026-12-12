// verify: python portal/verify.py reports/to_submit/pc_0061B9A0.cpp --va 0x0061B9A0 --bin pc --match '??0VehicleDropObjectProperties@@'
// bin: pc
// va: 0x0061B9A0
// what: Builds a vehicle drop-object property set: nine cleared words, then 30.0 and 98.43.
// how: clean room, written from docs/cleanroom/SPEC-036-vehicle-and-prop-templates-and-property-records.md A.2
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

struct Record20
{
    Record20() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0) {}
    int a, b, c, d, e, f, g, h, i;
};
class VehicleDropObjectProperties : public Template
{
public:
    VehicleDropObjectProperties(int name, int allocator);
    Record20 m_Record;
    float m_Field44;
    float m_Field48;
};
VehicleDropObjectProperties::VehicleDropObjectProperties(int name, int allocator)
    : Template(name, allocator), m_Field44(30.0f), m_Field48(98.43f)
{
}
