// verify: python portal/verify.py reports/to_submit/pc_0062EF10.cpp --va 0x0062EF10 --bin pc --match '??0VehicleCollisionResponseProperties@@'
// bin: pc
// va: 0x0062EF10
// what: Makes a vehicle collision response properties record.
// how: clean room, written from docs/cleanroom/SPEC-074-vehicle-damage-and-collision-response-properties-constructors.md section 2
// tool: claude-opus-5-5

// ScriptObject, named for its constructor and destructor addresses.
class Class_00444D00_and_00445550
{
public:
    Class_00444D00_and_00445550(int name, int allocator);
    virtual ~Class_00444D00_and_00445550();
    char m_pad04[0x20 - 0x04];
};

// A script-object pointer wrapper: its default constructor is inline and stores a null handle.
class ScriptObjectPtr
{
public:
    ScriptObjectPtr() : m_Handle(0) {}
    unsigned int m_Handle;
};

class Class_004CDDD0
{
public:
    Class_004CDDD0();
    char m_pad[0x7C];
};

struct ResponseLink
{
    ResponseLink();
    const char* m_Name;
    ScriptObjectPtr m_Properties;
};

inline ResponseLink::ResponseLink()
    : m_Name(0)
{
}

class VehicleCollisionResponseProperties : public Class_00444D00_and_00445550
{
public:
    VehicleCollisionResponseProperties(int name, int allocator);
    virtual ~VehicleCollisionResponseProperties();
    Class_004CDDD0 m_Attributes;            // +0x20
    ResponseLink m_Link00;                 // +0x9C
    ResponseLink m_Link01;                 // +0xA4
    ResponseLink m_Link02;                 // +0xAC
    ResponseLink m_Link03;                 // +0xB4
    ResponseLink m_Link04;                 // +0xBC
    ResponseLink m_Link05;                 // +0xC4
    ResponseLink m_Link06;                 // +0xCC
    ResponseLink m_Link07;                 // +0xD4
    ResponseLink m_Link08;                 // +0xDC
    ResponseLink m_Link09;                 // +0xE4
    ResponseLink m_Link10;                 // +0xEC
    ResponseLink m_Link11;                 // +0xF4
    ResponseLink m_Link12;                 // +0xFC
    ResponseLink m_Link13;                 // +0x104
};

VehicleCollisionResponseProperties::VehicleCollisionResponseProperties(int name, int allocator)
    : Class_00444D00_and_00445550(name, allocator)
{
}
