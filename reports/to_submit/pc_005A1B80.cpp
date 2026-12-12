// verify: python portal/verify.py reports/to_submit/pc_005A1B80.cpp --va 0x005A1B80 --bin pc --match '??0GameOverHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005A1B80
// what: Makes the game over screen.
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

class GameOverHUD : public Class_005A37F0, public SubscriberInterface
{
public:
    GameOverHUD(int a1, int a2);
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
    int m_Field8C;            // +0x8C
    int m_Field90;            // +0x90
    int m_Field94;            // +0x94
    int m_Field98;            // +0x98
    int m_Field9C;            // +0x9C
    int m_FieldA0;            // +0xA0
    int m_FieldA4;            // +0xA4
    bool m_FieldA8;           // +0xA8
    bool m_FieldA9;           // +0xA9
    bool m_FieldAA;           // +0xAA
    bool m_FieldAB;           // +0xAB
};

GameOverHUD::GameOverHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field68(0), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field78(0), m_Field7C(0), m_Field80(0), m_Field84(0), m_Field88(0), m_Field8C(0), m_Field90(0), m_Field94(0), m_Field98(0), m_Field9C(0), m_FieldA0(0), m_FieldA4(0), m_FieldA8(false), m_FieldA9(false), m_FieldAA(false), m_FieldAB(false)
{
}
