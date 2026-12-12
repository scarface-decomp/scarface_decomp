// verify: python portal/verify.py reports/to_submit/pc_005D0830.cpp --va 0x005D0830 --bin pc --match '??0InvMenuItem@InvSelectionHUD@@'
// bin: pc
// va: 0x005D0830
// what: Makes an inventory menu item with its animation.
// how: clean room, written from docs/cleanroom/SPEC-058-hud-relinks-constructors-menu-items-and-pause-checks.md section 2
// tool: claude-opus-5-5

typedef unsigned int size_t;
void* __cdecl AllocateInHeap(size_t size, int heap);
inline void* operator new(size_t size, int heap) { return AllocateInHeap(size, heap); }

class Class_005DBED0
{
public:
    Class_005DBED0(int a1, int a2);
    void sub_004073F0();
    void sub_005DBE20(int a1, int a2);
    char m_pad[0x18];
};

class Class_004C0380
{
public:
    void sub_004C0380(Class_005DBED0* animation);
};

class MenuText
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

// GenericMenuItem, named for its constructor and destructor addresses.
class Class_005C4520_and_005C4910
{
public:
    Class_005C4520_and_005C4910(int a1);
    virtual ~Class_005C4520_and_005C4910();
    int m_Field04;
    Class_005DBED0* m_Field08;      // +0x08
    Class_004C0380 m_Field0C;       // +0x0C
    char m_pad0D[0x30 - 0x0D];
    MenuText* m_Field30;            // +0x30
};

namespace InvSelectionHUD
{
    class InvMenuItem : public Class_005C4520_and_005C4910
    {
    public:
        InvMenuItem(int a, int b);
        virtual ~InvMenuItem();
        int m_Field34;
    };
}

InvSelectionHUD::InvMenuItem::InvMenuItem(int a, int b)
    : Class_005C4520_and_005C4910(a), m_Field34(b)
{
    m_Field08 = new (0x16) Class_005DBED0(1, 0x16);
    m_Field08->sub_004073F0();
    m_Field08->sub_005DBE20(m_Field34, 3);
    m_Field0C.sub_004C0380(m_Field08);
    if (m_Field30)
        m_Field30->vfunc_29(0);
}
