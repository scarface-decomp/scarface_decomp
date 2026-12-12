// verify: python portal/verify.py reports/to_submit/pc_005C1F10.cpp --va 0x005C1F10 --bin pc --match '??0TeleportHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005C1F10
// what: Makes the teleport screen.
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

class TeleportHUD : public Class_005A37F0, public SubscriberInterface
{
public:
    TeleportHUD(int a1, int a2);
    virtual void vfunc_00();
    int m_Field68;            // +0x68
    int m_Field6C;            // +0x6C
    int m_Field70;            // +0x70
    char m_pad74[0x14];
    int m_Field88;            // +0x88
    int m_Field8C;            // +0x8C
    int m_Field90;            // +0x90
    char m_pad94[0x4];
    int m_Field98;            // +0x98
    char m_pad9C[0x4];
    bool m_FieldA0;           // +0xA0
    char m_padA1[0x3];
    int m_FieldA4;            // +0xA4
};

TeleportHUD::TeleportHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field6C(0), m_Field70(0), m_Field8C(0), m_Field90(0), m_Field98(0), m_FieldA0(false), m_FieldA4(0)
{
    m_Field88 = -1;
}
