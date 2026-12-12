// verify: python portal/verify.py reports/to_submit/pc_005E5800.cpp --va 0x005E5800 --bin pc --match '?sub_005E5800@'
// bin: pc
// va: 0x005E5800
// what: Asks to confirm deleting the chosen save.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 10
// tool: claude-opus-5-5

class SystemDialogBox
{
public:
    void sub_005DAAE0(int a1, const char* text, int a3, int a4, int a5, int a6, int a7, int a8);  // OpenSystemDialog
};
SystemDialogBox* __cdecl sub_005D9BA0();

class Class_00401260
{
public:
    bool sub_00401260();
    char m_pad00[8];
    int m_Field08;      // +0x08
};

class Class_005E5800_Menu
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual Class_00401260* vfunc_07();
};

class PauseMenuPageSerialize
{
public:
    void sub_005E5800();
    char m_pad00[0x68];
    Class_005E5800_Menu* m_Menu;        // +0x68
    char m_pad6C[0x8C - 0x6C];
    int m_DeleteSlot;                   // +0x8C
};

void PauseMenuPageSerialize::sub_005E5800()
{
    if (!m_Menu)
        return;
    Class_00401260* item = m_Menu->vfunc_07();
    if (!item->sub_00401260())
        return;
    m_DeleteSlot = item->m_Field08;
    sub_005D9BA0()->sub_005DAAE0(0, "[SGM_DELETECONFIRM]", 1, 6, 0, 0, 0, 0);
}
