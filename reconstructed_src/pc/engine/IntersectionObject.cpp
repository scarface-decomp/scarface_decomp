// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/IntersectionObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IntersectionObject::vfunc_30 (0x00559530, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// IntersectionObject::vfunc_30 (0x00559530, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00442160(void);

class IntersectionObject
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
    virtual void vfunc_30();
};

void IntersectionObject::vfunc_30()
{
    sub_00442160();
}

// ============================================================================
// [VERIFIED] IntersectionObject::vfunc_00 (0x005595F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// IntersectionObject::vfunc_00 (0x005595F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008250CC[];

class IntersectionObject
{
public:
    virtual void* vfunc_00();
};

void* IntersectionObject::vfunc_00()
{
    return DAT_008250CC;
}

// ============================================================================
// [VERIFIED] IntersectionObject::vfunc_01 (0x0055A1F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// IntersectionObject::vfunc_01 (0x0055A1F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00559560(void);
extern "C" void __cdecl sub_0043CE70(int);

class IntersectionObject
{
public:
    virtual void vfunc_00();
    virtual IntersectionObject* vfunc_01(int a1);
};

IntersectionObject* IntersectionObject::vfunc_01(int a1)
{
    sub_00559560();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] IntersectionObject::vfunc_08 (0x0055A3D0, 342 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0055A3D0
// verify: --match 'vfunc_08@IntersectionObject@'
// what: IntersectionObject's pre-simulation update: finds and claims its nav mesh once, changes state when the
// what: timer runs out, and re-shows every light's state when the set of instantiated lights changes.
// tool: Claude Opus 5.5
// Written from SPEC-025 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Clear() { z = 0.0f; y = 0.0f; x = 0.0f; }
};
}

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle
unsigned int __cdecl sub_006DC230(const char* text, int a2 = 0);    // make a key from a text

class InstanceObject;
class NavMesh
{
public:
    bool sub_00449FE0(class IntersectionObject* intersection);     // set the controlled intersection
};
NavMesh* __cdecl sub_0044E3F0(const math::Vector& position, unsigned int& index);     // find the nav mesh

class Class_StatePropManager
{
public:
    bool sub_004AF7D0(InstanceObject* instance, int index);                                 // is instantiated
    void sub_004B1C20(InstanceObject* instance, int index, unsigned int key, bool immediately = false);    // set state
};
Class_StatePropManager* __cdecl sub_0042A180();     // the state-prop manager (made on first use)

// The engine's randomizer.
class Class_Randomizer
{
public:
    float sub_0042B070(float minimum, float maximum);
    static Class_Randomizer* DAT_00831660;
    int m_Seed;
};
inline float RandomFloat(float minimum, float maximum) { return Class_Randomizer::DAT_00831660->sub_0042B070(minimum, maximum); }

// A script-object pointer.
template <class T> class Class_ScriptPointer
{
public:
    Class_ScriptPointer() : m_Handle(0) {}
    operator T*() const { return (T*)sub_00443A00(m_Handle); }
    void sub_004BF5B0(T* object);
    Class_ScriptPointer& operator=(T* object)
    {
        sub_004BF5B0(object);
        return *this;
    }
    unsigned int m_Handle;
};

// The path manager's road definition (0x34 bytes).
struct Class_RoadDefinition
{
    int m_Type;                 // +0x00
    math::Vector m_Direction;   // +0x04
    math::Vector m_Normal;      // +0x10
    math::Vector m_RightSide;   // +0x1C
    int m_LaneCount;            // +0x28
    float m_LaneWidth;          // +0x2C
    int m_Field30;
};

struct Class_FrameTime
{
    char m_Pad00[0xC];
    float m_Seconds;            // +0x0C
};

class ScriptObject
{
public:
    void sub_00444DE0();        // delete
};

class Class_ScriptSet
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
    virtual void vfunc_29(void* object);
};

