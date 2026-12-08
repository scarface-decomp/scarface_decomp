// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_VehicleGetIn.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_39 (0x00516410, 98 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Looks up a related object and resets it if it matches the expected value, then clears this object's stored fields.
// ============================================================================
// bin: pc
// va: 0x00516410
// what: Looks up a related object and resets it if it matches the expected value, then clears this object's stored fields.
// tool: claude-haiku
class Mid_00516410 {
public:
    int sub_005724F0();
    void sub_006383E0(int a);
};

extern "C" int sub_00443A00(int a);
extern "C" int sub_00443A30(int a, int b);
extern "C" Mid_00516410* sub_007027CC(int a, int b, char* c, char* d, int e);
extern "C" char DAT_007b8c70[];
extern "C" char DAT_007c9160[];

class Obj_00516410 {
public:
    void sub_00516410();
    char pad0[0x20];
    int m20;
    char pad1[0x4c - 0x24];
    int m4c;
    int m50;
    char pad2[0x62 - 0x54];
    unsigned char m62;
};

void Obj_00516410::sub_00516410() {
    int ebp = sub_00443A00(m20);
    int m = m50;
    int r = sub_00443A30(m, 0);
    Mid_00516410* edi = sub_007027CC(r, 0, DAT_007b8c70, DAT_007c9160, 0);
    if (edi != 0) {
        if (edi->sub_005724F0() == ebp) {
            edi->sub_006383E0(0);
        }
    }
    m4c = 0;
    m50 = 0;
    m62 = 0;
}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_00 (0x00517110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_VehicleGetIn::vfunc_00 (0x00517110, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00823FAC[];

class AITask_VehicleGetIn
{
public:
    virtual void* vfunc_00();
};

void* AITask_VehicleGetIn::vfunc_00()
{
    return DAT_00823FAC;
}

// ============================================================================
// [VERIFIED] AITask_VehicleGetIn::vfunc_01 (0x00517320, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_VehicleGetIn::vfunc_01 (0x00517320, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005170B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_VehicleGetIn
{
public:
    virtual void vfunc_00();
    virtual AITask_VehicleGetIn* vfunc_01(int a1);
};

AITask_VehicleGetIn* AITask_VehicleGetIn::vfunc_01(int a1)
{
    sub_005170B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

