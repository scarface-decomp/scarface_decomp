// bin: pc
// va: 0x005B3910
// what: Sets up the vehicle selection screen: reads which vehicles are unlocked, fills the list with one entry per available vehicle (skipping a few in some modes), and builds its buttons and labels.
// tool: Claude Opus 5.5

// VehicleSelectionHUD::vfunc_44 (PC 0x005B3910, 1211 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

#define _DLL
#include <stdlib.h>

struct Field6C
{
    void sub_005C51E0(int);
    void sub_005C5320();
    int sub_005DBF70();
};

struct Field70
{
    void sub_005C4CE0(int, int, int, int, int);
};

struct Field98
{
    void sub_005C4700(int);
};

struct Label
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(float);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(char*, char*);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int, int);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int, int);
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(bool);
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
    virtual void vfunc_47(int);
    int sub_00430580(int, int);
    void sub_004310C0(int, int, int);
    void sub_004F7630(int, int);
    int sub_0058E810(int);
    int sub_005A24A0();
    int sub_005A6CE0();
    int sub_005B1C50(int, int, int, int);
    int sub_005B1DC0(int, int);
    int sub_005C45F0();
    void sub_005C4670(int, int, int);
    void sub_005C4980();
    void sub_005C50B0(int);
    void sub_005C5ED0();
    int sub_005C60A0(int);
};

extern "C" int DAT_0072F1F0;
extern "C" char DAT_0072FC64[];
extern "C" char DAT_0074C928[];
extern "C" char DAT_0074E030[];
extern "C" char DAT_00750098[];
extern "C" char DAT_00750920[];
extern "C" char DAT_00750948[];
extern "C" char DAT_00750960[];
extern "C" char DAT_00750974[];
extern "C" char DAT_00750990[];
extern "C" char DAT_007509AC[];
extern "C" char DAT_007509C8[];
extern "C" char DAT_007509E0[];
extern "C" char DAT_007509F8[];
extern "C" char DAT_00750A14[];
extern "C" char DAT_00750A34[];
extern "C" char DAT_00750A50[];
extern "C" int DAT_007D4514;
extern "C" int DAT_00823508;
extern "C" int DAT_00827BF8;
extern "C" int __cdecl sub_00430570(void);
extern "C" int __cdecl sub_00431600(void);
extern "C" int __cdecl sub_00438F20(...);
extern "C" int __cdecl sub_0043CC30(int);
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00491A70(...);
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);
extern "C" bool __cdecl sub_004C05C0(int);
extern "C" int __cdecl sub_004C0D70(const char*, ...);
extern "C" bool __stdcall sub_005A3D20(int);
extern "C" int __cdecl sub_006DE930(char*, int, const char*, ...);

class VehicleSelectionHUD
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
    virtual bool vfunc_44(int a1);
    void sub_005B1740(int);
    void sub_005B1A50();
    char m_pad04[0x64];
    int m_Field68; // +0x68
    Field6C* m_Field6C; // +0x6C
    Field70 m_Field70; // +0x70
    char m_pad71[0x27];
    Field98* m_Field98; // +0x98
    bool m_Field9C; // +0x9C
    bool m_Field9D; // +0x9D
    unsigned char m_Field9E; // +0x9E
    char m_pad9F[0x1];
    int m_Slots[32]; // +0xA0
    char m_pad120[0x8];
    Object* m_Field128; // +0x128
    char m_pad12C[0xC];
    Label* m_Field138[5]; // +0x138

    int m_Field14C; // +0x14C
    int m_Field150; // +0x150
};

