// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TraceFireObject.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 8 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_00 (0x005ECCF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_00 (0x005ECCF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B2D4[];

class TraceFireObject
{
public:
    virtual void* vfunc_00();
};

void* TraceFireObject::vfunc_00()
{
    return DAT_0082B2D4;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_08 (0x005ECE10, 177 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Each frame before the simulation, a live bullet trace switches its collision line on once (from its
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005ECE10.cpp --va 0x005ECE10 --bin pc --match 'sub_005ECE10@'
// bin: pc
// va: 0x005ECE10
// what: Each frame before the simulation, a live bullet trace switches its collision line on once (from its
// what: start to its finish) and off afterwards, and retires itself after its short life time.
// tool: Claude Opus 5.5
// Written from SPEC-026 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
}

struct LineSegment
{
    math::Vector m_Start;
    math::Vector m_End;
};

class CollisionVolume
{
public:
    LineSegment* sub_0041FE60();        // the line segment
};

struct Collidable
{
    CollisionVolume* m_Volume;          // +0x00
};

void __cdecl sub_00420760(Collidable* collidable, bool enable);

struct FrameTime
{
    char m_Pad00[8];
    float m_Milliseconds;               // +0x08
};

extern "C" float DAT_007DA918;          // the life time in milliseconds (250)

class TraceFireObject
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
    virtual void sub_005ECE10(const FrameTime& time);  // slot 8
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void Activate();            // slot 15
    virtual void Deactivate();          // slot 16

    char m_Pad04[0xA8];
    Collidable* m_Collidable;           // +0xAC
    char m_PadB0[8];
    math::Vector m_Start;               // +0xB8
    math::Vector m_Finish;              // +0xC4
    char m_PadD0[0xC];
    float m_Elapsed;                    // +0xDC milliseconds
    char m_PadE0[0x30];
    bool m_Active;                      // +0x110
    bool m_CollisionRun;                // +0x111
};

void TraceFireObject::sub_005ECE10(const FrameTime& time)
{
    if (!m_Active)
        return;
    if (!m_CollisionRun) {
        m_CollisionRun = true;
        sub_00420760(m_Collidable, true);
        LineSegment* segment = m_Collidable->m_Volume->sub_0041FE60();
        segment->m_Start = m_Start;
        segment->m_End = m_Finish;
    } else {
        sub_00420760(m_Collidable, false);
    }
    m_Elapsed += time.m_Milliseconds;
    if (m_Elapsed >= DAT_007DA918)
        Deactivate();
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_04 (0x005ECFC0, 424 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Applies a bullet trace's settings: (re)makes its drawn tracer from the "GunTraceFireTemplate" model when
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005ECFC0.cpp --va 0x005ECFC0 --bin pc --match 'sub_005ECFC0@'
// bin: pc
// va: 0x005ECFC0
// what: Applies a bullet trace's settings: (re)makes its drawn tracer from the "GunTraceFireTemplate" model when
// what: visible, makes its collision ray (switched off for now) and hides it until it is fired.
// tool: Claude Opus 5.5
// Written from SPEC-026 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
    void sub_00660640();                // normalize
};
}

const float kLargestFloat = 1.0e12f;    // the math library's largest valid value

struct LineSegment
{
    math::Vector m_Start;
    math::Vector m_End;
};

class CollisionVolume
{
public:
    LineSegment* sub_0041FE60();        // the line segment
};

struct Collidable
{
    CollisionVolume* m_Volume;          // +0x00
};

void __cdecl sub_00420760(Collidable* collidable, bool enable);
void __cdecl sub_004208D0(Collidable* collidable, void* object);   // set its AI reference
Collidable* __cdecl sub_00421BA0(const char* name, const char* type, const math::Vector& start,
                                 const math::Vector& end, bool a5 = true);  // create a ray collidable

struct Renderable;
void __cdecl sub_00462340(Renderable** renderable);                 // destroy a renderable
Renderable* __cdecl sub_00465D50(const char* meshName, int inventory, int a3);  // create a trace fire renderable

class ScriptObject
{
public:
    virtual void vfunc_00();
};

ScriptObject* __cdecl sub_00444540(const char* name, int a2);      // FindObject

class TraceFireTemplate : public ScriptObject
{
public:
    char m_Pad04[0x20];
    int m_Inventory;                    // +0x24 the model's inventory id
    char m_Pad28[4];
    const char* m_DrawableName;         // +0x2C
};

extern "C" const char* DAT_007DA910;    // "GunTraceFireTemplate"

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void sub_005ECFC0(bool onInit);     // slot 4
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
    virtual void SetVisible(bool visible);      // slot 17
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual bool IsVisible();                   // slot 46

    void sub_004430D0(bool onInit);             // RCObject's apply changes

    char m_Pad04[0xA1];
    unsigned char m_ReloadAssets : 1;           // +0xA5
    char m_PadA6[2];
    Renderable* m_Renderable;                   // +0xA8
    Collidable* m_Collidable;                   // +0xAC
    char m_PadB0[8];
    math::Vector m_Start;                       // +0xB8
    math::Vector m_Finish;                      // +0xC4
};

