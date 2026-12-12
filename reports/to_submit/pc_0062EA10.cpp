// verify: python portal/verify.py reports/to_submit/pc_0062EA10.cpp --va 0x0062EA10 --bin pc --match '??0VehicleDamageProperties@@'
// bin: pc
// va: 0x0062EA10
// what: Makes a vehicle damage properties record.
// how: clean room, written from docs/cleanroom/SPEC-074-vehicle-damage-and-collision-response-properties-constructors.md section 1
// tool: claude-opus-5-5

// ScriptObject, named for its constructor and destructor addresses.
class Class_00444D00_and_00445550
{
public:
    Class_00444D00_and_00445550(int name, int allocator);
    virtual ~Class_00444D00_and_00445550();
    char m_pad04[0x20 - 0x04];
};

// A script-object pointer wrapper: its default constructor is inline and stores a null handle.
class ScriptObjectPtr
{
public:
    ScriptObjectPtr() : m_Handle(0) {}
    unsigned int m_Handle;
};

class Class_004CCB90
{
public:
    Class_004CCB90();
    char m_pad[0x38];
};

class VehicleDamageProperties : public Class_00444D00_and_00445550
{
public:
    VehicleDamageProperties(int name, int allocator);
    virtual ~VehicleDamageProperties();
    Class_004CCB90 m_Attributes;            // +0x20
    ScriptObjectPtr m_DamageEffect;         // +0x58
    float m_ExplosionDrawingScale;          // +0x5C
    ScriptObjectPtr m_ExplosionTemplate;    // +0x60
    ScriptObjectPtr m_WaterExplosionTemplate;   // +0x64
    const char* m_ExplosionTemplateName;       // +0x68
    const char* m_WaterExplosionTemplateName;  // +0x6C
    const char* m_DamageScaleName;             // +0x70
    const char* m_CollisionResponseName;       // +0x74
    const char* m_SlideEffectTriggerName;      // +0x78
    const char* m_DamageEffectName;            // +0x7C
    const char* m_DamageFeedbackName;          // +0x80
    const char* m_CollisionFeedbackName;       // +0x84
    const char* m_KamikazeName;                // +0x88
    const char* m_WaterSprayName;              // +0x8C
    const char* m_ExhaustName;                 // +0x90
    const char* m_SinkingName;                 // +0x94
    const char* m_DirtBuildUpName;             // +0x98
    const char* m_LightsTemplateName;          // +0x9C
    const char* m_InWaterName;                 // +0xA0
    ScriptObjectPtr m_Property00;          // +0xA4
    ScriptObjectPtr m_Property01;          // +0xA8
    ScriptObjectPtr m_Property02;          // +0xAC
    ScriptObjectPtr m_Property03;          // +0xB0
    ScriptObjectPtr m_Property04;          // +0xB4
    ScriptObjectPtr m_Property05;          // +0xB8
    ScriptObjectPtr m_Property06;          // +0xBC
    ScriptObjectPtr m_Property07;          // +0xC0
    ScriptObjectPtr m_Property08;          // +0xC4
    ScriptObjectPtr m_Property09;          // +0xC8
    ScriptObjectPtr m_Property10;          // +0xCC
    ScriptObjectPtr m_Property11;          // +0xD0
};

VehicleDamageProperties::VehicleDamageProperties(int name, int allocator)
    : Class_00444D00_and_00445550(name, allocator), m_ExplosionDrawingScale(1.0f),
      m_ExplosionTemplateName(0), m_WaterExplosionTemplateName(0), m_DamageScaleName(0), m_CollisionResponseName(0), m_SlideEffectTriggerName(0), m_DamageEffectName(0), m_DamageFeedbackName(0), m_CollisionFeedbackName(0), m_KamikazeName(0), m_WaterSprayName(0), m_ExhaustName(0), m_SinkingName(0), m_DirtBuildUpName(0), m_LightsTemplateName(0), m_InWaterName(0)
{
}
