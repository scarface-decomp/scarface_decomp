// verify: python portal/verify.py reports/to_submit/pc_00637FD0.cpp --va 0x00637FD0 --bin pc --match '?sub_00637FD0@'
// bin: pc
// va: 0x00637FD0
// what: Builds the detailed (loaded) part of a vehicle, places it, puts it in the active list and tells the script.
// how: clean room, written from docs/cleanroom/SPEC-029-vehicle-object.md C.2 and LAYOUT-VehicleObject
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);     // LookUpHandle

class VehicleObject;
class GameSimObject;
class CharacterObject
{
public:
    virtual void vfunc_00();
    VehicleObject* sub_005755D0();          // the character's current vehicle
    char m_pad004[0x190 - 0x004];
    unsigned int m_LastVehicleId;           // +0x190
};
extern "C" CharacterObject* DAT_00825A78;   // the main character

class CVManager
{
public:
    void sub_004E8990(void* character);     // put to sleep
    void sub_004E89E0(void* character);     // wake
    void sub_004E8AF0(int kind, int delta);
    char m_pad[0xB4];
    class GameSet* m_ActiveVehicles;        // +0xB4
};
extern "C" CVManager* DAT_00822AF8;

class VehicleAI
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual bool SetSleeping(bool sleeping);                // slot 19
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30();
    virtual bool UpdateWhileSleeping(const float& time);    // slot 31
    virtual void vfunc_32();
    virtual int DesiredLevelOfDetail();                     // slot 33
};
class ScriptObject;

class GameSet
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void Add(void* object);         // slot 29
    virtual void Remove(void* object);      // slot 30
};

// A static script-object pointer: the object and its id.
class ScriptObjectPtr
{
public:
    GameSet* sub_004BF5D0(unsigned int id);
    GameSet* Get() { return sub_004BF5D0(m_Id); }
    void* m_Object;
    unsigned int m_Id;
};
extern "C" ScriptObjectPtr DAT_0082EA88;    // the set of targetable objects

extern "C" const char* __cdecl sub_004C0CE0(int value);     // the console's integer to text
extern "C" void __cdecl sub_00492520(void* object, int argc, const char* function, ...);

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int heap) { sub_0043C710(heap); }
    void sub_0043C710(int heap);
    ~Class_0043C730();
    int m_Previous;
};
// The allocator guard, written the same way (constructor 0x00420AB0)
class Class_00420AD0
{
public:
    Class_00420AD0(void* allocator) { sub_00420AB0(allocator); }
    void sub_00420AB0(void* allocator);
    ~Class_00420AD0();
    void* m_Allocator;
    void* m_Previous;
};
extern "C" void* __cdecl sub_004D0740();       // the engine's collision allocator

struct Matrix
{
    float m[4][4];
};

struct Vector
{
    float x, y, z;
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

struct Body
{
    char m_pad00[0x4C];
    Vector m_Velocity;                  // +0x4C
};
extern "C" Vector DAT_00831664;         // a zero vector

// The vehicle engine embedded in the active part at +0x48 (size 0x5D4).
class VehicleEngine
{
public:
    void sub_004D0BB0(const float* transform);
    void sub_004D07D0();                 // initialise
    char m_pad000[0x28];
    struct Body* m_Body;                // +0x28 (the active part's +0x70)
    char m_pad02C[0x23C - 0x2C];
    float m_Speed;                      // +0x23C
    char m_pad240[0x254 - 0x240];
    bool m_CruiseControl;               // +0x254
    char m_pad255[0x5D4 - 0x255];
};

class ActiveVehicleObject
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
    virtual void AssignAttributes();        // slot 8
    virtual void CreateInternalState();     // slot 9
    GameSimObject* GetCharacter(int role) { return (GameSimObject*)sub_00443A00(m_Characters[role]); }
    char m_pad04[0x44 - 0x04];
    bool m_EngineExists;                // +0x44
    VehicleEngine m_Engine;             // +0x48
    char m_pad61C[0x624 - 0x61C];
    unsigned int m_Characters[6];       // +0x624: script handles by role
    char m_pad63C;
    bool m_PlayerParticles;             // +0x63D
};

