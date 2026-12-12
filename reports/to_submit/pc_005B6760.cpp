// verify: python portal/verify.py reports/to_submit/pc_005B6760.cpp --va 0x005B6760 --bin pc --match '?sub_005B6760@'
// bin: pc
// va: 0x005B6760
// what: Shows the mansion item cost text and moves it left a little when the record has no owner.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 2
// tool: claude-opus-5-5

const char* __cdecl sub_00491A70(const char* format, ...);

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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(int x, int y);
    virtual void vfunc_34(int* x, int* y);
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(const char* text, int a2, int a3);
};

struct Class_005B6760_Record
{
    char m_pad00[0x0C];
    int m_Field0C;
    int m_Field10;
    int m_Field14;
};

namespace PimpYourMansionHUD
{
    class PimpHUDMenuItem
    {
    public:
        void sub_005B6760(Class_005B6760_Record* record);
        char m_pad00[0x34];
        MenuText* m_Field34;        // +0x34
    };
}

void PimpYourMansionHUD::PimpHUDMenuItem::sub_005B6760(Class_005B6760_Record* record)
{
    int a = record->m_Field10;
    int b = record->m_Field14;
    if (!m_Field34)
        return;
    const char* text = sub_00491A70("DEC_GetExoticTBE( %i, %i );", a, b);
    m_Field34->vfunc_39(text, 0, 0);
    int x = 0;
    int y = 0;
    m_Field34->vfunc_34(&x, &y);
    m_Field34->vfunc_33(record->m_Field0C > -1 ? 0x3C : 0x37, y);
}
