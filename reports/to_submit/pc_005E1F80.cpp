// verify: python portal/verify.py reports/to_submit/pc_005E1F80.cpp --va 0x005E1F80 --bin pc --match '??0PauseMenuPageItem@PauseMenuPage@@'
// bin: pc
// va: 0x005E1F80
// what: Makes a pause menu item and colours its texts.
// how: clean room, written from docs/cleanroom/SPEC-060-hud-menu-item-constructors-destructors-turf-items-rewards-and-confirm-labels.md section 1
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;     // the highlight colour

class MenuText
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(unsigned char a, unsigned char b, unsigned char c);
};

// GenericMenuItem, named for its constructor and destructor addresses.
class Class_005C4520_and_005C4910
{
public:
    Class_005C4520_and_005C4910(int a1);
    virtual ~Class_005C4520_and_005C4910();
    char m_pad04[0x30 - 0x04];
    MenuText* m_Field30;            // +0x30
};

namespace PauseMenuPage
{
    class PauseMenuPageItem : public Class_005C4520_and_005C4910
    {
    public:
        PauseMenuPageItem(int a, MenuText* b, MenuText* c, MenuText* d, MenuText* e);
        virtual ~PauseMenuPageItem();
        MenuText* m_Field34;
        MenuText* m_Field38;
        MenuText* m_Field3C;
        MenuText* m_Field40;
    };
}

PauseMenuPage::PauseMenuPageItem::PauseMenuPageItem(int a, MenuText* b, MenuText* c, MenuText* d, MenuText* e)
    : Class_005C4520_and_005C4910(a), m_Field34(b), m_Field38(c), m_Field3C(d), m_Field40(e)
{

    if (m_Field30)
        m_Field30->vfunc_31(0x32, 0, 0);
    if (m_Field3C)
        m_Field3C->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field40)
        m_Field40->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
}
