// verify: python portal/verify.py reports/to_submit/pc_005A4790.cpp --va 0x005A4790 --bin pc --match '??1LaunderCashHUD@@'
// bin: pc
// va: 0x005A4790
// what: Tears down the cash laundering screen.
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

class LaunderCashHUD : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~LaunderCashHUD();
    char m_pad68[0x8];
    OwnedObject* m_Field70;    // +0x70
};

LaunderCashHUD::~LaunderCashHUD()
{
    if (m_Field70) {
        delete m_Field70;
        m_Field70 = 0;
    }
}
