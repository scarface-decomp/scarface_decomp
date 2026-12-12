// verify: python portal/verify.py reports/to_submit/pc_005CF390.cpp --va 0x005CF390 --bin pc --match '??1HUDTrackable@@'
// bin: pc
// va: 0x005CF390
// what: Tears down the trackable marker.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md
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

class GenericScrollerInterface
{
public:
    virtual void vfunc_00();
};

class OwnedObject
{
public:
    virtual ~OwnedObject();
};

class HUDTrackable : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~HUDTrackable();
    char m_pad68[0x1C];
    OwnedObject* m_Field84;    // +0x84
    void* m_Field88;    // +0x88
};

HUDTrackable::~HUDTrackable()
{
    if (m_Field84) {
        delete m_Field84;
        m_Field84 = 0;
    }
    if (m_Field88) {
        OperatorDelete(m_Field88);
        m_Field88 = 0;
    }
}
