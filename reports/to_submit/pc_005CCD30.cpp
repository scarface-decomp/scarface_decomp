// verify: python portal/verify.py reports/to_submit/pc_005CCD30.cpp --va 0x005CCD30 --bin pc --match '?sub_005CCD30@HUDScreenFX@@'
// bin: pc
// va: 0x005CCD30
// what: Puts a screen effect (letterbox, fade or render effect) into a new stage and does that stage's work: saves or
// what: restores the colour effects, sets the fade box's colour and starts its fade, or places the letterbox bars.
// tool: Claude (AI assistant), writing session
// Written from SPEC-028 (docs/cleanroom) and the game's own code.

// The renderer's colour-effect settings.
struct ColourEffects
{
    ColourEffects();                    // 0x00462000
    float m_Saturation;                 // +0x00
    float m_Brightness;                 // +0x04
    float m_Contrast;                   // +0x08
    int m_MidPoint;                     // +0x0C
    int m_RedTint;                      // +0x10
    int m_GreenTint;                    // +0x14
    int m_BlueTint;                     // +0x18
};

void __cdecl sub_00462030(bool enable);     // the renderer: enable colour effects
bool __cdecl sub_00462050();                // the renderer: colour effects enabled
ColourEffects __cdecl sub_004620A0();       // the renderer: get the colour effects

// The time-of-day object.
class TimeOfDay
{
public:
    static TimeOfDay* sub_005EC7B0();   // the instance
    void sub_005EC890(bool enable);     // enable updating
    bool sub_005EC920();                // is updating
};

struct Colour
{
    int Red() const { return (m_Value >> 16) & 0xFF; }
    int Green() const { return (m_Value >> 8) & 0xFF; }
    int Blue() const { return m_Value & 0xFF; }
    unsigned int m_Value;
};

// A list of callbacks, named for its destructor; built by 0x004C0E50.
class Class_004C1240
{
public:
    Class_004C1240() { sub_004C0E50(); }
    ~Class_004C1240();
    void sub_004C0E50();
    void sub_004C0EB0(const Class_004C1240& other);    // copy
    void sub_004C0E70();                                // clear
    void sub_004C1040();                                // run
    char m_Data[0x18];
};

class FEBoxObject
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
    virtual void SetAlpha(unsigned char alpha);                                         // slot 29
    virtual void GetAlpha(unsigned char& alpha);                                        // slot 30
    virtual void SetColour(unsigned char red, unsigned char green, unsigned char blue); // slot 31
};

class BehaviourAnimFade
{
public:
    void sub_005DADC0(float target, float rate, int a3, int flags);     // set animation
    void sub_005DB370();                                                // play
};

extern "C" float DAT_007D5C10;          // fade-in time, seconds
extern "C" float DAT_007D5C14;          // fade-out time, seconds
extern "C" unsigned int DAT_007D5C18;   // the largest alpha
extern "C" float DAT_007D5C1C;          // render effect fade-in time, seconds
extern "C" float DAT_007D5C20;          // render effect fade-out time, seconds
extern "C" float DAT_008288F8;          // how long the fade holds, seconds
extern "C" float DAT_008288FC;          // how long the render effect holds, seconds
extern "C" Colour DAT_00828904;         // the fade colour
extern "C" Class_004C1240 DAT_00828908;
extern "C" Class_004C1240 DAT_00828920;

class HUDScreenFX
{
public:
    enum State { STATE_OFF, STATE_START, STATE_IDLE, STATE_END, STATE_FADE_IN, STATE_FADE_OUT, STATE_RED_FLASH };
    enum Kind { KIND_RAGE, KIND_LETTERBOX, KIND_FADE, KIND_RENDER_EFFECT, KIND_COUNT };

    void sub_005CC4D0(float fraction);          // place the letterbox
    void sub_005CC610(float fraction);          // blend the colour effects
    bool sub_005CC310(State state, Kind kind);  // end a state
    bool sub_005CCD30(State state, Kind kind);

