// bin: pc
// va: 0x00414120
// what: Creates eighteen named objects and adds each valid one to a shared table of up to 128 entries, taking a reference to it.
// tool: Claude Opus 5.5

// sub_00414120 (PC 0x00414120, 1457 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    int sub_00412490(int);
    int sub_004125D0(int);
    int sub_00412710(int);
    int sub_00412850(int);
    int sub_00412990(int);
    int sub_00412AD0(int);
    int sub_00412C10(int);
    int sub_00412D50(int);
    int sub_00412E90(int);
    int sub_00412FD0(int);
    int sub_00413110(int);
    int sub_00413250(int);
    int sub_00413390(int);
    int sub_004134D0(int);
    int sub_00413610(int);
    int sub_00413750(int);
    int sub_00413890(int);
    int sub_004139D0(int);
    char m_pad04[0x4];
    int m_Field08;
};

extern "C" char DAT_00730B2C[];
extern "C" char DAT_00730B3C[];
extern "C" char DAT_00730B48[];
extern "C" char DAT_00730B58[];
extern "C" char DAT_00730B64[];
extern "C" char DAT_00730B70[];
extern "C" char DAT_00730B7C[];
extern "C" char DAT_00730B8C[];
extern "C" char DAT_00730BA0[];
extern "C" char DAT_00730BAC[];
extern "C" char DAT_00730BC0[];
extern "C" char DAT_00730BD8[];
extern "C" char DAT_00730BE4[];
extern "C" char DAT_00730BF4[];
extern "C" char DAT_00730BFC[];
extern "C" char DAT_00730C10[];
extern "C" char DAT_00730C24[];
extern "C" char DAT_00730C34[];
struct CommandTable
{
    int m_Count;
    Object* m_Items[128];
};

extern "C" CommandTable DAT_00830208;
extern "C" int __cdecl sub_004358D0(void);
extern "C" int __cdecl sub_006E97E0(int, int);

static inline void AddToTable(Object* command)
{
    if (command && command->m_Field08 && DAT_00830208.m_Count < 128) {
        DAT_00830208.m_Items[DAT_00830208.m_Count] = command;
        DAT_00830208.m_Items[DAT_00830208.m_Count]->vfunc_00();
        DAT_00830208.m_Count += 1;
    }
}

void __cdecl sub_00414120(void)
{
    int heap = sub_004358D0();
    int mem0 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem0 ? ((Object*)mem0)->sub_00412490((int)DAT_00730C34) : 0));
    int mem1 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem1 ? ((Object*)mem1)->sub_004125D0((int)DAT_00730C24) : 0));
    int mem2 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem2 ? ((Object*)mem2)->sub_00412710((int)DAT_00730C10) : 0));
    int mem3 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem3 ? ((Object*)mem3)->sub_00412850((int)DAT_00730BFC) : 0));
    int mem4 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem4 ? ((Object*)mem4)->sub_00412990((int)DAT_00730BF4) : 0));
    int mem5 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem5 ? ((Object*)mem5)->sub_00412AD0((int)DAT_00730BE4) : 0));
    int mem6 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem6 ? ((Object*)mem6)->sub_00412C10((int)DAT_00730BD8) : 0));
    int mem7 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem7 ? ((Object*)mem7)->sub_00412D50((int)DAT_00730BC0) : 0));
    int mem8 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem8 ? ((Object*)mem8)->sub_00412E90((int)DAT_00730BAC) : 0));
    int mem9 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem9 ? ((Object*)mem9)->sub_00412FD0((int)DAT_00730BA0) : 0));
    int mem10 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem10 ? ((Object*)mem10)->sub_00413110((int)DAT_00730B8C) : 0));
    int mem11 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem11 ? ((Object*)mem11)->sub_00413250((int)DAT_00730B7C) : 0));
    int mem12 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem12 ? ((Object*)mem12)->sub_00413390((int)DAT_00730B70) : 0));
    int mem13 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem13 ? ((Object*)mem13)->sub_004134D0((int)DAT_00730B64) : 0));
    int mem14 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem14 ? ((Object*)mem14)->sub_00413610((int)DAT_00730B58) : 0));
    int mem15 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem15 ? ((Object*)mem15)->sub_00413750((int)DAT_00730B48) : 0));
    int mem16 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem16 ? ((Object*)mem16)->sub_00413890((int)DAT_00730B3C) : 0));
    int mem17 = sub_006E97E0(12, heap);
    AddToTable((Object*)(mem17 ? ((Object*)mem17)->sub_004139D0((int)DAT_00730B2C) : 0));
}
