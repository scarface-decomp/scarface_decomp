// verify: python portal/verify.py reports/to_submit/pc_005C3600.cpp --va 0x005C3600 --bin pc --match '??0DrugWarsHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005C3600
// what: Makes the drug wars screen.
// how: clean room, written from docs/cleanroom/SPEC-059-credits-scroller-hud-callouts-business-and-weapon-items-bets-subtitles-and-hud-manager.md section 2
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

class DrugWarsHUD : public Class_005A37F0, public SubscriberInterface, public GenericScrollerInterface
{
public:
    DrugWarsHUD(int a1, int a2);
    virtual void vfunc_00();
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
    int m_Field98[2];         // +0x98
    int m_FieldA0;            // +0xA0
    int m_FieldA4;            // +0xA4
    int m_FieldA8;            // +0xA8
    int m_FieldAC[4];         // +0xAC
    bool m_FieldBC;           // +0xBC
};

DrugWarsHUD::DrugWarsHUD(int a1, int a2)
    : Class_005A37F0(a1, a2), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field78(0), m_Field7C(0), m_Field80(0), m_Field84(0), m_Field88(0), m_Field8C(0), m_Field90(0), m_Field94(0), m_FieldA0(0), m_FieldA4(0), m_FieldA8(0), m_FieldBC(false)
{
    for (int i = 0; i < 2; i++)
        m_Field98[i] = 0;
    for (int j = 0; j < 4; j++)
        m_FieldAC[j] = 0;
}
