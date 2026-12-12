// verify: python portal/verify.py reports/to_submit/pc_005A5040.cpp --va 0x005A5040 --bin pc --match '??0LaunderCashHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005A5040
// what: Makes the cash laundering screen.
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

class LaunderCashHUD : public Class_005A37F0, public SubscriberInterface
{
public:
    LaunderCashHUD(int a1, int a2);
    virtual void vfunc_00();
    int m_Field68;            // +0x68
    int m_Field6C;            // +0x6C
    int m_Field70;            // +0x70
    int m_Field74;            // +0x74
    int m_Field78;            // +0x78
    int m_Field7C;            // +0x7C
    int m_Field80;            // +0x80
    int m_Field84;            // +0x84
    int m_Field88;            // +0x88
    bool m_Field8C;           // +0x8C
    char m_pad8D[0x3];
    int m_Field90;            // +0x90
    int m_Field94;            // +0x94
};

LaunderCashHUD::LaunderCashHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field78(0), m_Field7C(0), m_Field80(0), m_Field84(0), m_Field88(0), m_Field8C(false), m_Field90(0), m_Field94(0)
{
}
