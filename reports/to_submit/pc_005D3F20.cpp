// verify: python portal/verify.py reports/to_submit/pc_005D3F20.cpp --va 0x005D3F20 --bin pc --match '??1TargetHUD@@'
// bin: pc
// va: 0x005D3F20
// what: Tears down the target screen.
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

class TargetHUD : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~TargetHUD();
    char m_pad68[0x38];
    OwnedObject* m_FieldA0;    // +0xA0
};

TargetHUD::~TargetHUD()
{
    if (m_FieldA0) {
        delete m_FieldA0;
        m_FieldA0 = 0;
    }
}
