// verify: python portal/verify.py reports/to_submit/pc_005E4110.cpp --va 0x005E4110 --bin pc --match '??0PauseMenuPageMain@@'
// bin: pc
// va: 0x005E4110
// what: Makes the main pause menu page.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 5
// tool: claude-opus-5-5

class Class_005E1B50_Base0
{
public:
    virtual void vfunc_00();
    char m_pad04[0x64 - 0x04];
};

class Class_005E1B50_Part64
{
public:
    virtual void vfunc_00();
    char m_pad68[0x7C - 0x68];
};

class Class_005E1B50 : public Class_005E1B50_Base0, public Class_005E1B50_Part64     // PauseMenuPage
{
public:
    Class_005E1B50(int a1, int a2);
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class PauseMenuPageMain : public Class_005E1B50, public SubscriberInterface
{
public:
    PauseMenuPageMain(int a1, int a2);
    virtual void vfunc_00();
    struct Record
    {
        Record() : m_Field00(0), m_Field04(0), m_Field08(0), m_Field0C(0), m_Field10(0), m_Field14(0) {}
        int m_Field00;
        int m_Field04;
        int m_Field08;
        int m_Field0C;
        int m_Field10;
        int m_Field14;
    } m_Record;                     // +0x80
};

PauseMenuPageMain::PauseMenuPageMain(int a1, int a2)
    : Class_005E1B50(a1, a2)
{
}
