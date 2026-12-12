// verify: python portal/verify.py reports/to_submit/pc_005DA610.cpp --va 0x005DA610 --bin pc --match '??1SystemDialogBox@@'
// bin: pc
// va: 0x005DA610
// what: Tears down the system dialog box and clears the global pointer to it.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md section 8
// tool: claude-opus-5-5

// HUDElement2, named for its destructor's address.
class Class_005A4720
{
public:
    virtual ~Class_005A4720();
    char m_pad04[0x64 - 0x04];
};

class Class_005C4E50         // ScrollingTextBox
{
public:
    ~Class_005C4E50();
    char m_pad[0x84];
};

// A 0x14-byte entry whose destructor is the empty shared function 0x005E1BB0.
class Class_005E1BB0
{
public:
    ~Class_005E1BB0();
    char m_pad[0x14];
};

class SystemDialogBox;
extern SystemDialogBox* DAT_0082A2A8;

class SystemDialogBox : public Class_005A4720
{
public:
    virtual ~SystemDialogBox();
    void sub_005DA090(int a1, int a2);
    Class_005C4E50 m_TextBox;           // +0x64
    Class_005E1BB0 m_Entries[4];        // +0xE8
};

SystemDialogBox::~SystemDialogBox()
{
    sub_005DA090(0, 0);
    DAT_0082A2A8 = 0;
}
