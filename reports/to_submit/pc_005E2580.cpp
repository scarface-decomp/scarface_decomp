// verify: python portal/verify.py reports/to_submit/pc_005E2580.cpp --va 0x005E2580 --bin pc --match '?sub_005E2580@'
// bin: pc
// va: 0x005E2580
// what: Highlights a controller pause menu item, passing its on/off byte to both toggles.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 1
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;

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
    virtual void vfunc_29(unsigned char alpha);
    virtual void vfunc_30();
    virtual void vfunc_31(unsigned char a, unsigned char b, unsigned char c);
};
class MenuToggle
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
    virtual void vfunc_17(bool value);
};

namespace PauseMenuPageController
{
    class PauseMenuPageControllerItem
    {
    public:
        void sub_005E2580();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x3C - 0x38];
        MenuToggle* m_Field3C;      // +0x3C
        MenuToggle* m_Field40;      // +0x40
        bool m_Field44;             // +0x44
    };
}

void PauseMenuPageController::PauseMenuPageControllerItem::sub_005E2580()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30)
        m_Field30->vfunc_29(150);
    if (m_Field3C)
        m_Field3C->vfunc_17(m_Field44);
    if (m_Field40)
        m_Field40->vfunc_17(m_Field44);
}
