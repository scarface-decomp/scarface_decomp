// verify: python portal/verify.py reports/to_submit/pc_0059EB50.cpp --va 0x0059EB50 --bin pc --match '??1ExoticsHUD2@@'
// bin: pc
// va: 0x0059EB50
// what: Tears down the exotics screen.
// how: clean room, written from docs/cleanroom/SPEC-060-hud-menu-item-constructors-destructors-turf-items-rewards-and-confirm-labels.md section 2
// tool: claude-opus-5-5

void __cdecl OperatorDelete(void* object);

// HUDElement2, named for its destructor's address.
class Class_005A4720
{
public:
    virtual ~Class_005A4720();
    char m_pad04[0x64 - 0x04];
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class OwnedObject
{
public:
    virtual ~OwnedObject();
};

// A plain object, named for its destructor's address (the shared empty function).
class Class_005E1BB0
{
public:
    ~Class_005E1BB0();
    static void operator delete(void* object) { OperatorDelete(object); }
    int m_Key;
};

class ExoticsHUD2 : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~ExoticsHUD2();
    OwnedObject* m_Field68;
    Class_005E1BB0* m_Field6C;
    OwnedObject* m_Field70;
    char m_pad74[0xB4 - 0x74];
    OwnedObject* m_FieldB4;
    OwnedObject* m_FieldB8;
};

ExoticsHUD2::~ExoticsHUD2()
{
    if (m_Field68) {
        delete m_Field68;
        m_Field68 = 0;
    }
    if (m_Field70) {
        delete m_Field70;
        m_Field70 = 0;
    }
    if (m_Field6C) {
        delete m_Field6C;
        m_Field6C = 0;
    }
    if (m_FieldB4) {
        delete m_FieldB4;
        m_FieldB4 = 0;
    }
    if (m_FieldB8) {
        delete m_FieldB8;
        m_FieldB8 = 0;
    }
}
