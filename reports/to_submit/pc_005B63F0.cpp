// verify: python portal/verify.py reports/to_submit/pc_005B63F0.cpp --va 0x005B63F0 --bin pc --match '?sub_005B63F0@'
// bin: pc
// va: 0x005B63F0
// what: Shows the look tutorial callout for the current stage.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

const char* __cdecl sub_00491A70(const char* format, ...);

class CalloutHUD
{
public:
    void sub_005D7DB0(int a1);
    void sub_005D8470(int a1, const char* text);
};
extern CalloutHUD* DAT_00829E88;     // the callout HUD

class LookTutorialHUD
{
public:
    void sub_005B63F0();
    char m_pad00[0x68];
    int m_Stage;            // +0x68
};

void LookTutorialHUD::sub_005B63F0()
{
    if (m_Stage == 0) {
        DAT_00829E88->sub_005D7DB0(-1);
        return;
    }
    if (m_Stage > -2 && m_Stage < 7) {
        DAT_00829E88->sub_005D7DB0(-1);
        CalloutHUD* callout = DAT_00829E88;
        callout->sub_005D8470(8, sub_00491A70("GetLookTutorialStageTBE(%i);", m_Stage));
    }
}
