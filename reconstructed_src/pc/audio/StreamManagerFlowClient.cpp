// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/StreamManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StreamManagerFlowClient::vfunc_01 (0x004B5DD0, 139 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably runs a multi-step update over a list of entries, returning early when a flag and a check both hold.
// ============================================================================
// bin: pc
// va: 0x004B5DD0
// what: Probably runs a multi-step update over a list of entries, returning early when a flag and a check both hold.
// tool: claude-haiku
extern "C" void __cdecl sub_005E1BB0(...);
extern "C" bool __cdecl sub_004B5AB0(int a);
extern "C" void __cdecl sub_004B5BD0(int a);
extern "C" void __fastcall sub_004B4630(void* a);
extern "C" void __cdecl sub_004B5850();
extern "C" void __cdecl sub_004B5920();

struct Range2 { void** a; void** b; };
extern "C" Range2* DAT_0081D5F0;

class Obj {
public:
    char pad0[4];
    int m4;
    char m8;
    int sub_004B5DD0(int a1, int a2);
};

int Obj::sub_004B5DD0(int a1, int a2) {
    m4 = 0;
    sub_005E1BB0(13);
    if ((a2 & 0x80) && m8 == 0 && sub_004B5AB0(a1)) {
        sub_005E1BB0();
        return 4;
    }
    sub_004B5850();
    if (a2 != 0x20) sub_004B5920();
    Range2* r = DAT_0081D5F0;
    void** end = r->b;
    for (void** it = r->a; it != end; it++) {
        sub_004B4630(*it);
    }
    sub_004B5BD0(a1);
    sub_005E1BB0();
    return 4;
}

// ============================================================================
// [VERIFIED] StreamManagerFlowClient::vfunc_00 (0x004B64D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StreamManagerFlowClient::vfunc_00 (0x004B64D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B6130(void);
extern "C" void __cdecl sub_0043CE70(int);

class StreamManagerFlowClient
{
public:
    virtual StreamManagerFlowClient* vfunc_00(int a1);
};

StreamManagerFlowClient* StreamManagerFlowClient::vfunc_00(int a1)
{
    sub_004B6130();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

