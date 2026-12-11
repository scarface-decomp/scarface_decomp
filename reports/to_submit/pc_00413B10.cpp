// bin: pc
// va: 0x00413B10
// what: Creates nineteen named objects and adds each valid one to a shared table of up to 128 entries, taking a reference to it.
// tool: Claude Opus 5.5

// sub_00413B10 (PC 0x00413B10, 1537 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    int sub_00410CD0(int);
    int sub_00410E10(int);
    int sub_00410F50(int);
    int sub_00411090(int);
    int sub_004111D0(int);
    int sub_00411310(int);
    int sub_00411450(int);
    int sub_00411590(int);
    int sub_004116D0(int);
    int sub_00411810(int);
    int sub_00411950(int);
    int sub_00411A90(int);
    int sub_00411BD0(int);
    int sub_00411D10(int);
    int sub_00411E50(int);
    int sub_00411F90(int);
    int sub_004120D0(int);
    int sub_00412210(int);
    int sub_00412350(int);
    char m_pad04[0x4];
    int m_Field08;
};

extern "C" char DAT_007303D0[];
extern "C" char DAT_00730424[];
extern "C" char DAT_0073044C[];
extern "C" char DAT_00730464[];
extern "C" char DAT_0073047C[];
extern "C" char DAT_0073048C[];
extern "C" char DAT_0073049C[];
extern "C" char DAT_007304FC[];
extern "C" char DAT_00730A90[];
extern "C" char DAT_00730A98[];
extern "C" char DAT_00730AAC[];
extern "C" char DAT_00730ABC[];
extern "C" char DAT_00730AC8[];
extern "C" char DAT_00730AD8[];
extern "C" char DAT_00730AE4[];
extern "C" char DAT_00730AF0[];
extern "C" char DAT_00730AFC[];
extern "C" char DAT_00730B08[];
extern "C" char DAT_00730B1C[];
struct CommandTable
{
    int m_Count;
    Object* m_Items[128];
};

extern "C" CommandTable DAT_00830000;
extern "C" int __cdecl sub_004358D0(void);
extern "C" int __cdecl sub_006E97E0(int, int);

static inline void AddToTable(Object* command)
{
    if (command && command->m_Field08 && DAT_00830000.m_Count < 128) {
        DAT_00830000.m_Items[DAT_00830000.m_Count] = command;
        DAT_00830000.m_Items[DAT_00830000.m_Count]->vfunc_00();
        DAT_00830000.m_Count += 1;
    }
}

void __cdecl sub_00413B10(void)
{
    int heap = sub_004358D0();
    int mem0 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem0 ? ((Object*)mem0)->sub_00410CD0((int)DAT_0073048C) : 0));
    int mem1 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem1 ? ((Object*)mem1)->sub_00410E10((int)DAT_00730424) : 0));
    int mem2 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem2 ? ((Object*)mem2)->sub_00410F50((int)DAT_0073049C) : 0));
    int mem3 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem3 ? ((Object*)mem3)->sub_00411090((int)DAT_00730B1C) : 0));
    int mem4 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem4 ? ((Object*)mem4)->sub_004111D0((int)DAT_00730B08) : 0));
    int mem5 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem5 ? ((Object*)mem5)->sub_00411310((int)DAT_00730AFC) : 0));
    int mem6 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem6 ? ((Object*)mem6)->sub_00411450((int)DAT_00730AF0) : 0));
    int mem7 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem7 ? ((Object*)mem7)->sub_00411590((int)DAT_00730AE4) : 0));
    int mem8 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem8 ? ((Object*)mem8)->sub_004116D0((int)DAT_00730AD8) : 0));
    int mem9 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem9 ? ((Object*)mem9)->sub_00411810((int)DAT_00730AC8) : 0));
    int mem10 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem10 ? ((Object*)mem10)->sub_00411950((int)DAT_00730ABC) : 0));
    int mem11 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem11 ? ((Object*)mem11)->sub_00411A90((int)DAT_00730AAC) : 0));
    int mem12 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem12 ? ((Object*)mem12)->sub_00411BD0((int)DAT_00730A98) : 0));
    int mem13 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem13 ? ((Object*)mem13)->sub_00411D10((int)DAT_007303D0) : 0));
    int mem14 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem14 ? ((Object*)mem14)->sub_00411E50((int)DAT_007304FC) : 0));
    int mem15 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem15 ? ((Object*)mem15)->sub_00411F90((int)DAT_0073044C) : 0));
    int mem16 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem16 ? ((Object*)mem16)->sub_004120D0((int)DAT_0073047C) : 0));
    int mem17 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem17 ? ((Object*)mem17)->sub_00412210((int)DAT_00730464) : 0));
    int mem18 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem18 ? ((Object*)mem18)->sub_00412350((int)DAT_00730A90) : 0));
}
