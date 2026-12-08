// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TutorialPresentationState.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 8 functions matched (62.50%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_12 (0x004F2430, 125 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Toggles a state on each call and runs a console command when it turns off.
// ============================================================================
// bin: pc
// va: 0x004F2430
// what: Toggles a state on each call and runs a console command when it turns off.
// tool: claude-haiku
extern "C" unsigned char DAT_00822e75;
extern "C" int DAT_00827508;
extern "C" unsigned char DAT_00822c14;
extern "C" bool __cdecl sub_0047F9C0(int a);
extern "C" char DAT_0073db74[];

struct Con {
    static void evaluate(const char* s, int a, int b, int c, int d);
};

struct Ob {
    void sub_005A5790();
    bool sub_005A55B0();
    void sub_005A6830(int);
    void sub_005A62C0();
};

extern "C" void __fastcall sub_004F2430(void* self, int unused) {
    if (!sub_0047F9C0(0)) return;
    if (DAT_00822e75 == 0) {
        ((Ob*)(void*)DAT_00827508)->sub_005A5790();
        DAT_00822e75 = 1;
        return;
    }
    if (!((Ob*)(void*)DAT_00827508)->sub_005A55B0()) return;
    DAT_00822e75 = 0;
    ((Ob*)(void*)DAT_00827508)->sub_005A6830(0);
    Con::evaluate(DAT_0073db74, 0, 0, 0, -1);
    if (DAT_00822c14 == 0) {
        ((Ob*)(void*)DAT_00827508)->sub_005A62C0();
    }
    *(int*)((char*)self + 8) = 0xa;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_05 (0x004F3490, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDPresentationState::vfunc_05 (PC 0x004F27F0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_004F3490.cpp --va 0x004F3490 --bin pc --match 'vfunc_05@TutorialPresentationState@@|vfunc_05@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3490
// unit: same source as xb 0x0022E2E0 (TutorialPresentationState::vfunc_05): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// TutorialPresentationState::vfunc_05 (0x0022E2E0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DF8C[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class TutorialPresentationState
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

int TutorialPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DF8C, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_07 (0x004F3520, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ExoticsPresentationState::vfunc_07 (PC 0x004F2CF0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_004F3520.cpp --va 0x004F3520 --bin pc --match 'vfunc_07@TutorialPresentationState@@|vfunc_07@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3520
// unit: same source as xb 0x0022E800 (TutorialPresentationState::vfunc_07): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// TutorialPresentationState::vfunc_07 (0x0022E800, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DFC8[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class TutorialPresentationState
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

int TutorialPresentationState::vfunc_07()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DFC8, 0, 0, 0, -1);
        m_Field08 = 5;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_08 (0x004F3550, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F3550.cpp --va 0x004F3550 --bin pc --match 'vfunc_08@TutorialPresentationState@@|vfunc_08@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3550
// unit: same source as xb 0x0022F070 (TutorialPresentationState::vfunc_08): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as TutorialPresentationState::vfunc_08 (Proto 0x001EE210), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_08 (Proto 0x0022F070, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DFE8[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class TutorialPresentationState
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
    virtual int vfunc_08();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_08()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DFE8, 0, 0, 0, -1);
        m_Field08 = 6;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_10 (0x004F3580, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: When the tutorial's queue is done, restores three game settings, tells the HUD manager and moves the state on to its next step.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F3580.cpp --va 0x004F3580 --bin pc --match 'vfunc_10@TutorialPresentationState@@|vfunc_10@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3580
// what: When the tutorial's queue is done, restores three game settings, tells the HUD manager and moves the state on to its next step.
// how: twin
// unit: same source as xb 0x0022F0A0 (TutorialPresentationState::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

extern "C" int DAT_0080AC04;
extern "C" int DAT_00827508;
extern "C" int DAT_00822C18;
extern "C" void __cdecl sub_00461E00(...);
extern "C" int __cdecl sub_00464E00(...);
struct C_00195a70 { void sub_005A5540(unsigned int); };

extern "C" int __fastcall sub_004F3580(char* value, int unused)
{
    int result = DAT_00822C18;
    if (*(int*)((char*)result + 0x14) == *(int*)((char*)result + 0x18)) {
        sub_00464E00((unsigned int)0, (unsigned int)1);
        sub_00464E00((unsigned int)1, (unsigned int)1);
        if ((*(unsigned char*)((char*)DAT_0080AC04 + 0x4c) & 8) != 0) {
            sub_00461E00((unsigned int)-1);
        }
        ((C_00195a70*)DAT_00827508)->sub_005A5540((unsigned int)1);
        result = (int)sub_00464E00((unsigned int)2, (unsigned int)1);
        *(int*)((char*)(int)value + 8) = 8;
        *(int*)((char*)(int)value + 4) = 4;
    }
    return result;
}

