// verify: python portal/verify.py reports/to_submit/pc_006376E0.cpp --va 0x006376E0 --bin pc --match '?sub_006376E0@VehicleObject@'
// bin: pc
// va: 0x006376E0
// what: Shows or hides a vehicle: hides or shows the object, turns its collision on or off, and tells the loaded vehicle.
// how: clean room, written from docs/cleanroom/SPEC-029-vehicle-object.md B.1 and LAYOUT-VehicleObject
// tool: claude-opus-5-5

class ActiveVehicleObject
{
public:
    void sub_00636DB0(bool visible);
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
    virtual void sub_006376E0(bool visible);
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
    virtual void SetCollision(bool on);

    void sub_00442D80(bool visible);    // the base's "set visible"
    bool IsVisible() const { return m_Flags & 2 ? true : false; }

    char m_pad04[0xA5 - 4];
    unsigned char m_Flags;              // +0xA5: bit 1 visible, bit 2 mission critical
    char m_padA6[0xA8 - 0xA6];
};

class VehicleObject : public GameSimObject
{
public:
    virtual void sub_006376E0(bool visible);

    ActiveVehicleObject* GetActive() const { return m_Template ? m_Active : 0; }

    bool m_Cull;                        // +0xA8
    void* m_Template;                   // +0xAC
    int m_Drugs;                        // +0xB0
    void* m_B4;                         // +0xB4
    float m_CameraDistSqr;              // +0xB8
    float m_SpawnSpeed;                 // +0xBC
    bool m_HasActive;                   // +0xC0
    ActiveVehicleObject* m_Active;      // +0xC4
};

void VehicleObject::sub_006376E0(bool visible)
{
    GameSimObject::sub_00442D80(visible);
    SetCollision(visible);
    if (ActiveVehicleObject* active = GetActive())
        active->sub_00636DB0(IsVisible());
}
