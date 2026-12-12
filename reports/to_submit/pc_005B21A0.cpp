// verify: python portal/verify.py reports/to_submit/pc_005B21A0.cpp --va 0x005B21A0 --bin pc --match '?sub_005B21A0@'
// bin: pc
// va: 0x005B21A0
// what: Sets the three henchmen element alphas from the record.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 3
// tool: claude-opus-5-5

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
};

class Class_00401260
{
public:
    bool sub_00401260();
    char m_pad00[0x20];
    bool m_Flags[4];        // +0x20
    int m_Field24;          // +0x24
};

namespace BusinessHUD
{
    class HenchmenMenuItem
    {
    public:
        void sub_005B21A0(Class_00401260* record);
        char m_pad00[0x34];
        MenuText* m_Elements[3];    // +0x34
        char m_pad40[0x4C - 0x40];
        int m_Selected;             // +0x4C
    };
}

void BusinessHUD::HenchmenMenuItem::sub_005B21A0(Class_00401260* record)
{
    m_Selected = record->m_Field24;
    for (int i = 0; i < 3; i++) {
        if (m_Elements[i]) {
            if (record->sub_00401260())
                m_Elements[i]->vfunc_29((unsigned char)(record->m_Flags[i] ? 0x4B : 0));
            else
                m_Elements[i]->vfunc_29(i == m_Selected ? 0xFF : 0x4B);
        }
    }
}
