// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ExoticsPresentationState.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 9 functions matched (88.89%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_12 (0x004F20C0, 51 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs two console commands and sets a counter to 10.
// ============================================================================
// bin: pc
// va: 0x004F20C0
// what: Runs two console commands and sets a counter to 10.
// tool: claude-haiku
extern "C" char DAT_0073D894[];
extern "C" char DAT_0073D878[];

struct Con {
    static void evaluate(char* s, int a, int b, int c, int d);
};

class Ob {
public:
    char m_pad00[8];
    int m_08;
    void sub_004F20C0();
};

void Ob::sub_004F20C0()
{
    Con::evaluate(DAT_0073D894, 0, 0, 0, -1);
    Con::evaluate(DAT_0073D878, 0, 0, 0, -1);
    m_08 = 10;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_04 (0x004F2C10, 128 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Once two counters match, creates two memory heaps and runs a console command.
// ============================================================================
// bin: pc
// va: 0x004F2C10
// what: Once two counters match, creates two memory heaps and runs a console command.
// tool: claude-haiku
extern "C" int DAT_00822C18;
extern "C" int DAT_007C7D80;
extern "C" int DAT_007BE338;
extern "C" int DAT_007BE344;
extern "C" int DAT_007BE334;
extern "C" int DAT_007BE340;
extern "C" int DAT_007BE330;
extern "C" char DAT_0072F904[];
extern "C" char DAT_0073DCB4[];
extern "C" char DAT_0073DC98[];
extern "C" void __cdecl sub_005E1BB0(int);

class MemoryManager
{
public:
    static int __cdecl CreateGameHeap(int, int, int, int);
};

class Con
{
public:
    static int __cdecl evaluate(int, int, int, int, int);
};

class Class_004F2C10
{
public:
    void sub_004F2C10();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_004F2C10::sub_004F2C10()
{
    int* p = (int*)DAT_00822C18;
    if (p[5] == p[6]) {
        sub_005E1BB0(DAT_007C7D80);
        MemoryManager::CreateGameHeap((int)DAT_0072F904, DAT_007BE338, DAT_007C7D80, 0x10);
        int sum = DAT_007BE330 + DAT_007BE340 + DAT_007BE334 + DAT_007BE344;
        MemoryManager::CreateGameHeap((int)DAT_0073DCB4, sum, DAT_007C7D80, 0x10);
        Con::evaluate((int)DAT_0073DC98, 0, 0, 0, -1);
        m_Field08 = 2;
    }
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_05 (0x004F2C90, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDPresentationState::vfunc_05 (PC 0x004F27F0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_004F2C90.cpp --va 0x004F2C90 --bin pc --match 'vfunc_05@ExoticsPresentationState@@|vfunc_05@ExoticsPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F2C90
// unit: same source as xb 0x0022E2E0 (ExoticsPresentationState::vfunc_05): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsPresentationState::vfunc_05 (0x0022E2E0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DCCC[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class ExoticsPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int ExoticsPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DCCC, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_06 (0x004F2CC0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F2CC0.cpp --va 0x004F2CC0 --bin pc --match 'vfunc_06@ExoticsPresentationState@@|vfunc_06@ExoticsPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F2CC0
// unit: same source as xb 0x0022E7D0 (ExoticsPresentationState::vfunc_06): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ExoticsPresentationState::vfunc_06 (Proto 0x001ED920), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsPresentationState::vfunc_06 (Proto 0x0022E7D0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DCEC[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class ExoticsPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int ExoticsPresentationState::vfunc_06()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DCEC, 0, 0, 0, -1);
        m_Field08 = 4;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_07 (0x004F2CF0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F2CF0.cpp --va 0x004F2CF0 --bin pc --match 'vfunc_07@ExoticsPresentationState@@|vfunc_07@ExoticsPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F2CF0
// unit: same source as xb 0x0022E800 (ExoticsPresentationState::vfunc_07): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsPresentationState::vfunc_07 (0x0022E800, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DD08[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class ExoticsPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int ExoticsPresentationState::vfunc_07()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DD08, 0, 0, 0, -1);
        m_Field08 = 5;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_10 (0x004F2DD0, 156 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Triggers an action from one of three registries based on the current mode, then resets timers.
// ============================================================================
// bin: pc
// va: 0x004F2DD0
// what: Triggers an action from one of three registries based on the current mode, then resets timers.
// tool: claude-haiku
extern "C" char DAT_00822C38[];
extern "C" char DAT_00822C30[];
extern "C" char DAT_00822C28[];
extern "C" int DAT_00822C3C;
extern "C" int DAT_00822C34;
extern "C" int DAT_00822C2C;

struct Reg_004F2DD0 {
    void* sub_004BF5D0(int a);
};

struct VT_004F2DD0 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14();
    virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24();
    virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29();
    virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34();
    virtual void f35();
    virtual void v36(int a, int b);
};

class sub_004F2DD0_Obj {
public:
    void sub_004F2DD0();
    int m0;
    int m4;
    int m8;
    int mc;
};

void sub_004F2DD0_Obj::sub_004F2DD0()
{
    if (*(volatile int*)&mc == 1 && ((Reg_004F2DD0*)DAT_00822C38)->sub_004BF5D0(DAT_00822C3C)) {
        ((VT_004F2DD0*)((Reg_004F2DD0*)DAT_00822C38)->sub_004BF5D0(DAT_00822C3C))->v36(1, 1);
    } else if (*(volatile int*)&mc == 2 && ((Reg_004F2DD0*)DAT_00822C30)->sub_004BF5D0(DAT_00822C34)) {
        ((VT_004F2DD0*)((Reg_004F2DD0*)DAT_00822C30)->sub_004BF5D0(DAT_00822C34))->v36(1, 1);
    } else if (*(volatile int*)&mc == 0 && ((Reg_004F2DD0*)DAT_00822C28)->sub_004BF5D0(DAT_00822C2C)) {
        ((VT_004F2DD0*)((Reg_004F2DD0*)DAT_00822C28)->sub_004BF5D0(DAT_00822C2C))->v36(1, 1);
    }
    m8 = 8;
    m4 = 4;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_11 (0x004F2E70, 169 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004F2E70
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_004F2E70 (PC 0x004F2E70, 169 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_32(int);
    int sub_004BF5D0(int);
};

extern "C" Object DAT_00822C28;
extern "C" int DAT_00822C2C;
extern "C" Object DAT_00822C30;
extern "C" int DAT_00822C34;
extern "C" Object DAT_00822C38;
extern "C" int DAT_00822C3C;

class Class_004F2E70
{
public:
    void sub_004F2E70(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

void Class_004F2E70::sub_004F2E70(int a1)
{
    if (m_Field0C == 1) {
        if (!DAT_00822C38.sub_004BF5D0(DAT_00822C3C)) goto L_39;
        ((Object*)DAT_00822C38.sub_004BF5D0(DAT_00822C3C))->vfunc_32(a1);
        return;
    }
L_39:
    if (m_Field0C == 2) {
        if (!DAT_00822C30.sub_004BF5D0(DAT_00822C34)) goto L_6F;
        ((Object*)DAT_00822C30.sub_004BF5D0(DAT_00822C34))->vfunc_32(a1);
        return;
    }
L_6F:
    if (!m_Field0C) {
        if (!DAT_00822C28.sub_004BF5D0(DAT_00822C2C)) goto L_A5;
        ((Object*)DAT_00822C28.sub_004BF5D0(DAT_00822C2C))->vfunc_32(a1);
        return;
    }
L_A5:
    ;
}

// ============================================================================
// [VERIFIED] ExoticsPresentationState::vfunc_13 (0x004F2F20, 154 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Checks whether two counters match and, if so, releases resources and resets its counters.
// ============================================================================
// bin: pc
// va: 0x004F2F20
// what: Checks whether two counters match and, if so, releases resources and resets its counters.
// tool: claude-haiku
extern "C" int DAT_0080ac04;
extern "C" int DAT_00827514;
extern "C" int DAT_00822c18;
extern "C" int DAT_00827508;
extern "C" int DAT_007c7d80;
extern "C" char DAT_0072f904[];
extern "C" char DAT_0073dcb4[];

extern "C" int sub_0043CC30(int a);
extern "C" void sub_0043CEC0(int a);
extern "C" void sub_005E1BB0(int a);

struct Dummy_E { void sub_005A51C0(); };

struct sub_004F2F20_Obj {
    char pad[4];
    int m_4;
    int m_8;
    void sub_004F2F20();
};

void sub_004F2F20_Obj::sub_004F2F20()
{
    int* g = (int*)DAT_0080ac04;
    bool body;
    if (*(int*)((char*)g + 0x50) == 1 && !(DAT_00827514 != 0 && *(int*)(DAT_00827514 + 0x9c) == 1)) {
        body = (*(int*)(DAT_00822c18 + 0x24) == *(int*)(DAT_00822c18 + 0x28));
    } else {
        body = (*(int*)(DAT_00822c18 + 0x24) == *(int*)(DAT_00822c18 + 0x28)) &&
               (*(int*)(DAT_00822c18 + 0x34) == *(int*)(DAT_00822c18 + 0x38));
    }
    if (!body) return;
    if (DAT_00827508 != 0) {
        ((Dummy_E*)DAT_00827508)->sub_005A51C0();
    }
    int a = sub_0043CC30((int)DAT_0072f904);
    sub_0043CEC0(a);
    int b = sub_0043CC30((int)DAT_0073dcb4);
    sub_0043CEC0(b);
    sub_005E1BB0(DAT_007c7d80);
    m_8 = 0;
    m_4 = 0;
}