bool VehicleSelectionHUD::vfunc_44(int a1)
{
    if (sub_005A3D20(a1)) {
        return true;
    }
    int pool = sub_0043CC30(DAT_007D4514);
    ((Object*)DAT_00823508)->sub_004F7630(5, DAT_00827BF8);
    Object* stats = (Object*)sub_00430570();
    m_Field9E = stats->sub_00430580(150, 0) > 0;
    m_Field9D = stats->sub_00430580(152, 0) > 0;
    m_Field14C = -1;
    m_Field150 = -1;
    int vehicles = stats->sub_00430580(151, 0);
    Object* part = (Object*)sub_00438F20(DAT_00750A50);
    if (part) {
        part->vfunc_47(vehicles);
    }
    part = (Object*)sub_00438F20(DAT_00750A34);
    if (part) {
        part->vfunc_17(!m_Field9E);
    }
    int kind = m_Field9C ? 1 : 2;
    int count = atoi((const char*)sub_00491A70(DAT_00750A14, kind));
    int mem1 = sub_0043CE20(68, pool);
    m_Field6C = (Field6C*)(mem1 ? ((Object*)mem1)->sub_005C60A0(pool) : 0);
    Object* buttons = (Object*)((int)m_Field6C + 20);
    for (int n = 0; n < 32; n++) {
        m_Slots[n] = 0;
    }
    for (int i = 0; i < 8; i++) {
        if (buttons) {
            int mem2 = sub_0043CE20(64, pool);
            buttons->sub_005C50B0(mem2 ? ((Object*)mem2)->sub_005B1C50(sub_00438F20(sub_004C0D70(DAT_007509E0, i + 1)), sub_00438F20(sub_004C0D70(DAT_007509F8, i + 1)), 0, i) : 0);
        }
    }
    bool hasVehicles = vehicles != 0;
    bool secondSet = sub_004C05C0(sub_004922D0((int)DAT_0074E030, 0, 0, 0, -1));
    int found = 0;
    for (int j = 0; j < count; j++) {
        bool unlocked = sub_004C05C0(sub_00491A70(DAT_00750098, kind, j));
        if (hasVehicles && ((kind == 1 && (j == 3 || j == 25 || j == 28)) || (kind == 2 && (j == 4 || j == 11)))) {
            continue;
        }
        if (secondSet && ((kind == 1 && j == 3) || (kind == 2 && j == 4))) {
            continue;
        }
        if (unlocked) {
            m_Slots[found] = j + 1;
            found++;
            int mem3 = sub_0043CE20(16, pool);
            m_Field6C->sub_005C51E0(mem3 ? ((Object*)mem3)->sub_005B1DC0(j, kind) : 0);
        }
    }
    sub_005B1740(count);
    Object* list = (Object*)((int)m_Field6C + 20);
    ((Object*)list->sub_0058E810(sub_00438F20(DAT_007509C8)))->sub_005C4980();
    buttons->sub_005C5ED0();
    m_Field6C->sub_005C5320();
    m_Field70.sub_005C4CE0(sub_00438F20(DAT_00750990), sub_00438F20(DAT_007509AC), m_Field6C->sub_005DBF70(), 8, 0);
    int mem4 = sub_0043CE20(96, pool);
    m_Field128 = (Object*)(mem4 ? ((Object*)mem4)->sub_005A6CE0() : 0);
    m_Field128->vfunc_07((int)DAT_00750974, (int)DAT_0074C928, (int)DAT_0072FC64);
    m_Field128->vfunc_04(sub_00431600());
    for (int k = 0; k < 5; k++) {
        int mem5 = sub_0043CE20(44, pool);
        m_Field138[k] = (Label*)(mem5 ? ((Object*)mem5)->sub_005A24A0() : 0);
        char label[128];
        char value[128];
        sub_006DE930(label, 128, DAT_00750960, k + 1);
        sub_006DE930(value, 128, DAT_00750948, k + 1);
        m_Field138[k]->vfunc_12(label, value);
        m_Field138[k]->vfunc_04(10.0f);
        m_Field138[k]->vfunc_01(0);
    }
    sub_005B1A50();
    sub_004922D0((int)DAT_00750920, 0, 0, 0, -1);
    int mem6 = sub_0043CE20(76, pool);
    m_Field98 = (Field98*)(mem6 ? ((Object*)mem6)->sub_005C45F0() : 0);
    ((Object*)m_Field98)->sub_005C4670(1, 1, 0);
    m_Field98->sub_005C4700((int)&m_Field68);
    ((Object*)sub_00430570())->sub_004310C0(154, 0, 0);
    return false;
}
