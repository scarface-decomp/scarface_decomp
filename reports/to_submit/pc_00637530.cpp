// verify: python portal/verify.py reports/to_submit/pc_00637530.cpp --va 0x00637530 --bin pc --match '?sub_00637530@'
// bin: pc
// va: 0x00637530
// what: Whether a vehicle cannot be hurt: true while the player is inside and is invincible, else its own setting.
// how: clean room, written from docs/cleanroom/SPEC-029-vehicle-object.md B.7 and LAYOUT-VehicleObject
// tool: claude-opus-5-5

class VehicleObject;
class CharacterObject
{
public:
    virtual void vfunc_00();
    VehicleObject* sub_005755D0();          // the character's current vehicle
};
extern "C" CharacterObject* DAT_00825A78;   // the main character

struct Vector
{
    float x, y, z;
};

// The vehicle engine embedded in the active part at +0x48 (size 0x5D4).
class VehicleEngine
{
public:

    char m_pad000[0x23C];
    float m_Speed;                      // +0x23C
    char m_pad240[0x254 - 0x240];
    bool m_CruiseControl;               // +0x254
    char m_pad255[0x5D4 - 0x255];
};

class ActiveVehicleObject
{
public:
    virtual void vfunc_00();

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
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual bool sub_00637530();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    bool IsInvincibleBase() const { return m_Invincible != 0; }
    char m_pad04[0x0C - 0x04];
    unsigned int m_Key;                 // +0x0C: hash key
    unsigned int m_Id;                  // +0x10
    char m_pad14[0x1E - 0x14];
    unsigned char m_Flags1E;            // +0x1E: bit 3 sleeping
    char m_pad1F[0x34 - 0x1F];
    float m_Transform[12];              // +0x34: the object's 4x4 transform; its fourth row is the position
    Vector m_Position;                  // +0x64
    float m_TransformW;                 // +0x70
    char m_pad74[0xA4 - 0x74];
    bool m_Invincible;                  // +0xA4
    unsigned char m_FlagsA5;            // +0xA5: bit 1 visible, bit 2 mission critical
    char m_padA6[0xA8 - 0xA6];
};

class VehicleObject : public GameSimObject
{
public:
    virtual bool sub_00637530();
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

bool VehicleObject::sub_00637530()
{
    if (PlayerIsIn() && ((GameSimObject*)DAT_00825A78)->sub_00637530())
        return true;
    return GameSimObject::IsInvincibleBase();
}
