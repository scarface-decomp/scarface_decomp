// verify: python portal/verify.py reports/to_submit/pc_005E5570.cpp --va 0x005E5570 --bin pc --match '?sub_005E5570@'
// bin: pc
// va: 0x005E5570
// what: Un-highlights the cheat item and restarts the part at +0x44.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 2
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D597C;
extern Colour3 DAT_007D598C;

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
class MenuPart
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    virtual void vfunc_03();
};

namespace PauseMenuPageRewards
{
    class PauseMenuPageCheatItem
    {
    public:
        void sub_005E5570();
        char m_pad00[0x30];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[0x44 - 0x38];
        MenuPart m_Field44;         // +0x44
    };
}

void PauseMenuPageRewards::PauseMenuPageCheatItem::sub_005E5570()
{
    if (m_Field34)
        m_Field34->vfunc_31(DAT_007D597C.m_Field02, DAT_007D597C.m_Field01, DAT_007D597C.m_Field00);
    if (m_Field30) {
        m_Field30->vfunc_31(DAT_007D598C.m_Field02, DAT_007D598C.m_Field01, DAT_007D598C.m_Field00);
        m_Field30->vfunc_29(200);
    }
    MenuPart* part = &m_Field44;
    part->vfunc_03();
    part->vfunc_02(1);
}
