// verify: python portal/verify.py reports/to_submit/pc_005C1C90.cpp --va 0x005C1C90 --bin pc --match '??1TeleportHUD@@'
// bin: pc
// va: 0x005C1C90
// what: Tears down the teleport screen.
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

class TeleportHUD : public Class_005A4720, public SubscriberInterface
{
public:
    virtual ~TeleportHUD();
    void sub_005B2690();
    void sub_005B56B0();
};

TeleportHUD::~TeleportHUD()
{
    sub_005B2690();
    sub_005B56B0();
}
