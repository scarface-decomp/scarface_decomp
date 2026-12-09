// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SubtitleFlowClient.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_01 (0x004BCBD0, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// ============================================================================
// bin: pc
// va: 0x004BCBD0
// what: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// how: read
// tool: glm
// verify: python portal/verify.py reports/to_submit/pc_004BCBD0.cpp --va 0x004BCBD0 --bin pc --match 'sub_004BCBD0@Class_004BCBD0'
void sub_005E1BB0(...);

class EHFrame
{
public:
    EHFrame(int a) { sub_005E1BB0(a); }
    ~EHFrame() { sub_005E1BB0(); }
};

class Class_004BCBD0
{
public:
    void sub_004BC010();
    void sub_004BC790(int a1, int a2);
    int sub_004BCBD0(int a1, int a2);
};

int Class_004BCBD0::sub_004BCBD0(int a1, int a2)
{
    EHFrame f(6);
    if (a2 == 32) {
        sub_004BC010();
        sub_004BC790(100, 200);
    }
    return 1;
}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_03 (0x004BCC40, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// ============================================================================
// bin: pc
// va: 0x004BCC40
// what: Runs a guarded routine that, for code 32, calls two helpers with fixed values, and returns 1.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py x --match sub_004BCC40
void __cdecl sub_005E1BB0(int);
void __cdecl sub_005E1BB0();

struct Guard_004BCC40
{
    Guard_004BCC40(int x) { sub_005E1BB0(x); }
    ~Guard_004BCC40() { sub_005E1BB0(); }
};

class Class_004BCC40
{
public:
    void sub_004BC010();
    void sub_004BC790(int, int);
    int sub_004BCC40(int a1, int a2);
};

int Class_004BCC40::sub_004BCC40(int a1, int a2)
{
    Guard_004BCC40 g(6);
    if (a2 == 32)
    {
        sub_004BC010();
        sub_004BC790(5, 20);
    }
    return 1;
}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_00 (0x004BD0F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// SubtitleManager::SubtitleFlowClient::vfunc_00 (0x004BD0F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004BC740(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace SubtitleManager {

class SubtitleFlowClient
{
public:
    virtual SubtitleFlowClient* vfunc_00(int a1);
};

SubtitleFlowClient* SubtitleFlowClient::vfunc_00(int a1)
{
    sub_004BC740();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

