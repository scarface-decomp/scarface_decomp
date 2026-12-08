// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageDebug.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageDebug::vfunc_00 (0x005E2F00, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageDebug::vfunc_00 (0x005E2F00, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082ACAC[];

class PauseMenuPageDebug
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageDebug::vfunc_00()
{
    return DAT_0082ACAC;
}

// ============================================================================
// [VERIFIED] PauseMenuPageDebug::vfunc_63 (0x005E2F10, 51 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably sends a text message to a linked object and forwards a string from its reply to a message.
// ============================================================================
// bin: pc
// va: 0x005E2F10
// what: Probably sends a text message to a linked object and forwards a string from its reply to a message.
// tool: claude-haiku
extern "C" char DAT_007582D8[];
extern "C" char DAT_00758408[];
extern "C" void __cdecl sub_00491A70(void* a, int b);

struct Iface {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int a, const char* b) throw(...);
    virtual char* v7() throw(...);
};

struct Host {
    char pad[0x68];
    Iface* o;
    void sub_005E2F10() throw(...);
};

void Host::sub_005E2F10() throw(...)
{
    if (o) {
        o->v6(0, DAT_007582D8);
        char* p = o->v7();
        sub_00491A70(DAT_00758408, *(int*)(p + 8));
    }
}

