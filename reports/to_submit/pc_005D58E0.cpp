// verify: python portal/verify.py reports/to_submit/pc_005D58E0.cpp --va 0x005D58E0 --bin pc --match '??0WeaponHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005D58E0
// what: Makes the weapon screen.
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

class WeaponHUD : public Class_005A37F0, public SubscriberInterface
{
public:
    WeaponHUD(int a1, int a2);
    virtual void vfunc_00();
    int m_Field68;            // +0x68
    int m_Field6C;            // +0x6C
    int m_Field70;            // +0x70
    int m_Field74[3];         // +0x74
    int m_Field80;            // +0x80
    char m_pad84[0x4];
    int m_Field88;            // +0x88
    int m_Field8C;            // +0x8C
    int m_Field90;            // +0x90
    bool m_Field94;           // +0x94
    char m_pad95[0x3];
    int m_Field98;            // +0x98
    int m_Field9C;            // +0x9C
    int m_FieldA0;            // +0xA0
    int m_FieldA4;            // +0xA4
    int m_FieldA8;            // +0xA8
};

WeaponHUD::WeaponHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field6C(0), m_Field70(0), m_Field80(0), m_Field88(0), m_Field8C(0), m_Field90(0), m_Field94(false), m_Field98(0), m_Field9C(0), m_FieldA0(0), m_FieldA4(0), m_FieldA8(0)
{
    for (int i = 0; i < 3; i++)
        m_Field74[i] = 0;
}
