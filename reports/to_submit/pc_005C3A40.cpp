// verify: python portal/verify.py reports/to_submit/pc_005C3A40.cpp --va 0x005C3A40 --bin pc --match '??0ErrorHandlerHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005C3A40
// what: Makes the error screen.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md
// tool: claude-opus-5-5

class Class_005A37F0      // HUDElement2, named for its constructor's address
{
public:
    Class_005A37F0(int a1, int a2);
    virtual void vfunc_00();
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

class ErrorHandlerHUD : public Class_005A37F0, public SubscriberInterface
{
public:
    ErrorHandlerHUD(int a1, int a2);
    virtual void vfunc_00();
    int m_Field68;            // +0x68
    int m_Field6C;            // +0x6C
    bool m_Field70;           // +0x70
    bool m_Field71;           // +0x71
    char m_pad72[0xA];
    bool m_Field7C;           // +0x7C
};

ErrorHandlerHUD::ErrorHandlerHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field6C(0), m_Field70(false), m_Field71(false), m_Field7C(false)
{
}
