// verify: python portal/verify.py reports/to_submit/pc_004F75F0.cpp --va 0x004F75F0 --bin pc --match '?sub_004F75F0@'
// bin: pc
// va: 0x004F75F0
// what: Turns the error screen on or off and passes -1 or the saved value on.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

extern int DAT_007C8694;
void __cdecl sub_0042CAF0(int value);

class ErrorHandlerHUD
{
public:
    void sub_004F75F0(bool on);
    char m_pad00[0x10];
    int m_Field10;              // +0x10
    char m_pad14[0x2C - 0x14];
    bool m_Field2C;             // +0x2C
};

void ErrorHandlerHUD::sub_004F75F0(bool on)
{
    if (m_Field2C == on || !m_Field10)
        return;
    m_Field2C = on;
    sub_0042CAF0(on ? -1 : DAT_007C8694);
}
