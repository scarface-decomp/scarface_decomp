// verify: python portal/verify.py reports/to_submit/pc_005EC9B0.cpp --va 0x005EC9B0 --bin pc --match '??0TODObject@@'
// bin: pc
// va: 0x005EC9B0
// what: Makes the time-of-day object: default speed, no weather, the pre-lit hours and the renderer time.
// how: clean room, written from docs/cleanroom/SPEC-073-mission-stage-and-time-of-day-constructors.md section 2
// tool: claude-opus-5-5

void __cdecl sub_00461AE0(int& hours, int& minutes, unsigned int& seconds);     // the renderer's time of day

// GameSetObject, named for its constructor and destructor addresses.
class Class_00442A90_and_00442C20
{
public:
    Class_00442A90_and_00442C20(const char* name, int allocator);
    virtual ~Class_00442A90_and_00442C20();
    char m_pad04[0x30 - 0x04];
};

class WeatherData;
class TODObject;
extern TODObject* DAT_0082B384;         // the time-of-day object

class TODObject : public Class_00442A90_and_00442C20
{
public:
    TODObject(const char* name, int allocator);
    virtual ~TODObject();
    void UpdateTime();
    bool m_Field30;                     // +0x30
    float m_Speed;                      // +0x34
    int m_Hours;                        // +0x38
    int m_Minutes;                      // +0x3C
    float m_PreLitHours[4];             // +0x40
    char m_pad50[0x88 - 0x50];
    WeatherData* m_Clear[6];            // +0x88
    WeatherData* m_Rainy[6];            // +0xA0
    bool m_FieldB8;                     // +0xB8
    float m_RainAmount;                 // +0xBC
    int m_RainStartFrames;              // +0xC0
    int m_RainEndFrames;                // +0xC4
    bool m_FieldC8;                     // +0xC8
};

TODObject::TODObject(const char* name, int allocator)
    : Class_00442A90_and_00442C20(name, allocator)
{
    m_FieldC8 = false;
    m_FieldB8 = false;
    m_Field30 = false;
    m_Speed = 300.0f;
    for (int i = 0; i < 6; i++) {
        m_Clear[i] = 0;
        m_Rainy[i] = 0;
    }
    m_PreLitHours[0] = 6.0f;
    m_PreLitHours[1] = 12.0f;
    m_PreLitHours[2] = 18.0f;
    m_PreLitHours[3] = 21.0f;
    UpdateTime();
    m_RainAmount = 0.3f;
    m_RainStartFrames = 100;
    m_RainEndFrames = 100;
    DAT_0082B384 = this;
}

inline void TODObject::UpdateTime()
{
    unsigned int seconds;
    sub_00461AE0(m_Hours, m_Minutes, seconds);
}