// A static script-object pointer (two words).
struct Class_004BF5D0
{
    Class_ScriptSet* sub_004BF5D0(int id);
    Class_ScriptSet* Get() { return sub_004BF5D0(m_Id); }
    unsigned int m_Handle;
    int m_Id;
};

class GameObjectManager
{
public:
    static GameObjectManager* GetInstance() { return DAT_00822BC4; }
    Class_ScriptSet* GetPreSimulationSet() { return m_PreSimulation; }
    static GameObjectManager* DAT_00822BC4;
    char m_Pad00[0x28];
    Class_ScriptSet* m_PreSimulation;   // +0x28
};

// The script-object base below GameObject, named for its destructor.
class Class_00442C20
{
public:
    virtual ~Class_00442C20();
};

// GameObject, named for its constructor and for the out-of-line copy of its inline destructor.
class Class_00441F90_and_00442080 : public Class_00442C20
{
public:
    Class_00441F90_and_00442080(const char* name, int allocator);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(const Class_FrameTime& time);
    const math::Vector& GetPosition() const { return m_Position; }
    char m_Pad04[0x60];
    math::Vector m_Position;    // +0x64
    char m_Pad70[4];
};

class IntersectionObject : public Class_00441F90_and_00442080
{
public:
    IntersectionObject(const char* name = 0, int allocator = 0);
    virtual ~IntersectionObject();
    virtual void vfunc_08(const Class_FrameTime& time);
    void sub_00559600(int newState);
    void ChangeFromCurrentState()
    {
        if (m_State == 1) {
            sub_00559600(2);
        } else if (m_State == 3) {
            sub_00559600(2);
        } else if (m_State == 2 && m_PreviousState == 1) {
            sub_00559600(3);
        } else {
            sub_00559600(1);
        }
    }
    static unsigned int DAT_0082509C;       // the red key
    static unsigned int DAT_008250A0;       // the yellow key
    static unsigned int DAT_008250A4;       // the green key
    static const float DAT_008250A8;        // the green time
    static const float DAT_008250AC;        // the red time
    static const float DAT_008250B0;        // the yellow time
    static unsigned int DAT_008250B4[3];    // the key of each light state
    static Class_004BF5D0 DAT_0082FEF0;     // the intersection set
    math::Vector m_Extents;                 // +0x74
    int m_Type;                             // +0x80
    int m_State;                            // +0x84
    int m_PreviousState;                    // +0x88
    Class_ScriptPointer<InstanceObject> m_Lights;   // +0x8C
    int m_LightCount;                       // +0x90
    math::Vector m_Corners[4];              // +0x94
    Class_RoadDefinition m_Road;            // +0xC4
    short m_LightStates[4];                 // +0xF8
    unsigned int m_InstantiatedMask;        // +0x100
    float m_TimeUntilChange;                // +0x104
    bool m_Mapped;                          // +0x108
    char* m_TemplateName;                   // +0x10C
    NavMesh* m_NavMesh;                     // +0x110
};

void IntersectionObject::vfunc_08(const Class_FrameTime& time)
{
    if (!m_Mapped && m_NavMesh == 0) {
        unsigned int index;
        m_NavMesh = sub_0044E3F0(GetPosition(), index);
        if (m_NavMesh != 0) {
            m_Mapped = m_NavMesh->sub_00449FE0(this);
        }
    }
    if (m_TimeUntilChange <= 0.0f) {
        ChangeFromCurrentState();
    } else {
        m_TimeUntilChange -= time.m_Seconds;
    }
    unsigned int mask = 0;
    for (int i = 0; i < m_LightCount; i++) {
        mask += sub_0042A180()->sub_004AF7D0(m_Lights, i) << i;
    }
    if (mask != m_InstantiatedMask) {
        for (int i = 0; i < m_LightCount; i++) {
            sub_0042A180()->sub_004B1C20(m_Lights, i, DAT_008250B4[m_LightStates[i]]);
        }
        m_InstantiatedMask = mask;
    }
}

