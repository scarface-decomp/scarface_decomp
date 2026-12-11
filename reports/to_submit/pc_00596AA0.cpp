// bin: pc
// va: 0x00596AA0
// what: With its heap made current, creates 37 named objects and adds each valid one to one of two shared tables of up to 128 entries (7 to the first, 30 to the second), taking a reference to each.
// tool: Claude Opus 5.5

// sub_00596AA0 (PC 0x00596AA0, 3048 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    virtual void vfunc_00();
    int sub_00593DA0(int);
    int sub_00593EE0(int);
    int sub_00594020(int);
    int sub_00594160(int);
    int sub_005942A0(int);
    int sub_005943E0(int);
    int sub_00594520(int);
    int sub_00594660(int);
    int sub_005947A0(int);
    int sub_005948E0(int);
    int sub_00594A20(int);
    int sub_00594B60(int);
    int sub_00594CA0(int);
    int sub_00594DE0(int);
    int sub_00594F20(int);
    int sub_00595060(int);
    int sub_005951A0(int);
    int sub_005952E0(int);
    int sub_00595420(int);
    int sub_00595560(int);
    int sub_005956A0(int);
    int sub_005957E0(int);
    int sub_00595920(int);
    int sub_00595A60(int);
    int sub_00595BA0(int);
    int sub_00595CE0(int);
    int sub_00595E20(int);
    int sub_00595F60(int);
    int sub_005960A0(int);
    int sub_005961E0(int);
    int sub_00596320(int);
    int sub_00596460(int);
    int sub_005965A0(int);
    int sub_005966E0(int);
    int sub_00596820(int);
    int sub_00596960(int);
    char m_pad04[0x4];
    int m_Field08;
};

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    char m_pad00[0x4];
};

extern "C" char DAT_0074A634[];
extern "C" char DAT_0074AB98[];
extern "C" char DAT_0074ABA8[];
extern "C" char DAT_0074ABB8[];
extern "C" char DAT_0074ABCC[];
extern "C" char DAT_0074ABE0[];
extern "C" char DAT_0074ABF0[];
extern "C" char DAT_0074AC04[];
extern "C" char DAT_0074AC14[];
extern "C" char DAT_0074AC24[];
extern "C" char DAT_0074AC38[];
extern "C" char DAT_0074AC4C[];
extern "C" char DAT_0074AC68[];
extern "C" char DAT_0074AC7C[];
extern "C" char DAT_0074AC90[];
extern "C" char DAT_0074ACAC[];
extern "C" char DAT_0074ACC0[];
extern "C" char DAT_0074ACC8[];
extern "C" char DAT_0074ACD8[];
extern "C" char DAT_0074ACF0[];
extern "C" char DAT_0074AD08[];
extern "C" char DAT_0074AD1C[];
extern "C" char DAT_0074AD34[];
extern "C" char DAT_0074AD4C[];
extern "C" char DAT_0074AD64[];
extern "C" char DAT_0074AD78[];
extern "C" char DAT_0074AD8C[];
extern "C" char DAT_0074ADA4[];
extern "C" char DAT_0074ADB8[];
extern "C" char DAT_0074ADCC[];
extern "C" char DAT_0074ADE0[];
extern "C" char DAT_0074ADEC[];
extern "C" char DAT_0074ADFC[];
extern "C" char DAT_0074AE10[];
extern "C" char DAT_0074AE20[];
extern "C" char DAT_0074AE30[];
struct CommandTable
{
    int m_Count;
    Object* m_Items[128];
};

extern "C" CommandTable DAT_00830000;
extern "C" CommandTable DAT_00830208;
int __cdecl sub_004358D0(void);
int __cdecl sub_006E97E0(int, int);

static inline void AddToTable(CommandTable& table, Object* command)
{
    if (command && command->m_Field08 && table.m_Count < 128) {
        table.m_Items[table.m_Count] = command;
        table.m_Items[table.m_Count]->vfunc_00();
        table.m_Count += 1;
    }
}

