// verify: python portal/verify.py reports/to_submit/pc_006134E0.cpp --va 0x006134E0 --bin pc --match '?sub_006134E0@'
// bin: pc
// va: 0x006134E0
// what: True when the character is set and either of its two checks says no.
// how: clean room, written from docs/cleanroom/SPEC-056-gaze-strafe-cover-path-groups-characters-rage-sniper-and-targeting.md
// tool: claude-opus-5-5

class Class_006134E0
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
    virtual bool vfunc_20();
    bool sub_00572C30();
};

bool __cdecl sub_006134E0(Class_006134E0* c)
{
    if (!c)
        return false;
    if (!c->vfunc_20() || !c->sub_00572C30())
        return true;
    return false;
}
