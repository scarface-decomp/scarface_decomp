// verify: python portal/verify.py reports/to_submit/pc_005A2720.cpp --va 0x005A2720 --bin pc --match '?sub_005A2720@'
// bin: pc
// va: 0x005A2720
// what: When the part at +0x14 is set, passes it the float argument as a whole number through its slot 29.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

class Class_005A2720_Part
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
    virtual void vfunc_29(unsigned char value);
};

class Class_005A2720
{
public:
    void sub_005A2720(float value);
    char m_pad00[0x14];
    Class_005A2720_Part* m_Field14;
};

void Class_005A2720::sub_005A2720(float value)
{
    if (m_Field14)
        m_Field14->vfunc_29((unsigned char)value);
}
