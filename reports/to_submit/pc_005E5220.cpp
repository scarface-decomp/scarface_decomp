// verify: python portal/verify.py reports/to_submit/pc_005E5220.cpp --va 0x005E5220 --bin pc --match '?sub_005E5220@'
// bin: pc
// va: 0x005E5220
// what: Shows the record one-letter text on the cheat item text part.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 2
// tool: claude-opus-5-5

class Class_005E5220_Text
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
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(const char* text, int a2, int a3);
};

struct Class_005E5220_Record
{
    char m_pad00[0x08];
    char m_Field08;
};

namespace PauseMenuPageRewards
{
    class PauseMenuPageCheatItem
    {
    public:
        void sub_005E5220(Class_005E5220_Record* record);
        char m_pad00[0x34];
        Class_005E5220_Text* m_Field34;     // +0x34
    };
}

void PauseMenuPageRewards::PauseMenuPageCheatItem::sub_005E5220(Class_005E5220_Record* record)
{
    if (m_Field34) {
        char text[2];
        text[0] = record->m_Field08;
        text[1] = 0;
        m_Field34->vfunc_39(text, 0, 1);
    }
}
