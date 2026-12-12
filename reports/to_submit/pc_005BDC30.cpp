// verify: python portal/verify.py reports/to_submit/pc_005BDC30.cpp --va 0x005BDC30 --bin pc --match '??0PimpYourMansionHUD@@QAE@HH@Z'
// bin: pc
// va: 0x005BDC30
// what: Makes the mansion screen and reads the player cash.
// how: clean room, written from docs/cleanroom/SPEC-058-hud-relinks-constructors-menu-items-and-pause-checks.md section 2
// tool: claude-opus-5-5

int __cdecl sub_00431600();     // the player's cash

// HUDElement2, named for its constructor and destructor addresses.
class Class_005A37F0_and_005A4720
{
public:
    Class_005A37F0_and_005A4720(int a1, int a2);
    virtual ~Class_005A37F0_and_005A4720();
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

class PimpYourMansionHUD : public Class_005A37F0_and_005A4720, public SubscriberInterface, public GenericScrollerInterface
{
public:
    PimpYourMansionHUD(int a1, int a2);
    virtual ~PimpYourMansionHUD();
    int m_Field6C;
    int m_Field70;
    int m_Field74;
    int m_Field78;
    int m_Field7C;
    int m_Field80;
    int m_Field84;
    int m_Field88;
    int m_Cash;             // +0x8C
};

PimpYourMansionHUD::PimpYourMansionHUD(int a1, int a2)
    : Class_005A37F0_and_005A4720(a1, a2), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field78(0), m_Field7C(0),
      m_Field80(0), m_Field84(0), m_Field88(0), m_Cash(0)
{
    m_Cash = sub_00431600();
}
