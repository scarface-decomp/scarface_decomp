// verify: python portal/verify.py reports/to_submit/pc_005C1DE0.cpp --va 0x005C1DE0 --bin pc --match '?sub_005C1DE0@'
// bin: pc
// va: 0x005C1DE0
// what: Shows or hides the teleport screen.
// how: clean room, written from docs/cleanroom/SPEC-051-hud-members-weapons-timer-trackables-and-dialogs.md section 4
// tool: claude-opus-5-5

struct Class_005C1DE0_Player
{
    char m_pad00[0x59];
    unsigned char m_Bits0 : 5;
    unsigned char m_Teleporting : 1;    // +0x59 bit 5
    unsigned char m_Bits6 : 2;
};
extern Class_005C1DE0_Player* DAT_00827508;

class CalloutHUD
{
public:
    void sub_005D7DB0(int a1);
    char m_pad00[0x60];
    unsigned char m_Bits0 : 3;
    unsigned char m_Shown : 1;          // +0x60 bit 3
};
extern CalloutHUD* DAT_00829E88;        // the callout HUD
extern bool DAT_00822C1D;

class HUDElement2
{
public:
    bool sub_005A42F0(bool show, int x);    // slot 36
};

class TeleportHUD : public HUDElement2
{
public:
    bool sub_005C1DE0(bool show, int x);
};

bool TeleportHUD::sub_005C1DE0(bool show, int x)
{
    if (show) {
        DAT_00827508->m_Teleporting = show;
        if (DAT_00829E88 && DAT_00829E88->m_Shown)
            DAT_00829E88->sub_005D7DB0(-1);
        DAT_00822C1D = true;
    }
    return HUDElement2::sub_005A42F0(show, x) ? true : false;
}