void TraceFireObject::sub_005ECFC0(bool onInit)
{
    sub_004430D0(onInit);
    TraceFireTemplate* traceTemplate = 0;
    if (DAT_007DA910)
        traceTemplate = dynamic_cast<TraceFireTemplate*>(sub_00444540(DAT_007DA910, 0));
    const char* meshName = 0;
    int inventory = 0;
    if (traceTemplate) {
        inventory = traceTemplate->m_Inventory;
        meshName = traceTemplate->m_DrawableName;
    }
    if (m_Renderable && m_ReloadAssets) {
        sub_00462340(&m_Renderable);
        m_Renderable = 0;
    }
    if (inventory && meshName && meshName[0] && !m_Renderable && IsVisible())
        m_Renderable = sub_00465D50(meshName, inventory, 0);
    m_Collidable = sub_00421BA0("Bullet", "Bullet", math::Vector(0.0f, 0.0f, 0.0f),
                                math::Vector(kLargestFloat, 0.0f, 0.0f));
    if (m_Collidable) {
        sub_004208D0(m_Collidable, this);
        LineSegment* segment = m_Collidable->m_Volume->sub_0041FE60();
        math::Vector direction = m_Finish - m_Start;
        direction.sub_00660640();
        segment->m_Start = m_Start;
        segment->m_End = m_Start;
        sub_00420760(m_Collidable, false);
    }
    SetVisible(false);
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_01 (0x005ED380, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_01 (0x005ED380, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005ECD00(void);
extern "C" void __cdecl sub_0043CE70(int);

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual TraceFireObject* vfunc_01(int a1);
};

TraceFireObject* TraceFireObject::vfunc_01(int a1)
{
    sub_005ECD00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_09 (0x005ED6C0, 494 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Once a bullet trace's collision has run, draws its tracer (starting a little way along the line when
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005ED6C0.cpp --va 0x005ED6C0 --bin pc --match 'sub_005ED6C0@'
// bin: pc
// va: 0x005ED6C0
// what: Once a bullet trace's collision has run, draws its tracer (starting a little way along the line when
// what: asked) and plays the impact: a surface's bullet sound and effect, or a splash and "water" sound.
// tool: Claude Opus 5.5
// Written from SPEC-026 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vector sub_004012A0(const Vector& o) const;     // subtraction, out of line
    Vector& sub_00401910(const Vector& o);          // +=, out of line
    float NormalizeSafe();
    float MagnitudeSqr() const { return x * x + y * y + z * z; }
};
Vector __cdecl sub_004015A0(const Vector& v, float s);     // vector times float
}

struct Renderable;
unsigned int __cdecl sub_00462960(Renderable* renderable, const math::Vector& from, const math::Vector& to);
void __cdecl sub_004A4560(const char* material, const math::Vector* position, bool a3);  // bullet impact sound

struct SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;        // +0x24
};

struct FrameTime;

class TraceFireObject
{
public:
    enum HitKind { HIT_NONE, HIT_WORLD, HIT_WATER };

    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void sub_005ED6C0(const FrameTime& time);  // slot 9
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void SetVisible(bool visible);      // slot 17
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual bool IsVisible();                   // slot 46

    void sub_005ED410(int surfaceKind, math::Vector normal);   // water effect
    void sub_005ED530(bool a1);                                 // impact effect

    char m_Pad04[0xA4];
    Renderable* m_Renderable;           // +0xA8
    void* m_Collidable;                 // +0xAC
    unsigned int m_TracerId;            // +0xB0
    SurfaceType* m_SurfaceType;         // +0xB4
    math::Vector m_Start;               // +0xB8
    math::Vector m_Finish;              // +0xC4
    math::Vector m_WaterEffectPosition; // +0xD0
    char m_PadDC[0x14];
    float m_StartAdjustment;            // +0xF0
    math::Vector m_SurfaceNormal;       // +0xF4
    char m_Pad100[0xC];
    HitKind m_HitKind;                  // +0x10C
    bool m_Active;                      // +0x110
    bool m_CollisionRun;                // +0x111
    bool m_EffectsRun;                  // +0x112
    bool m_UseAdjustedStart;            // +0x113
};

void TraceFireObject::sub_005ED6C0(const FrameTime& time)
{
    if (!m_Active || !m_CollisionRun || m_EffectsRun)
        return;
    if (IsVisible() && m_Renderable) {
        SetVisible(true);
        if (m_UseAdjustedStart) {
            math::Vector direction = m_Finish.sub_004012A0(m_Start);
            float length = direction.NormalizeSafe();
            if (length > m_StartAdjustment) {
                math::Vector start = m_Start;
                start.sub_00401910(math::sub_004015A0(direction, m_StartAdjustment));
                m_TracerId = sub_00462960(m_Renderable, start, m_Finish);
            }
        } else {
            m_TracerId = sub_00462960(m_Renderable, m_Start, m_Finish);
        }
    } else {
        m_TracerId = 0;
    }
    m_EffectsRun = true;
    if (m_HitKind != HIT_NONE && m_SurfaceNormal.MagnitudeSqr() > 0.0f) {
        if (m_HitKind == HIT_WORLD) {
            if (m_SurfaceType)
                sub_004A4560(m_SurfaceType->m_SoundMaterial, &m_Finish, false);
            else
                sub_004A4560("concrete", &m_Finish, false);
            sub_005ED530(false);
        } else if (m_HitKind == HIT_WATER) {
            sub_005ED410(5, math::Vector(0.0f, 1.0f, 0.0f));
            sub_004A4560("water", &m_WaterEffectPosition, false);
        }
    }
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_05 (0x005EDA30, 75 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: TraceFireObject: base step (0x22710); with the object at +0xA8, gives it slot 46's value (0x484A0) and the block at +0x34 (0x486B0); clears bit 0 of +0xA5.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005EDA30.cpp --va 0x005EDA30 --bin pc --match 'vfunc_05@TraceFireObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EDA30
// what: TraceFireObject: base step (0x22710); with the object at +0xA8, gives it slot 46's value (0x484A0) and the block at +0x34 (0x486B0); clears bit 0 of +0xA5.
// how: twin
// unit: same source as xb 0x001D4520 (xb_001D4520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00462170(int object, int value);
extern "C" void __cdecl sub_00462370(int object, void* block);

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual int vfunc_46();
    void sub_00438400(int a1);   // the base class step
    char m_pad04[0x30];
    int m_Field34;               // +0x34
    char m_pad38[0x6D];
    unsigned char m_FlagA5_0 : 1;   // +0xA5
    char m_padA6[0x02];
    int m_FieldA8;               // +0xA8
};

void TraceFireObject::vfunc_05(int a1)
{
    sub_00438400(a1);
    if (m_FieldA8) {
        sub_00462170(m_FieldA8, vfunc_46());
        sub_00462370(m_FieldA8, &m_Field34);
    }
    m_FlagA5_0 = 0;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_15 (0x005EDB70, 239 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Fires a bullet trace: unless it starts under the sea, places and aims it along its line, finds what
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005EDB70.cpp --va 0x005EDB70 --bin pc --match 'sub_005EDB70@'
// bin: pc
// va: 0x005EDB70
// what: Fires a bullet trace: unless it starts under the sea, places and aims it along its line, finds what
// what: the line hits, and adds it to the game's projectiles as active.
// tool: Claude Opus 5.5
// Written from SPEC-026 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
    void Clear() { x = y = z = 0.0f; }
    float NormalizeSafe();
};
}

class OceanObject
{
public:
    float sub_005E0130();               // sea level
};

// A script object kept by its handle (two words); 0x004BF5D0 turns it into a pointer.
template <class T> struct ScriptObjectPointer
{
    void* sub_004BF5D0(int handle);
    T* Get() { return (T*)sub_004BF5D0(m_Handle); }
    unsigned int m_Key;
    int m_Handle;                       // +0x04
};

extern "C" ScriptObjectPointer<OceanObject> DAT_0082FF08;  // the ocean

class ObjectSet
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
    virtual void Add(void* object);     // +0x74
};

struct GameObjectManager
{
    char m_Pad00[0x20];
    ObjectSet* m_Projectiles;           // +0x20
};

extern "C" GameObjectManager* DAT_00822BC4;

// The overlay manager's "create an overlay by name": nothing in this build.
inline int CreateOverlay(const char*) { return -1; }

class TraceFireObject
{
public:
    void sub_005EDB70();
    void sub_00442060(const math::Vector& position);    // set raw position
    void sub_00442140(const math::Vector& direction);   // set raw direction
    void sub_005ED8B0();                                // find where the line meets the world

    char m_Pad00[0xB8];
    math::Vector m_Start;               // +0xB8
    math::Vector m_Finish;              // +0xC4
    math::Vector m_WaterEffectPosition; // +0xD0
    float m_Elapsed;                    // +0xDC milliseconds
    char m_PadE0[0x30];
    bool m_Active;                      // +0x110
    bool m_CollisionRun;                // +0x111
    bool m_EffectsRun;                  // +0x112
    bool m_UseAdjustedStart;            // +0x113
};

void TraceFireObject::sub_005EDB70()
{
    if (DAT_0082FF08.Get() && m_Start.y < DAT_0082FF08.Get()->sub_005E0130())
        return;
    sub_00442060(m_Start);
    math::Vector direction = m_Finish - m_Start;
    direction.NormalizeSafe();
    sub_00442140(direction);
    m_WaterEffectPosition.Clear();
    sub_005ED8B0();
    m_Elapsed = 0.0f;
    DAT_00822BC4->m_Projectiles->Add(this);
    m_CollisionRun = false;
    m_EffectsRun = false;
    m_UseAdjustedStart = false;
    m_Active = true;
    static int overlay = -1;
    if (overlay == -1)
        overlay = CreateOverlay("");
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_16 (0x005EDEE0, 113 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: TraceFireObject: clears +0xB4 and +0x104, releases +0xAC (0x12140), with a count at +0xB0 runs slot 17(0) and 0x48AB0, tells 0x491FC4 and runs 0x1D4CD0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005EDEE0.cpp --va 0x005EDEE0 --bin pc --match 'vfunc_16@TraceFireObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EDEE0
// what: TraceFireObject: clears +0xB4 and +0x104, releases +0xAC (0x12140), with a count at +0xB0 runs slot 17(0) and 0x48AB0, tells 0x491FC4 and runs 0x1D4CD0.
// how: twin
// unit: same source as xb 0x001D50F0 (xb_001D50F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00420760(int a1, int a2);
extern "C" void __cdecl sub_00462A30(int a1, unsigned int a2);

class TraceFireObject;

class Class_005EDEE0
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
    virtual void vfunc_29();
    virtual void vfunc_30(TraceFireObject* object);
};

struct Class_00822BC4
{
    char m_pad00[0x20];
    Class_005EDEE0* m_Field20;   // +0x20
};

extern "C" Class_00822BC4* DAT_00822BC4;

class TraceFireObject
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
    virtual void vfunc_17(int a1);
    void sub_005EDC60();
    char m_pad04[0xA4];
    int m_FieldA8;              // +0xA8
    int m_FieldAC;              // +0xAC
    unsigned int m_FieldB0;     // +0xB0
    int m_FieldB4;              // +0xB4
    char m_padB8[0x4C];
    short m_Field104;           // +0x104
    char m_pad106[0x0A];
    bool m_Field110;            // +0x110
};

void TraceFireObject::vfunc_16()
{
    m_FieldB4 = 0;
    m_Field104 = 0;
    if (m_FieldAC) {
        sub_00420760(m_FieldAC, 0);
    }
    if (m_FieldB0 > 0) {
        vfunc_17(0);
        sub_00462A30(m_FieldA8, m_FieldB0);
    }
    DAT_00822BC4->m_Field20->vfunc_30(this);
    sub_005EDC60();
    m_Field110 = false;
}

