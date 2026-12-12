// verify: python portal/verify.py reports/to_submit/pc_005E2620.cpp --va 0x005E2620 --bin pc --match '?sub_005E2620@PauseMenuPageControllerConfig@@'
// bin: pc
// va: 0x005E2620
// what: Leaving the controller set-up page: turns the controller-config key map off and hands on to the page.
// how: clean room, written from docs/cleanroom/SPEC-048-pause-menu-pages-and-items.md section 4
// tool: claude-opus-5-5

struct Con
{
    static void __cdecl evaluate(const char* text, int a2, int a3, int a4, int a5);
};

class PauseMenuPage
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
    virtual bool sub_005E2620(int element);
    bool DeactivateElement(int element);
};

class PauseMenuPageControllerConfig : public PauseMenuPage
{
public:
    virtual bool sub_005E2620(int element);
};

bool PauseMenuPageControllerConfig::sub_005E2620(int element)
{
    Con::evaluate("SetConfigControllerConfigActionMap( false );", 0, 0, 0, -1);
    return DeactivateElement(element) ? true : false;
}