    char m_Pad00[0x60];
    bool m_UpdateMe : 1;                    // +0x60
    char m_Pad64[4];
    State m_States[KIND_COUNT];             // +0x68
    void* m_LetterboxLayer;                 // +0x78
    FEBoxObject* m_LetterboxTop;            // +0x7C
    FEBoxObject* m_LetterboxBottom;         // +0x80
    FEBoxObject* m_FadeBox;                 // +0x84
    void* m_FadeGroup;                      // +0x88
    BehaviourAnimFade* m_FadeBehaviour;     // +0x8C
    float m_LetterboxTime;                  // +0x90
    float m_ElapsedLetterbox;               // +0x94
    float m_ElapsedFade;                    // +0x98
    float m_ElapsedRenderEffect;            // +0x9C
    ColourEffects m_Current;                // +0xA0
    ColourEffects m_Original;               // +0xBC
    bool m_OriginalColourEffectsEnabled;    // +0xD8
    bool m_OriginalTimeOfDayEnabled;        // +0xD9
};

bool HUDScreenFX::sub_005CC310(State state, Kind kind)
{
    if (m_States[kind] != state)
        return false;
    switch (kind) {
    case KIND_RENDER_EFFECT:
        switch (state) {
        case STATE_START:
            return sub_005CCD30(STATE_FADE_IN, KIND_RENDER_EFFECT);
        case STATE_FADE_IN:
            m_ElapsedRenderEffect = 0.0f;
            return sub_005CCD30(STATE_IDLE, KIND_RENDER_EFFECT);
        case STATE_IDLE:
            m_ElapsedRenderEffect = 0.0f;
            return sub_005CCD30(STATE_FADE_OUT, KIND_RENDER_EFFECT);
        case STATE_FADE_OUT:
            m_ElapsedRenderEffect = 0.0f;
            return sub_005CCD30(STATE_OFF, KIND_RENDER_EFFECT);
        }
        return false;
    case KIND_FADE:
        switch (state) {
        case STATE_START:
            return sub_005CCD30(STATE_FADE_IN, KIND_FADE);
        case STATE_FADE_IN:
            m_ElapsedFade = 0.0f;
            return sub_005CCD30(STATE_IDLE, KIND_FADE);
        case STATE_IDLE:
            m_ElapsedFade = 0.0f;
            return sub_005CCD30(STATE_FADE_OUT, KIND_FADE);
        case STATE_FADE_OUT:
            m_ElapsedFade = 0.0f;
            return sub_005CCD30(STATE_OFF, KIND_FADE);
        }
        return false;
    case KIND_LETTERBOX:
        switch (state) {
        case STATE_END:
            m_ElapsedLetterbox = 0.0f;
            return sub_005CCD30(STATE_OFF, KIND_LETTERBOX);
        case STATE_IDLE:
            return sub_005CCD30(STATE_END, KIND_LETTERBOX);
        case STATE_START:
            m_ElapsedLetterbox = 0.0f;
            return sub_005CCD30(STATE_IDLE, KIND_LETTERBOX);
        }
        return false;
    }
    return false;
}

