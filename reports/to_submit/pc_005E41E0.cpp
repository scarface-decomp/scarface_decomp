// verify: python portal/verify.py reports/to_submit/pc_005E41E0.cpp --va 0x005E41E0 --bin pc --match '?sub_005E41E0@'
// bin: pc
// va: 0x005E41E0
// what: Counts the wait after a resolution change and times it out after 15 seconds.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 7
// tool: claude-opus-5-5

namespace Con
{
    const char* __cdecl evaluate(const char* text, int a2, int a3, int a4, int a5);
}

struct Class_005E41E0_Time
{
    char m_pad00[0x18];
    float m_Step;                       // +0x18
};

class Class_005E1B50
{
public:
    void sub_005E1C10(Class_005E41E0_Time* time);
    char m_pad00[0x60];
    unsigned char m_Active : 1;         // +0x60 bit 0
};

class PauseMenuPageOptions : public Class_005E1B50
{
public:
    void sub_005E41E0(Class_005E41E0_Time* time);
    char m_pad61[0x7C - 0x61];
    bool m_ResolutionWaiting;           // +0x7C
    float m_Waited;                     // +0x80
};

void PauseMenuPageOptions::sub_005E41E0(Class_005E41E0_Time* time)
{
    if (!m_Active)
        return;
    Class_005E1B50::sub_005E1C10(time);
    if (m_ResolutionWaiting) {
        m_Waited = time->m_Step + m_Waited;
        if (m_Waited >= 15000.0f) {
            Con::evaluate("PauseOptionResolutionTimeout();", 0, 0, 0, -1);
            m_Waited = 0.0f;
            m_ResolutionWaiting = false;
        }
    }
}
