// verify: python portal/verify.py reports/to_submit/pc_005DF3B0.cpp --va 0x005DF3B0 --bin pc --match '??0MissionStage@@'
// bin: pc
// va: 0x005DF3B0
// what: Makes a mission stage: zeroed respawn points, no texts, and a fixed list of 20 ids.
// how: clean room, written from docs/cleanroom/SPEC-073-mission-stage-and-time-of-day-constructors.md section 1
// tool: claude-opus-5-5

extern const short DAT_007BE7EC;
extern const short DAT_007BE7F0;

namespace math
{
    class Vector
    {
    public:
        Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        float x, y, z;
    };
}

// GameGroup, named for its constructor and destructor addresses.
class Class_00441A40_and_00441B90
{
public:
    Class_00441A40_and_00441B90(const char* name, int allocator, int a3 = DAT_007BE7EC, short a4 = DAT_007BE7F0);
    virtual ~Class_00441A40_and_00441B90();
    char m_pad04[0x40 - 0x04];
};

// The engine's small vector of ids, named for its destructor's address.
class Class_0050C7C0
{
public:
    Class_0050C7C0() : m_Data(0), m_Allocator(-1), m_Size(0), m_Capacity(0), m_GrowStep(8), m_Flag(0) {}
    ~Class_0050C7C0();
    void sub_0047C950(int count);       // reserve
    void SetAllocator(int allocator) { m_Allocator = allocator; }
    void SetFixedSize(int count)
    {
        sub_0047C950(count);
        m_GrowStep = 0;
    }
    unsigned int* m_Data;
    int m_Allocator;
    unsigned short m_Size;
    unsigned short m_Capacity;
    unsigned short m_GrowStep;
    unsigned short m_Flag;
};

class MissionStage : public Class_00441A40_and_00441B90
{
public:
    MissionStage(const char* name, int allocator);
    virtual ~MissionStage();
    math::Vector m_CharacterRespawn;    // +0x40
    math::Vector m_CharacterFacing;     // +0x4C
    math::Vector m_VehicleRespawn;      // +0x58
    math::Vector m_VehicleFacing;       // +0x64
    const char* m_StartText;            // +0x70
    const char* m_FinishText;           // +0x74
    const char* m_FailText;             // +0x78
    Class_0050C7C0 m_Ids;               // +0x7C
    const char* m_Title;                // +0x8C
};

MissionStage::MissionStage(const char* name, int allocator)
    : Class_00441A40_and_00441B90(name, allocator), m_CharacterRespawn(0.0f, 0.0f, 0.0f), m_CharacterFacing(0.0f, 0.0f, 0.0f),
      m_VehicleRespawn(0.0f, 0.0f, 0.0f), m_VehicleFacing(0.0f, 0.0f, 0.0f), m_StartText(0), m_FinishText(0), m_FailText(0),
      m_Title(0)
{
    m_Ids.SetAllocator(9);
    m_Ids.SetFixedSize(20);
}
