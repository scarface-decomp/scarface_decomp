// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleTemplate::vfunc_00 (0x0062D210, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleTemplate::vfunc_00 (0x0062D210, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DCC4[];

class VehicleTemplate
{
public:
    virtual void* vfunc_00();
};

void* VehicleTemplate::vfunc_00()
{
    return DAT_0082DCC4;
}

// ============================================================================
// [VERIFIED] VehicleTemplate::vfunc_01 (0x0062D850, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleTemplate::vfunc_01 (0x0062D850, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D1B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleTemplate
{
public:
    virtual void vfunc_00();
    virtual VehicleTemplate* vfunc_01(int a1);
};

VehicleTemplate* VehicleTemplate::vfunc_01(int a1)
{
    sub_0062D1B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleTemplate::vfunc_04 (0x0062E510, 1011 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Resolves a vehicle template named parts (art, physics, damage, cameras, zones, spray, AI tuneables) into handles and attribute pointers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062E510.cpp --va 0x0062E510 --bin pc --match '?sub_0062E510@VehicleTemplate@@'
// bin: pc
// va: 0x0062E510
// what: Resolves a vehicle template named parts (art, physics, damage, cameras, zones, spray, AI tuneables) into handles and attribute pointers.
// how: clean room, written from docs/cleanroom/SPEC-066-vehicle-template-resolve-parts-near-miss-0x0062E510.md
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);      // LookUpHandle

class ScriptObject
{
public:
    virtual ~ScriptObject();
    void sub_004444D0(bool onInit);     // the parent's "apply changes"
};
ScriptObject* __cdecl FindObject(const char* name, int a2);
ScriptObject* __cdecl sub_004447B0(unsigned int key);           // find by string-table key

// A script handle. Assigning a pointer stores the object's handle (0x004BF5B0).
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    unsigned int m_Handle;
};

// A typed script-object pointer kept as a handle.
template <class T> class ScriptPtr : public Class_004BF5B0
{
public:
    ScriptPtr& operator=(T* object) { sub_004BF5B0(object); return *this; }
    operator T*() const { return (T*)sub_00443A00(m_Handle); }
    T* operator->() const { return (T*)sub_00443A00(m_Handle); }
};

// The debug check after a successful find; its assertion is compiled out.
inline void CheckFound(const ScriptObject* object, const char* name, const char* label)
{
}

// Find an object by name or by key and cast it to T.
template <class T> inline T* FindAndCast(const char* name)
{
    ScriptObject* object = FindObject(name, 0);
    return dynamic_cast<T*>(object);
}
template <class T> inline T* FindAndCast(unsigned int key)
{
    ScriptObject* object = sub_004447B0(key);
    return dynamic_cast<T*>(object);
}

// Look up a named object of type T (helper A, and A'' which is the same code in this build).
template <class T> static void LookUp(const char* name, ScriptPtr<T>& ref, const char* label)
{
    ref = 0;
    if (name && *name) {
        ref = FindAndCast<T>(name);
        CheckFound(ref, name, label);
    }
}

// Look up an object of type T by string-table key (helper A').
template <class T> static void LookUpKey(unsigned int key, ScriptPtr<T>& ref, const char* label)
{
    ref = 0;
    if (key) {
        ref = FindAndCast<T>(key);
        CheckFound(ref, (const char*)0, label);
    }
}

struct PhysicsAttributes { int m_Field00; };
struct DamageAttributes { int m_Field00; };
struct SprayAttributes { int m_Field00; };
struct ArtAttributes { int m_Field00; };
struct ConnectionAttributes { int m_Field00; };
struct PropagationGraph { int m_Field00; };
struct ZoneEffectAttributes { int m_Field00; };

