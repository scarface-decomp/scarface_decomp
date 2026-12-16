// bin: pc
// va: 0x004F5F10
// PARKED at 976/982 bytes (/G7; 301 of 302 instructions in place).
// Advances the startup sequence through timed screens and profile selection.
// Left: When the timer expires the game restores ESI before setting the state to 1. Ours restores it between
// the state store and the timer reset.
// Exact difference (jumps whose targets only shift left out):
//   +0x178 game: pop esi; mov dword ptr [ebp+0x24],1
//          ours: mov dword ptr [ebp+0x24],1; pop esi
// Tried, do not repeat: Moving or removing the barrier, volatile stores, early return, a comma expression, an
// inline helper and the StartupManager : FlowClient layout. Reversing the stores still leaves the pop between
// them. Focused permuter 334,720 variants, stages 0/3: no change.
// what:
// tool: Codex Astra + Claude Opus 5.5 (Dnb4ever near-miss passes)

struct Widget
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(int);
};

struct Service
{
    char p[0xe4];
    Widget* widget;
};

struct Time
{
    int p0, p4;
    float delta;
};

struct StateManager
{
    void sub_00436610(int);
};

struct PlayerProfileManager
{
    void RequestState(int, int);
};

struct Self
{
    int p0;
    char name[32];
    int state;
    void* handle;
    char p2c[7];
    bool select, flag;
    void sub_004F5CD0();
    void sub_004F5F10(Time*, int, int);
};

namespace Con
{
    const char* evaluate(const char*, int, int, int, int);
}

extern "C"
{
    bool sub_0047F9C0(int);
    bool sub_004B4BE0(int, unsigned);
    void sub_00488810(unsigned, const char*, int, int);
    void sub_004B80A0(const char*, unsigned, int, int);
    Widget* sub_00438F20(const char*);
    bool sub_004F5B30();
    void sub_0047FB90(const char*);
    void sub_004B8210(const char*);
    void sub_00461E00(int);
    void sub_00456B10();
    char* sub_006DE9B0(char*, const char*, unsigned);
    void* sub_00444540(const char*, int);
    int memcmp(const void*, const void*, unsigned);
    int strcmp(const char*, const char*);
    void _ReadWriteBarrier();
    void sub_0043D800(const char*, const char*, int, int, int, int, int, unsigned);
    void sub_00462150(int);
    PlayerProfileManager* sub_004F1010();
    void sub_004F3940(float, int, int, int);
    const char* sub_00491A70(const char*, ...);
    extern unsigned DAT_0073BD14, DAT_007C85A0[4];
    extern const char DAT_0073E468[], DAT_0073E614[], DAT_0073E608[], DAT_0073E5F0[], DAT_0073E5C8[],
        DAT_0073E5B8[], DAT_0073E5A0[], DAT_0073E580[], DAT_0073E568[], DAT_0073E558[], DAT_0073E494[],
        DAT_007C858C[], DAT_007C8578[], DAT_0073E554[], DAT_0073E544[], DAT_0073E52C[], DAT_0073E508[];
    extern Service* DAT_00831690;
    extern float DAT_008234CC, DAT_007C85D0;
    extern const char* DAT_008234B8;
    extern const char* DAT_008234BC;
    extern unsigned char DAT_008234C4, DAT_00822C02;
    extern StateManager* DAT_0080AC04;
}

__forceinline int compare4(const char* a, const char* b)
{
    int r = memcmp(a, b, 4);
    _ReadWriteBarrier();
    return r;
}

__forceinline bool ready()
{
    return sub_0047F9C0(255) && sub_004B4BE0(15, DAT_0073BD14);
}

void Self::sub_004F5F10(Time* time, int u2, int u3)
{
    if (state == 0) {
        if (!ready()) return;
        for (unsigned i = 0; i<4; ++i) sub_00488810(DAT_007C85A0[i], DAT_0073E468, 0, 0);
        sub_004B80A0(DAT_0073E614, 0x19000, 1, 0);
        sub_004B80A0(DAT_0073E608, 0x200000, 1, 0);
        Con::evaluate(DAT_0073E5F0, 0, 0, 0, -1);
        DAT_00831690->widget->v12(1);
        state = 2;
    }
    else if (state == 2) {
        if (!ready()) return;
        Con::evaluate(DAT_0073E5C8, 0, 0, 0, -1);
        Widget* w = sub_00438F20(DAT_0073E5B8);
        if (w) w->v17(1);
        Con::evaluate(DAT_0073E5A0, 0, 0, 0, -1);
        state = 3;
    }
    else if (state == 3) {
        DAT_008234CC += time->delta;
        if (DAT_008234CC>DAT_007C85D0) {
            Con::evaluate(DAT_0073E580, 0, 0, 0, -1);
            _ReadWriteBarrier();
            state = 1;
            DAT_008234CC = 0;
        }
    }
    else if (state == 1) {
        if (sub_004F5B30()) {
            Con::evaluate(DAT_0073E568, 0, 0, 0, -1);
            sub_0047FB90(DAT_0073E468);
            sub_004B8210(DAT_0073E608);
            state = 4;
        }
    }
    else if (state == 4) {
        if (!sub_004F5B30()) return;
        sub_00461E00(-1);
        sub_00456B10();
        if (DAT_008234B8 && DAT_008234B8[0]) {
            sub_006DE9B0(name, DAT_008234B8, 32);
            state = 10;
        }
        else if (DAT_008234BC && DAT_008234BC[0]) {
            name[0] = 0;
            state = 10;
        }
        else if (DAT_008234C4) {
            handle = sub_00444540(DAT_0073E558, 0);
            state = 5;
        }
        else state = 6;
    }
    else if (state == 5) {
        sub_004F5CD0();
        int comparison = strcmp("000", name);
        _ReadWriteBarrier();
        if (comparison == 0) state = 6;
        else if (name[0]) state = 10;
    }
    else if (state == 6) {
        sub_0043D800(DAT_007C8578, DAT_007C858C, 5, 0, 0, 0, -1, 0x40000000);
        state = 9;
    }
    else if (state == 9) {
        if (select) sub_006DE9B0(name, DAT_0073E554, 32);
        else {
            DAT_00822C02 = 1;
            sub_00462150(0);
            name[0] = 0;
            DAT_008234BC = DAT_0073E544;
        }
        flag = true;
        state = 10;
    }
    else if (state == 10) {
        char* namePtr = name;
        if (!*namePtr) goto skip_request;
        if (flag && strcmp(namePtr, "S01") == 0) goto skip_request;
        sub_004F1010()->RequestState(11, 0);
        skip_request:
        sub_004F3940(1, 1, 0, 1);
        sub_00491A70(DAT_0073E52C);
        if (*namePtr) sub_00491A70(DAT_0073E508, namePtr);
        DAT_0080AC04->sub_00436610(8);
        state = 12;
    }
}