void __cdecl sub_00596AA0(void)
{
    int heap = sub_004358D0();
    Class_0043C730 scope(heap);
    int mem0 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem0 ? ((Object*)mem0)->sub_00593DA0((int)DAT_0074AE30) : 0));
    int mem1 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem1 ? ((Object*)mem1)->sub_00593EE0((int)DAT_0074AE20) : 0));
    int mem2 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem2 ? ((Object*)mem2)->sub_00594020((int)DAT_0074AE10) : 0));
    int mem3 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem3 ? ((Object*)mem3)->sub_00594160((int)DAT_0074ADFC) : 0));
    int mem4 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem4 ? ((Object*)mem4)->sub_005942A0((int)DAT_0074A634) : 0));
    int mem5 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem5 ? ((Object*)mem5)->sub_005943E0((int)DAT_0074ADEC) : 0));
    int mem6 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830000, (Object*)(mem6 ? ((Object*)mem6)->sub_00594520((int)DAT_0074ADE0) : 0));
    int mem7 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem7 ? ((Object*)mem7)->sub_00594660((int)DAT_0074ADCC) : 0));
    int mem8 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem8 ? ((Object*)mem8)->sub_005947A0((int)DAT_0074ADB8) : 0));
    int mem9 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem9 ? ((Object*)mem9)->sub_005948E0((int)DAT_0074ADA4) : 0));
    int mem10 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem10 ? ((Object*)mem10)->sub_00594A20((int)DAT_0074AD8C) : 0));
    int mem11 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem11 ? ((Object*)mem11)->sub_00594B60((int)DAT_0074AD78) : 0));
    int mem12 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem12 ? ((Object*)mem12)->sub_00594CA0((int)DAT_0074AD64) : 0));
    int mem13 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem13 ? ((Object*)mem13)->sub_00594DE0((int)DAT_0074AD4C) : 0));
    int mem14 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem14 ? ((Object*)mem14)->sub_00594F20((int)DAT_0074AD34) : 0));
    int mem15 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem15 ? ((Object*)mem15)->sub_00595060((int)DAT_0074AD1C) : 0));
    int mem16 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem16 ? ((Object*)mem16)->sub_005951A0((int)DAT_0074AD08) : 0));
    int mem17 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem17 ? ((Object*)mem17)->sub_005952E0((int)DAT_0074ACF0) : 0));
    int mem18 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem18 ? ((Object*)mem18)->sub_00595420((int)DAT_0074ACD8) : 0));
    int mem19 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem19 ? ((Object*)mem19)->sub_00595560((int)DAT_0074ACC8) : 0));
    int mem20 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem20 ? ((Object*)mem20)->sub_005956A0((int)DAT_0074ACC0) : 0));
    int mem21 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem21 ? ((Object*)mem21)->sub_005957E0((int)DAT_0074ACAC) : 0));
    int mem22 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem22 ? ((Object*)mem22)->sub_00595920((int)DAT_0074AC90) : 0));
    int mem23 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem23 ? ((Object*)mem23)->sub_00595A60((int)DAT_0074AC7C) : 0));
    int mem24 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem24 ? ((Object*)mem24)->sub_00595BA0((int)DAT_0074AC68) : 0));
    int mem25 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem25 ? ((Object*)mem25)->sub_00595CE0((int)DAT_0074AC4C) : 0));
    int mem26 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem26 ? ((Object*)mem26)->sub_00595E20((int)DAT_0074AC38) : 0));
    int mem27 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem27 ? ((Object*)mem27)->sub_00595F60((int)DAT_0074AC24) : 0));
    int mem28 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem28 ? ((Object*)mem28)->sub_005960A0((int)DAT_0074AC14) : 0));
    int mem29 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem29 ? ((Object*)mem29)->sub_005961E0((int)DAT_0074AC04) : 0));
    int mem30 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem30 ? ((Object*)mem30)->sub_00596320((int)DAT_0074ABF0) : 0));
    int mem31 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem31 ? ((Object*)mem31)->sub_00595F60((int)DAT_0074AC24) : 0));
    int mem32 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem32 ? ((Object*)mem32)->sub_00596460((int)DAT_0074ABE0) : 0));
    int mem33 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem33 ? ((Object*)mem33)->sub_005965A0((int)DAT_0074ABCC) : 0));
    int mem34 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem34 ? ((Object*)mem34)->sub_005966E0((int)DAT_0074ABB8) : 0));
    int mem35 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem35 ? ((Object*)mem35)->sub_00596820((int)DAT_0074ABA8) : 0));
    int mem36 = sub_006E97E0(12, heap);
    AddToTable(DAT_00830208, (Object*)(mem36 ? ((Object*)mem36)->sub_00596960((int)DAT_0074AB98) : 0));
}