bool HUDScreenFX::sub_005CCD30(State state, Kind kind)
{
    if (m_States[kind] == state)
        return false;
    m_States[kind] = state;
    m_UpdateMe = true;
    unsigned char alpha;
    switch (kind) {
    case KIND_RENDER_EFFECT:
        switch (state) {
        case STATE_OFF:
            TimeOfDay::sub_005EC7B0()->sub_005EC890(m_OriginalTimeOfDayEnabled);
            sub_005CC610(0.0f);
            sub_00462030(m_OriginalColourEffectsEnabled);
            return true;
        case STATE_START:
            m_OriginalTimeOfDayEnabled = TimeOfDay::sub_005EC7B0()->sub_005EC920();
            TimeOfDay::sub_005EC7B0()->sub_005EC890(false);
            m_Original = sub_004620A0();
            m_OriginalColourEffectsEnabled = sub_00462050();
            sub_00462030(true);
            sub_005CC610(0.0f);
            m_ElapsedRenderEffect = 0.0f;
            sub_005CC310(STATE_START, KIND_RENDER_EFFECT);
            return false;
        case STATE_FADE_IN:
            if (DAT_007D5C1C == 0.0f)
                return sub_005CC310(STATE_FADE_IN, KIND_RENDER_EFFECT);
            return false;
        case STATE_IDLE:
            sub_005CC610(1.0f);
            if (DAT_008288FC == 0.0f)
                sub_005CC310(STATE_IDLE, KIND_RENDER_EFFECT);
            return false;
        case STATE_FADE_OUT:
            if (DAT_007D5C20 == 0.0f)
                return sub_005CC310(STATE_FADE_OUT, KIND_RENDER_EFFECT);
            return false;
        case STATE_END:
            return false;
        }
        break;
    case KIND_FADE:
        switch (state) {
        case STATE_OFF:
            {
                m_FadeBox->SetAlpha(0);
                Class_004C1240 temp;
                temp.sub_004C0EB0(DAT_00828920);
                DAT_00828920.sub_004C0E70();
                temp.sub_004C1040();
                temp.sub_004C0E70();
                return true;
            }
        case STATE_START:
            m_ElapsedFade = 0.0f;
            m_FadeBox->SetAlpha(0);
            sub_005CC310(STATE_START, KIND_FADE);
            return false;
        case STATE_FADE_IN:
            m_FadeBox->SetColour(DAT_00828904.Red(), DAT_00828904.Green(), DAT_00828904.Blue());
            if (DAT_007D5C10 == 0.0f)
                return sub_005CC310(STATE_FADE_IN, KIND_FADE);
            m_FadeBox->GetAlpha(alpha);
            if (alpha > DAT_007D5C18) {
                m_FadeBox->SetAlpha((unsigned char)DAT_007D5C18);
            } else {
                float rate = (float)(int)(DAT_007D5C18 - alpha) / (30.0f * (DAT_007D5C10 > 0.0f ? DAT_007D5C10 : 1.0f));
                m_FadeBehaviour->sub_005DADC0((float)(int)DAT_007D5C18, rate, 0, 0x11);
                m_FadeBehaviour->sub_005DB370();
            }
            return false;
        case STATE_IDLE:
            {
                m_FadeBox->SetAlpha((unsigned char)DAT_007D5C18);
                Class_004C1240 temp;
                temp.sub_004C0EB0(DAT_00828908);
                DAT_00828908.sub_004C0E70();
                temp.sub_004C1040();
                temp.sub_004C0E70();
                if (DAT_008288F8 == 0.0f)
                    sub_005CC310(STATE_IDLE, KIND_FADE);
                return false;
            }
        case STATE_FADE_OUT:
            if (DAT_007D5C14 == 0.0f)
                return sub_005CC310(STATE_FADE_OUT, KIND_FADE);
            m_FadeBox->GetAlpha(alpha);
            if (alpha > 0) {
                m_FadeBehaviour->sub_005DADC0((float)alpha, (float)alpha / (30.0f * (DAT_007D5C14 > 0.0f ? DAT_007D5C14 : 1.0f)), 0, 0x21);
                m_FadeBehaviour->sub_005DB370();
            }
            return false;
        case STATE_END:
            return false;
        }
        break;
    case KIND_LETTERBOX:
        switch (state) {
        case STATE_OFF:
            sub_005CC4D0(0.0f);
            return true;
        case STATE_START:
            m_ElapsedLetterbox = 0.0f;
            sub_005CC4D0(0.0f);
            return false;
        case STATE_IDLE:
        case STATE_END:
            sub_005CC4D0(1.0f);
            return false;
        }
        break;
    default:
        return false;
    }
    return false;
}