class VehiclePhysicsTemplate : public ScriptObject
{
public:
    char m_pad04[0x24 - 0x04];
    PhysicsAttributes m_Attributes;     // +0x24
};
class VehicleCharacterEntryTemplate : public ScriptObject {};
class VehicleCameraProperties : public ScriptObject {};
class VehicleAITuneablesTemplate : public ScriptObject {};
class VehicleDamageProperties : public ScriptObject {};
class VehicleZoneDamagePropertiesCollection : public ScriptObject {};
class DamageTransmissionProperties : public ScriptObject {};
class DamagePropagationProperties : public ScriptObject {};
class ZoneEffectProperties : public ScriptObject {};
class WaterSprayProperties : public ScriptObject {};

struct ZoneCollisionAttributes
{
    ConnectionAttributes* m_Connections;    // +0x00
    PropagationGraph* m_Propagation;        // +0x04
    char m_pad08[0x354 - 0x08];
    ZoneEffectAttributes* m_ZoneEffects;    // +0x354
};

class ZoneMeshProperties : public ScriptObject
{
public:
    void sub_0062C500(VehicleZoneDamagePropertiesCollection* collection);
    char m_pad04[0x28 - 0x04];
    ZoneCollisionAttributes m_Collision;    // +0x28
};

struct VehicleAttributes
{
    ArtAttributes* m_Art;               // +0x40
    DamageAttributes* m_Damage;         // +0x44
    PhysicsAttributes* m_PlayerPhysics; // +0x48
    PhysicsAttributes* m_AIPhysics;     // +0x4C
    SprayAttributes* m_Spray;           // +0x50
};

struct LocatorAttributes
{
    void sub_004CEB90(VehicleAttributes* attributes);   // refresh the joint indices
    int m_Field00;
    void* m_Exhaust;                    // +0x04
    void* m_Spray;                      // +0x08
};
struct ArtModelAttributes
{
    char m_pad00[0x88];
    LocatorAttributes m_Locators;       // +0x88
};

class VehicleArtTemplate : public ScriptObject
{
public:
    char m_pad04[0x34 - 0x04];
    ArtModelAttributes m_Model;         // +0x34
    char m_padC8[0xF8 - 0xC8];
    ScriptPtr<ZoneMeshProperties> m_ZoneMesh;   // +0xF8
};

// The properties look-ups that also set an attributes pointer (helper B, one function per pair of types).
bool __cdecl sub_0062DAE0(const char* name, ScriptPtr<VehicleArtTemplate>& ref, ArtAttributes*& attributes, const char* label);
bool __cdecl sub_0062DB60(const char* name, ScriptPtr<VehicleDamageProperties>& ref, DamageAttributes*& attributes, const char* label);
bool __cdecl sub_0062DBE0(const char* name, ScriptPtr<DamageTransmissionProperties>& ref, ConnectionAttributes*& attributes, const char* label);
bool __cdecl sub_0062DC60(const char* name, ScriptPtr<DamagePropagationProperties>& ref, PropagationGraph*& attributes, const char* label);
bool __cdecl sub_0062DCE0(const char* name, ScriptPtr<ZoneEffectProperties>& ref, ZoneEffectAttributes*& attributes, const char* label);
bool __cdecl sub_0062DD60(const char* name, ScriptPtr<WaterSprayProperties>& ref, SprayAttributes*& attributes, const char* label);

class VehicleTemplate : public ScriptObject
{
public:
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void sub_0062E510(bool onInit);

    void RefreshArtLinks()
    {
        if (m_ArtTemplate) {
            ArtModelAttributes& model = m_ArtTemplate->m_Model;
            model.m_Locators.m_Exhaust = &m_ExhaustLocator;
            model.m_Locators.m_Spray = &m_SprayLocator;
            model.m_Locators.sub_004CEB90(&m_Attributes);
        }
    }

