// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericVehicleCamera.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 9 functions matched (88.89%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_00 (0x00566890, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericVehicleCamera::vfunc_00 (0x00566890, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00825598[];

class GenericVehicleCamera
{
public:
    virtual void* vfunc_00();
};

void* GenericVehicleCamera::vfunc_00()
{
    return DAT_00825598;
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_43 (0x00566900, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericVehicleCamera::vfunc_43 (0x00157F80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00566900
// what: Vehicle camera: stores two angles read from the given matrix.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" double __cdecl sub_00561FF0(...);
extern "C" double __cdecl sub_00562040(...);

extern "C" void __fastcall sub_00566900(char* value, int unused, int value2)
{
    *(float*)((char*)(int)value + 0xe0) = (float)(double)sub_00561FF0((unsigned int)value2);
    *(float*)((char*)(int)value + 0xe4) = (float)(double)sub_00562040((unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_44 (0x00566930, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns a copy of the three-number vector at +0x14C.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00566930.cpp --va 0x00566930 --bin pc --match 'vfunc_44@GenericVehicleCamera@@|vfunc_44@GenericVehicleCamera@'
// bin: pc
// va: 0x00566930
// what: Returns a copy of the three-number vector at +0x14C.
// how: twin
// unit: byte twin of xb 0x00157FB0 (GenericVehicleCamera::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_00566930 { float x, y, z; };

class Class_00566930
{
public:
    Vector_00566930 sub_00566930();
    char m_pad00[0x14C];
    Vector_00566930 m_Field14C; // +0x14C
};

Vector_00566930 Class_00566930::sub_00566930()
{
    return m_Field14C;
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_01 (0x00566A20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericVehicleCamera::vfunc_01 (0x00566A20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005668A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericVehicleCamera
{
public:
    virtual void vfunc_00();
    virtual GenericVehicleCamera* vfunc_01(int a1);
};

GenericVehicleCamera* GenericVehicleCamera::vfunc_01(int a1)
{
    sub_005668A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_42 (0x00566C90, 125 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00566C90
// verify: --match 'vfunc_42@GenericVehicleCamera@'
// what: GenericVehicleCamera's collision targets: one, just above the roof of the object it is snapped to.
// tool: Claude Opus 5.5
// Written from SPEC-025 (docs/cleanroom) and the game's own code.

#include <math.h>

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void Clear() { z = 0.0f; y = 0.0f; x = 0.0f; }
};
inline float Abs(float value) { return (float)fabs(value); }
inline float DegreesToRadians(float degrees) { return degrees * 3.14159265f / 180.0f; }
}

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

class ScriptObject
{
public:
    virtual ~ScriptObject();
};

ScriptObject* __cdecl sub_00443A30(unsigned int id, int a2 = 0);       // find a script object by id

// The engine's find template.
template <class T> inline T* FindAs(unsigned int id)
{
    ScriptObject* object = sub_00443A30(id);
    return dynamic_cast<T*>(object);
}

class Class_CategoryProperties;
class Class_CameraProperties
{
public:
    char m_Pad00[0x3C];
    unsigned int m_Category;        // +0x3C: script handle
};

// A script-object pointer to camera properties.
class Class_CameraPointer
{
public:
    operator Class_CameraProperties*() const { return (Class_CameraProperties*)sub_00443A00(m_Handle); }
    bool sub_00566960() const;      // operator!
    bool operator!() const { return sub_00566960(); }
    unsigned int m_Handle;
};

struct Class_VehicleTemplate
{
    char m_Pad00[0xA4];
    Class_CameraPointer m_Cameras[3];   // +0xA4
    Class_CameraPointer m_Combat;       // +0xB0
};

struct Class_BlockAttributes
{
    float m_Front;          // +0x00
    float m_Rear;           // +0x04
    int m_Field08;
    float m_BaseDepth;      // +0x0C
    float m_TotalHeight;    // +0x10
};

class Class_VehicleEngine
{
public:
    const Class_BlockAttributes* sub_004D0B10();        // the block attributes
};

class Class_ActiveVehicle
{
public:
    Class_VehicleEngine* GetEngine() { return &m_Engine; }
    char m_Pad00[0x48];
    Class_VehicleEngine m_Engine;   // +0x48
};

class GameObject : public ScriptObject
{
public:
    char m_Pad04[0x60];
    math::Vector m_Position;    // +0x64
};

class GameSimObject : public GameObject
{
};

class VehicleObject : public GameSimObject
{
public:
    Class_ActiveVehicle* sub_00636650();        // the active object
    Class_VehicleTemplate* GetTemplate() const { return m_Template; }
    char m_Pad70[0x3C];
    Class_VehicleTemplate* m_Template;      // +0xAC
};

class BoatObject : public VehicleObject {};
class WheeledVehicleObject : public VehicleObject {};
class AirplaneObject : public VehicleObject {};

VehicleObject* __cdecl sub_00516360(unsigned int id, int a2 = 0);      // find as VehicleObject (out of line)

class CharacterObject
{
public:
    void* sub_00575CE0();       // the weapon
    static CharacterObject* GetMainCharacter() { return DAT_00825A78; }
    static CharacterObject* DAT_00825A78;
};

class OptionManager
{
public:
    static bool __cdecl sub_00448360();     // invert X
    static bool __cdecl sub_00448390();     // invert Y
};

struct Class_TunableData
{
    Class_CameraProperties* m_Camera;           // +0
    Class_CategoryProperties* m_Category;       // +4
};

class CameraObject : public ScriptObject
{
public:
    CameraObject(const char* name, int allocator);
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(unsigned int id);
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual int vfunc_42(math::Vector* targets);
    virtual void vfunc_43();
    virtual void vfunc_44();
    char m_Pad04[0xC];
    unsigned int m_Id;      // +0x10
    char m_Pad14[0x6C];
    int m_CameraType;       // +0x80
    char m_Pad84[0x28];
};

class GenericVehicleCamera : public CameraObject
{
public:
    GenericVehicleCamera(const char* name = 0, int allocator = 0);
    bool sub_00566A40(VehicleObject* vehicle, Class_TunableData* out);
    void sub_00566D40();
    void sub_00566B90();        // reset the position
    bool sub_00566FF0(float& horizontal, float& vertical, float step);
    virtual void vfunc_39(unsigned int id);
    virtual int vfunc_42(math::Vector* targets);
    float m_RightX;                     // +0xAC
    float m_RightY;                     // +0xB0
    bool m_Forward;                     // +0xB4
    bool m_Reverse;
    bool m_LookBack;
    bool m_SwitchCamera;
    float m_LockForwardSpeed;           // +0xB8
    float m_FollowForwardTime;          // +0xBC
    float m_FollowMinimumSpeed;         // +0xC0
    float m_MaxHeight;                  // +0xC4
    float m_Pitch;                      // +0xC8
    float m_Distance;                   // +0xCC
    float m_OffsetY;                    // +0xD0
    float m_PivotShift;                 // +0xD4
    float m_RollFactor;                 // +0xD8
    int m_CameraIndex;                  // +0xDC
    float m_PolarH;                     // +0xE0
    float m_PolarV;                     // +0xE4
    float m_LastPolarH;                 // +0xE8
    float m_LastPolarV;                 // +0xEC
    float m_SpeedH;                     // +0xF0
    float m_SpeedV;                     // +0xF4
    float m_LastHeading;                // +0xF8
    float m_SlowPitch;                  // +0xFC
    float m_SmoothedFOV;                // +0x100
    unsigned int m_SnapId;              // +0x104
    int m_VehicleType;                  // +0x108
    math::Vector m_SnapVelocity;        // +0x10C
    math::Vector m_SnapAcceleration;    // +0x118
    float m_RoofHeight;                 // +0x124
    float m_CentreHeight;               // +0x128
    float m_FrontDistance;              // +0x12C
    float m_RearDistance;               // +0x130
    math::Vector m_LastPosition;        // +0x134
    math::Vector m_LastDirection;       // +0x140
    math::Vector m_SavedTarget;         // +0x14C
    float m_LastRoll;                   // +0x158
    float m_LastZoom;                   // +0x15C
    float m_ForwardHoldTime;            // +0x160
    bool m_Reset;                       // +0x164
    bool m_LastLookBack;                // +0x165
    bool m_LastSwitchCamera;            // +0x166
    bool m_AimHold;                     // +0x167
    bool m_BackingUp;                   // +0x168
    bool m_TargetIsHelicopter;          // +0x169
    GameSimObject* m_Target;            // +0x16C
    bool m_UseFakeStick;                // +0x170
    float m_FakeStickX;                 // +0x174
    float m_FakeStickY;                 // +0x178
    bool m_UseStatic;                   // +0x17C
    int m_StaticLocator;                // +0x180
    math::Vector m_StaticOffset;        // +0x184
    bool m_UseStaticTarget;             // +0x190
    math::Vector m_StaticTarget;        // +0x194
};

int GenericVehicleCamera::vfunc_42(math::Vector* targets)
{
    GameObject* snap = FindAs<GameObject>(m_SnapId);
    if (!snap) {
        return 0;
    }
    math::Vector target = snap->m_Position;
    target.y += m_RoofHeight + 0.5f;
    targets[0] = target;
    return 1;
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_04 (0x00566D10, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00566D10.cpp --va 0x00566D10 --bin pc --match 'vfunc_04@GenericVehicleCamera@@|vfunc_04@GenericVehicleCamera@'
// bin: pc
// va: 0x00566D10
// unit: byte twin of xb 0x001586B0 (GenericVehicleCamera::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GenericVehicleCamera::vfunc_04 (0x001586B0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00561540(int);

class GenericVehicleCamera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int);
    void sub_00566B90();
    char m_pad04[0x100];
    int m_Field104; // +0x104
};

void GenericVehicleCamera::vfunc_04(int a1)
{
    sub_00561540(a1);
    vfunc_39(m_Field104);
    sub_00566B90();
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_39 (0x00566E30, 421 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00566E30
// verify: --match 'vfunc_39@GenericVehicleCamera@'
// what: GenericVehicleCamera snaps to an object: a new vehicle resets the smoothing, takes its type and its
// what: block dimensions, and the camera index falls back to 0 when the vehicle lacks that camera; then the position resets.
// tool: Claude Opus 5.5
// Written from SPEC-025 (docs/cleanroom) and the game's own code.

#include <math.h>

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void Clear() { z = 0.0f; y = 0.0f; x = 0.0f; }
};
inline float Abs(float value) { return (float)fabs(value); }
inline float DegreesToRadians(float degrees) { return degrees * 3.14159265f / 180.0f; }
}

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

class ScriptObject
{
public:
    virtual ~ScriptObject();
};

ScriptObject* __cdecl sub_00443A30(unsigned int id, int a2 = 0);       // find a script object by id

// The engine's find template.
template <class T> inline T* FindAs(unsigned int id)
{
    ScriptObject* object = sub_00443A30(id);
    return dynamic_cast<T*>(object);
}

class Class_CategoryProperties;
class Class_CameraProperties
{
public:
    char m_Pad00[0x3C];
    unsigned int m_Category;        // +0x3C: script handle
};

// A script-object pointer to camera properties.
class Class_CameraPointer
{
public:
    operator Class_CameraProperties*() const { return (Class_CameraProperties*)sub_00443A00(m_Handle); }
    bool sub_00566960() const;      // operator!
    bool operator!() const { return sub_00566960(); }
    unsigned int m_Handle;
};

struct Class_VehicleTemplate
{
    char m_Pad00[0xA4];
    Class_CameraPointer m_Cameras[3];   // +0xA4
    Class_CameraPointer m_Combat;       // +0xB0
};

struct Class_BlockAttributes
{
    float m_Front;          // +0x00
    float m_Rear;           // +0x04
    int m_Field08;
    float m_BaseDepth;      // +0x0C
    float m_TotalHeight;    // +0x10
};

class Class_VehicleEngine
{
public:
    const Class_BlockAttributes* sub_004D0B10();        // the block attributes
};

class Class_ActiveVehicle
{
public:
    Class_VehicleEngine* GetEngine() { return &m_Engine; }
    char m_Pad00[0x48];
    Class_VehicleEngine m_Engine;   // +0x48
};

class GameObject : public ScriptObject
{
public:
    char m_Pad04[0x60];
    math::Vector m_Position;    // +0x64
};

class GameSimObject : public GameObject
{
};

class VehicleObject : public GameSimObject
{
public:
    Class_ActiveVehicle* sub_00636650();        // the active object
    Class_VehicleTemplate* GetTemplate() const { return m_Template; }
    char m_Pad70[0x3C];
    Class_VehicleTemplate* m_Template;      // +0xAC
};

class BoatObject : public VehicleObject {};
class WheeledVehicleObject : public VehicleObject {};
class AirplaneObject : public VehicleObject {};

VehicleObject* __cdecl sub_00516360(unsigned int id, int a2 = 0);      // find as VehicleObject (out of line)

class CharacterObject
{
public:
    void* sub_00575CE0();       // the weapon
    static CharacterObject* GetMainCharacter() { return DAT_00825A78; }
    static CharacterObject* DAT_00825A78;
};

class OptionManager
{
public:
    static bool __cdecl sub_00448360();     // invert X
    static bool __cdecl sub_00448390();     // invert Y
};

struct Class_TunableData
{
    Class_CameraProperties* m_Camera;           // +0
    Class_CategoryProperties* m_Category;       // +4
};

class CameraObject : public ScriptObject
{
public:
    CameraObject(const char* name, int allocator);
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(unsigned int id);
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual int vfunc_42(math::Vector* targets);
    virtual void vfunc_43();
    virtual void vfunc_44();
    char m_Pad04[0xC];
    unsigned int m_Id;      // +0x10
    char m_Pad14[0x6C];
    int m_CameraType;       // +0x80
    char m_Pad84[0x28];
};

class GenericVehicleCamera : public CameraObject
{
public:
    GenericVehicleCamera(const char* name = 0, int allocator = 0);
    bool sub_00566A40(VehicleObject* vehicle, Class_TunableData* out);
    void sub_00566D40();
    void sub_00566B90();        // reset the position
    bool sub_00566FF0(float& horizontal, float& vertical, float step);
    virtual void vfunc_39(unsigned int id);
    virtual int vfunc_42(math::Vector* targets);
    float m_RightX;                     // +0xAC
    float m_RightY;                     // +0xB0
    bool m_Forward;                     // +0xB4
    bool m_Reverse;
    bool m_LookBack;
    bool m_SwitchCamera;
    float m_LockForwardSpeed;           // +0xB8
    float m_FollowForwardTime;          // +0xBC
    float m_FollowMinimumSpeed;         // +0xC0
    float m_MaxHeight;                  // +0xC4
    float m_Pitch;                      // +0xC8
    float m_Distance;                   // +0xCC
    float m_OffsetY;                    // +0xD0
    float m_PivotShift;                 // +0xD4
    float m_RollFactor;                 // +0xD8
    int m_CameraIndex;                  // +0xDC
    float m_PolarH;                     // +0xE0
    float m_PolarV;                     // +0xE4
    float m_LastPolarH;                 // +0xE8
    float m_LastPolarV;                 // +0xEC
    float m_SpeedH;                     // +0xF0
    float m_SpeedV;                     // +0xF4
    float m_LastHeading;                // +0xF8
    float m_SlowPitch;                  // +0xFC
    float m_SmoothedFOV;                // +0x100
    unsigned int m_SnapId;              // +0x104
    int m_VehicleType;                  // +0x108
    math::Vector m_SnapVelocity;        // +0x10C
    math::Vector m_SnapAcceleration;    // +0x118
    float m_RoofHeight;                 // +0x124
    float m_CentreHeight;               // +0x128
    float m_FrontDistance;              // +0x12C
    float m_RearDistance;               // +0x130
    math::Vector m_LastPosition;        // +0x134
    math::Vector m_LastDirection;       // +0x140
    math::Vector m_SavedTarget;         // +0x14C
    float m_LastRoll;                   // +0x158
    float m_LastZoom;                   // +0x15C
    float m_ForwardHoldTime;            // +0x160
    bool m_Reset;                       // +0x164
    bool m_LastLookBack;                // +0x165
    bool m_LastSwitchCamera;            // +0x166
    bool m_AimHold;                     // +0x167
    bool m_BackingUp;                   // +0x168
    bool m_TargetIsHelicopter;          // +0x169
    GameSimObject* m_Target;            // +0x16C
    bool m_UseFakeStick;                // +0x170
    float m_FakeStickX;                 // +0x174
    float m_FakeStickY;                 // +0x178
    bool m_UseStatic;                   // +0x17C
    int m_StaticLocator;                // +0x180
    math::Vector m_StaticOffset;        // +0x184
    bool m_UseStaticTarget;             // +0x190
    math::Vector m_StaticTarget;        // +0x194
};

void GenericVehicleCamera::vfunc_39(unsigned int id)
{
    ScriptObject* object = (ScriptObject*)sub_00443A00(id);
    GameObject* gameObject = dynamic_cast<GameObject*>(object);
    if (object && id != m_Id && gameObject) {
        if (m_SnapId != id) {
            m_SnapId = id;
            m_SnapVelocity.Clear();
            m_SnapAcceleration.Clear();
            m_Reset = true;
            m_VehicleType = 0;
            m_RoofHeight = 0.0f;
            m_CentreHeight = 0.0f;
            m_FrontDistance = 0.0f;
            m_RearDistance = 0.0f;
            VehicleObject* vehicle = sub_00516360(id);
            if (vehicle) {
                if (dynamic_cast<BoatObject*>(vehicle)) {
                    m_VehicleType = 1;
                } else if (dynamic_cast<WheeledVehicleObject*>(vehicle)) {
                    m_VehicleType = 2;
                } else if (dynamic_cast<AirplaneObject*>(vehicle)) {
                    m_VehicleType = 3;
                }
                Class_ActiveVehicle* active = vehicle->sub_00636650();
                Class_VehicleEngine* engine = active->GetEngine();
                if (engine) {
                    const Class_BlockAttributes* attributes = engine->sub_004D0B10();
                    if (attributes) {
                        m_RoofHeight = attributes->m_TotalHeight - attributes->m_BaseDepth;
                        m_CentreHeight = 0.5f * attributes->m_TotalHeight - attributes->m_BaseDepth;
                        m_FrontDistance = attributes->m_Front;
                        m_RearDistance = attributes->m_Rear;
                    }
                }
                Class_VehicleTemplate* vehicleTemplate = vehicle->GetTemplate();
                if (!vehicleTemplate || !vehicleTemplate->m_Cameras[m_CameraIndex]) {
                    m_CameraIndex = 0;
                }
            }
            sub_00566B90();
        }
    } else {
        m_SnapId = 0;
    }
}

// ============================================================================
// [VERIFIED] GenericVehicleCamera::vfunc_40 (0x00566FE0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericVehicleCamera::vfunc_40 (0x00566FE0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00566B90(void);

class GenericVehicleCamera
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
};

void GenericVehicleCamera::vfunc_40()
{
    sub_00566B90();
}

