// verify: python portal/verify.py reports/to_submit/pc_005CFB40.cpp --va 0x005CFB40 --bin pc --match '??0HUDTrackable@@'
// bin: pc
// va: 0x005CFB40
// what: Makes a trackable HUD marker and empties its two unit texts.
// how: clean room, written from docs/cleanroom/SPEC-075-hud-trackable-and-text-scroller-constructors.md section 1
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];                 // the empty text
void __cdecl sub_006DE9B0(char* dest, const char* src, int size);     // the engine's string copy

// HUDElement2, named for its constructor and destructor addresses.
class Class_005A37F0_and_005A4720
{
public:
    Class_005A37F0_and_005A4720(const char* name, int allocator);
    virtual ~Class_005A37F0_and_005A4720();
    char m_pad04[0x64 - 0x04];
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class TextObject;
class SpriteObject;
class NumericCounter;
class PulseBehaviour;

class HUDTrackable : public Class_005A37F0_and_005A4720, public SubscriberInterface
{
public:
    HUDTrackable(const char* name, int allocator);
    virtual ~HUDTrackable();
    void ClearUnits();
    int m_Value;                    // +0x68
    char m_UnitBefore[4];           // +0x6C
    char m_UnitAfter[4];            // +0x70
    TextObject* m_Text;             // +0x74
    const char* m_TextName;         // +0x78
    const char* m_IconName;         // +0x7C
    int m_Number;                   // +0x80
    NumericCounter* m_Counter;      // +0x84
    PulseBehaviour* m_Pulse;        // +0x88
    SpriteObject* m_Icon;           // +0x8C
    int m_ValueKey;                 // +0x90
    int m_MaximumKey;               // +0x94
    float m_TextAlpha;              // +0x98
};

HUDTrackable::HUDTrackable(const char* name, int allocator)
    : Class_005A37F0_and_005A4720(name, allocator), m_Value(0), m_Text(0), m_TextName(0), m_IconName(0), m_Number(0),
      m_Counter(0), m_Pulse(0), m_Icon(0), m_ValueKey(0xE4), m_MaximumKey(0xE4), m_TextAlpha(255.0f)
{
    ClearUnits();
}

inline void HUDTrackable::ClearUnits()
{
    sub_006DE9B0(m_UnitBefore, DAT_0072FC64, sizeof(m_UnitBefore));
    sub_006DE9B0(m_UnitAfter, DAT_0072FC64, sizeof(m_UnitAfter));
}
