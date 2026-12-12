// verify: python portal/verify.py reports/to_submit/pc_005E2A80.cpp --va 0x005E2A80 --bin pc --match '?sub_005E2A80@'
// bin: pc
// va: 0x005E2A80
// what: Highlights the controller-config item: the highlight colour, then alpha 150.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;

class PauseMenuText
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

namespace PauseMenuPageControllerConfig
{
    class PauseMenuPageControllerConfigItem
    {
    public:
        void sub_005E2A80();
        char m_pad00[0x30];
        PauseMenuText* m_Field30;       // +0x30
        PauseMenuText* m_Field34;       // +0x34
    };
}

void PauseMenuPageControllerConfig::PauseMenuPageControllerConfigItem::sub_005E2A80()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30)
        m_Field30->vfunc_29(150);
}
