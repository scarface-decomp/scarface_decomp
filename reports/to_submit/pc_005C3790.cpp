// verify: python portal/verify.py reports/to_submit/pc_005C3790.cpp --va 0x005C3790 --bin pc --match '??0EmpireHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005C3790
// what: Makes the empire screen.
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

class EmpireHUD : public Class_005A37F0, public SubscriberInterface, public GenericScrollerInterface
{
public:
    EmpireHUD(int a1, int a2);
    virtual void vfunc_00();
    int m_Field6C;            // +0x6C
    int m_Field70;            // +0x70
    int m_Field74;            // +0x74
    int m_Field78;            // +0x78
    bool m_Field7C;           // +0x7C
    bool m_Field7D;           // +0x7D
};

EmpireHUD::EmpireHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field7C(false), m_Field7D(false)
{
    m_Field78 = -1;
}
