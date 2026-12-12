// verify: python portal/verify.py reports/to_submit/pc_005C3340.cpp --va 0x005C3340 --bin pc --match '??1DrugWarsHUD@@'
// bin: pc
// va: 0x005C3340
// what: Tears down the drug wars screen.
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

class DrugWarsHUD : public Class_005A4720, public SubscriberInterface, public GenericScrollerInterface
{
public:
    virtual ~DrugWarsHUD();
    OwnedObject* m_Field6C;    // +0x6C
    OwnedObject* m_Field70;    // +0x70
    int m_Field74;    // +0x74
    OwnedObject* m_Field78;    // +0x78
};

DrugWarsHUD::~DrugWarsHUD()
{
    if (m_Field6C) {
        delete m_Field6C;
        m_Field6C = 0;
    }
    if (m_Field70) {
        delete m_Field70;
        m_Field70 = 0;
    }
    if (m_Field78) {
        delete m_Field78;
        m_Field78 = 0;
    }
    m_Field74 = 0;
}