    char m_pad04[0x40 - 0x04];
    VehicleAttributes m_Attributes;                         // +0x40
    const char* m_ArtTemplateName;                          // +0x54
    const char* m_PlayerPhysicsName;                        // +0x58
    const char* m_AIPhysicsName;                            // +0x5C
    const char* m_DamageName;                               // +0x60
    const char* m_CharacterEntryName;                       // +0x64
    unsigned int m_CameraKeys[3];                           // +0x68
    unsigned int m_CombatCameraKey;                         // +0x74
    const char* m_TransmissionName;                         // +0x78
    const char* m_PropagationName;                          // +0x7C
    const char* m_ZoneDamageName;                           // +0x80
    const char* m_ZoneEffectName;                           // +0x84
    const char* m_WaterSprayName;                           // +0x88
    const char* m_AITuneablesName;                          // +0x8C
    ScriptPtr<VehicleArtTemplate> m_ArtTemplate;            // +0x90
    ScriptPtr<VehiclePhysicsTemplate> m_PlayerPhysics;      // +0x94
    ScriptPtr<VehiclePhysicsTemplate> m_AIPhysics;          // +0x98
    ScriptPtr<VehicleDamageProperties> m_Damage;            // +0x9C
    ScriptPtr<VehicleCharacterEntryTemplate> m_CharacterEntry;  // +0xA0
    ScriptPtr<VehicleCameraProperties> m_Cameras[3];        // +0xA4
    ScriptPtr<VehicleCameraProperties> m_CombatCamera;      // +0xB0
    ScriptPtr<DamageTransmissionProperties> m_Transmission; // +0xB4
    ScriptPtr<DamagePropagationProperties> m_Propagation;   // +0xB8
    ScriptPtr<VehicleZoneDamagePropertiesCollection> m_ZoneDamage;  // +0xBC
    ScriptPtr<ZoneEffectProperties> m_ZoneEffect;           // +0xC0
    ScriptPtr<WaterSprayProperties> m_WaterSpray;           // +0xC4
    ScriptPtr<VehicleAITuneablesTemplate> m_AITuneables;    // +0xC8
    char m_padCC[0xD8 - 0xCC];
    char m_ExhaustLocator[0x0C];                            // +0xD8
    char m_SprayLocator[0x0C];                              // +0xE4
};

void VehicleTemplate::sub_0062E510(bool onInit)
{
    ScriptObject::sub_004444D0(onInit);
    sub_0062DAE0(m_ArtTemplateName, m_ArtTemplate, m_Attributes.m_Art, "vehicle art template");
    LookUp(m_PlayerPhysicsName, m_PlayerPhysics, "player physics template");
    LookUp(m_AIPhysicsName, m_AIPhysics, "AI physics template");
    if (!m_AIPhysicsName)
        m_AIPhysics = (VehiclePhysicsTemplate*)m_PlayerPhysics;
    m_Attributes.m_PlayerPhysics = m_PlayerPhysics ? &m_PlayerPhysics->m_Attributes : 0;
    m_Attributes.m_AIPhysics = m_AIPhysics ? &m_AIPhysics->m_Attributes : 0;
    sub_0062DB60(m_DamageName, m_Damage, m_Attributes.m_Damage, "vehicle damage properties");
    LookUp(m_CharacterEntryName, m_CharacterEntry, "character entry template");
    for (int i = 0; i < 3; i++)
        LookUpKey(m_CameraKeys[i], m_Cameras[i], "vehicle camera");
    LookUpKey(m_CombatCameraKey, m_CombatCamera, "combat camera");
    LookUp(m_ZoneDamageName, m_ZoneDamage, "zone damage collection");
    if (m_ArtTemplate) {
        ZoneMeshProperties* zone = m_ArtTemplate->m_ZoneMesh;
        if (zone) {
            sub_0062DBE0(m_TransmissionName, m_Transmission, zone->m_Collision.m_Connections, "damage transmission properties");
            sub_0062DC60(m_PropagationName, m_Propagation, zone->m_Collision.m_Propagation, "damage propagation properties");
            sub_0062DCE0(m_ZoneEffectName, m_ZoneEffect, zone->m_Collision.m_ZoneEffects, "zone effect properties");
            if (m_ZoneDamage)
                zone->sub_0062C500(m_ZoneDamage);
        }
    }
    sub_0062DD60(m_WaterSprayName, m_WaterSpray, m_Attributes.m_Spray, "vehicle-specific water-spray attributes");
    LookUp(m_AITuneablesName, m_AITuneables, "AI tuneables template");
    RefreshArtLinks();
}

