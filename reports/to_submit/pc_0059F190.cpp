// verify: python portal/verify.py reports/to_submit/pc_0059F190.cpp --va 0x0059F190 --bin pc --match '?sub_0059F190@'
// bin: pc
// va: 0x0059F190
// what: Un-highlights the exotics menu item.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

struct Colour3
{
    unsigned char m_Field00;
    unsigned char m_Field01;
    unsigned char m_Field02;
    unsigned char m_Field03;
};
extern Colour3 DAT_007D5998;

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
extern float DAT_00753B34;     // 200.0
extern float DAT_00753B38;     // 75.0
extern float DAT_00753B3C;     // 300.0

class MenuFader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    void sub_005DB220(float a1, float a2, float a3, int a4);
};

namespace ExoticsHUD2
{
    class ExoticsHUDMenuItem
    {
    public:
        void sub_0059F190();
        char m_pad00[0x0C];
        MenuFader m_Fader;          // +0x0C
        char m_pad10[0x30 - 0x10];
        MenuText* m_Field30;        // +0x30
        MenuText* m_Field34;        // +0x34
        char m_pad38[4];
        MenuText* m_Field3C;        // +0x3C
    };
}

void ExoticsHUD2::ExoticsHUDMenuItem::sub_0059F190()
{
    MenuFader* fader = &m_Fader;
    fader->sub_005DB220(DAT_00753B34, DAT_00753B38, DAT_00753B3C, 0);
    fader->vfunc_02(1);
    if (m_Field30) {
        m_Field30->vfunc_31(DAT_007D5998.m_Field02, DAT_007D5998.m_Field01, DAT_007D5998.m_Field00);
        m_Field30->vfunc_29(0);
    }
    if (m_Field3C)
        m_Field3C->vfunc_29(0);
}
