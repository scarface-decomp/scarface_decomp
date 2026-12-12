// verify: python portal/verify.py reports/to_submit/pc_005D52D0.cpp --va 0x005D52D0 --bin pc --match '??1ViceCopHUD@@'
// bin: pc
// va: 0x005D52D0
// what: Tears down the vice cop screen.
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

class ViceCopHUD : public Class_005A4720, public SubscriberInterface, public GenericScrollerInterface
{
public:
    virtual ~ViceCopHUD();
    char m_pad6C[0x14];
    OwnedObject* m_Field80;    // +0x80
    OwnedObject* m_Field84;    // +0x84
};

ViceCopHUD::~ViceCopHUD()
{
    if (m_Field84) {
        delete m_Field84;
        m_Field84 = 0;
    }
    if (m_Field80) {
        delete m_Field80;
        m_Field80 = 0;
    }
}
