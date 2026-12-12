// verify: python portal/verify.py reports/to_submit/pc_005CFAF0.cpp --va 0x005CFAF0 --bin pc --match '?sub_005CFAF0@'
// bin: pc
// va: 0x005CFAF0
// what: Passes the float alpha, as a byte, to the parts at +0x74 and +0xA0 when they are set.
// how: clean room, written from docs/cleanroom/SPEC-051-hud-members-weapons-timer-trackables-and-dialogs.md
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

class Class_005CFAF0
{
public:
    void sub_005CFAF0(float alpha);
    char m_pad00[0x10];
    char m_pad10[0x74 - 0x10];
    HUDElementPart* m_Field74;      // +0x74
    char m_pad78[0xA0 - 0x78];
    HUDElementPart* m_FieldA0;      // +0xA0
};

void Class_005CFAF0::sub_005CFAF0(float alpha)
{
    if (m_Field74)
        m_Field74->vfunc_29((unsigned char)alpha);
    if (m_FieldA0)
        m_FieldA0->vfunc_29((unsigned char)alpha);
}
