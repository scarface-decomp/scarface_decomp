// verify: python portal/verify.py reports/to_submit/pc_005D6050.cpp --va 0x005D6050 --bin pc --match '??0HUDLoadingScreen@@QAE@HH@Z'
// bin: pc
// va: 0x005D6050
// what: Makes the loading screen.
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

class HUDLoadingScreen : public Class_005A37F0, public SubscriberInterface
{
public:
    HUDLoadingScreen(int a1, int a2);
    virtual void vfunc_00();
    int m_Field68;            // +0x68
    int m_Field6C;            // +0x6C
    int m_Field70[3];         // +0x70
    int m_Field7C;            // +0x7C
    int m_Field80;            // +0x80
    char m_pad84[0x8];
    int m_Field8C;            // +0x8C
    int m_Field90;            // +0x90
    unsigned char m_Flag0 : 1;      // +0x94
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

HUDLoadingScreen::HUDLoadingScreen(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field7C(0), m_Field80(0), m_Field8C(0), m_Field90(0)
{
    m_Flag0 = false;
    m_Flag1 = false;
    m_Flag2 = false;
    for (int i = 0; i < 3; i++)
        m_Field70[i] = 0;
}
