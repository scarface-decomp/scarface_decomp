// verify: python portal/verify.py reports/to_submit/pc_00559130.cpp --va 0x00559130 --bin pc --match '?sub_00559130@'
// bin: pc
// va: 0x00559130
// what: Takes a word from the given object (0 when there is none), then hands on to slot 37.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md
// tool: claude-opus-5-5

class Class_00559130_Arg
{
public:
    char m_pad00[0x10];
    int m_Field10;
};

class WheeledVehicleObject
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
    virtual int vfunc_37();
    int sub_00559130(Class_00559130_Arg* object);
    char m_pad04[0x20 - 0x04];
    int m_Field20;              // +0x20
};

int WheeledVehicleObject::sub_00559130(Class_00559130_Arg* object)
{
    if (object)
        m_Field20 = object->m_Field10;
    else
        m_Field20 = 0;
    return vfunc_37();
}
