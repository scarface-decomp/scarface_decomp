// verify: python portal/verify.py reports/to_submit/pc_005A9090.cpp --va 0x005A9090 --bin pc --match '?vfunc_31@MapHUD2@@'
// bin: pc
// va: 0x005A9090
// what: Makes the map restore data, then runs the base slot 31.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

typedef unsigned int size_t;
void* __cdecl AllocateInHeap(size_t size, int heap);
inline void* operator new(size_t size, int heap) { return AllocateInHeap(size, heap); }


class HUDMap2RestoreData
{
public:
    HUDMap2RestoreData();
    char m_pad[8];
};

class HUDElement2
{
public:
    void sub_005A40D0();                // the base slot 31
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
};

class MapHUD2 : public HUDElement2
{
public:
    virtual void vfunc_31();
    char m_pad04[0x4C - 0x04];
    HUDMap2RestoreData* m_RestoreData;  // +0x4C
};

void MapHUD2::vfunc_31()
{
    m_RestoreData = new (7) HUDMap2RestoreData;
    HUDElement2::sub_005A40D0();
}
