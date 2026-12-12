// verify: python portal/verify.py reports/to_submit/pc_005A26C0.cpp --va 0x005A26C0 --bin pc --match '?sub_005A26C0@'
// bin: pc
// va: 0x005A26C0
// what: Passes the float alpha, as a whole number, to both parts that are set.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md section 4
// tool: claude-opus-5-5

class HUDElementPart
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
    virtual void vfunc_29(unsigned char alpha);
};

class Class_005A26C0
{
public:
    void sub_005A26C0(float alpha);
    char m_pad00[0x10];
    HUDElementPart* m_Field10;      // +0x10
    HUDElementPart* m_Field14;      // +0x14
};

void Class_005A26C0::sub_005A26C0(float alpha)
{
    if (m_Field10)
        m_Field10->vfunc_29((unsigned char)alpha);
    if (m_Field14)
        m_Field14->vfunc_29((unsigned char)alpha);
}