class GameSimObject
{
public:
    virtual void vfunc_00();
    virtual ~GameSimObject();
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
    virtual bool IsInSet(void* set);
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void SetPosition(const Vector& position);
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
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual bool IsMissionCritical();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void StateCreated();
    virtual void vfunc_65();
    virtual void EnteredVehicle(unsigned int characterId);
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual ActiveVehicleObject* MakeActivePart();
    bool sub_004444E0(int callback);     // is the script callback defined
    char m_pad04[0x0C - 0x04];
    unsigned int m_Key;                 // +0x0C: hash key
    unsigned int m_Id;                  // +0x10
    char m_pad14[0x1E - 0x14];
    bool m_Flag1E0 : 1;                 // +0x1E
    bool m_Initialised : 1;
    bool m_Flag1E2 : 1;
    bool m_Sleeping : 1;                // bit 3
    char m_pad1F[0x34 - 0x1F];
    float m_Transform[12];              // +0x34: the object's 4x4 transform; its fourth row is the position
    Vector m_Position;                  // +0x64
    float m_TransformW;                 // +0x70
    char m_pad74[0xA4 - 0x74];
    bool m_Invincible;                  // +0xA4
    bool m_ChangesPending : 1;          // +0xA5 bit 0
    bool m_Visible : 1;                 // bit 1
    bool m_MissionCritical : 1;         // bit 2
    char m_padA6[0xA8 - 0xA6];
};

class VehicleObject : public GameSimObject
{
public:

    void sub_00637FD0();
    void sub_00636760();                 // destroy the active part
    bool PlayerIsIn()
    {
        CharacterObject* player = DAT_00825A78;
        if (player == 0) return false;
        return this == player->sub_005755D0();
    }
    ActiveVehicleObject* GetActive() const { return m_Template ? m_Active : 0; }
    VehicleEngine* GetEngine() const
    {
        ActiveVehicleObject* active = GetActive();
        return active ? &active->m_Engine : 0;
    }

    bool m_Cull;                        // +0xA8
    void* m_Template;                   // +0xAC
    int m_Drugs;                        // +0xB0
    void* m_B4;                         // +0xB4
    float m_CameraDistSqr;              // +0xB8
    float m_SpawnSpeed;                 // +0xBC
    bool m_HasActive;                   // +0xC0
    ActiveVehicleObject* m_Active;      // +0xC4
    int m_VehicleType;                  // +0xC8
    class VehicleAI* m_AI;              // +0xCC
    unsigned int m_AIBehaviorId;        // +0xD0
    unsigned int m_AITaskListId;        // +0xD4
    unsigned int m_AICurrentTaskId;     // +0xD8
    unsigned int m_TargetId;            // +0xDC
    unsigned int m_Stealer;             // +0xE0: script handle
    int m_Door;                         // +0xE4
    unsigned char m_SpawnUsage;         // +0xE8
    bool m_LastDriverWasPlayer : 1;     // +0xE9 bit 0
    bool m_Abandoned : 1;
    bool m_Police : 1;
    bool m_FadingForDeletion : 1;
    bool m_CutSceneControlled : 1;
    bool m_CanBeStolen : 1;
    bool m_MeleeAttacked : 1;
    bool m_CameraFadeAsked : 1;
    bool m_CameraFadeApplied : 1;       // +0xEA bit 0
};

void VehicleObject::sub_00637FD0()
{
    Class_0043C730 heap(13);
    {
        Class_00420AD0 allocator(sub_004D0740());
        if (m_Active)
            sub_00636760();
        m_Active = MakeActivePart();
        if (m_Active) {
            m_Active->m_Engine.sub_004D0BB0(m_Transform);
            DAT_00822AF8->m_ActiveVehicles->Add(this);
            m_Active->AssignAttributes();
            m_Active->CreateInternalState();
            if (VehicleEngine* engine = GetEngine())
                engine->sub_004D07D0();
        }
    }
    if (m_Active) {
        if (sub_004444E0(2))
            sub_00492520(this, 1, "OnStateCreated");
        else
            StateCreated();
    }
}
