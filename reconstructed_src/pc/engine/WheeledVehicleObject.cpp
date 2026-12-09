// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WheeledVehicleObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_00 (0x00632990, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleObject::vfunc_00 (0x00632990, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082E378[];

class WheeledVehicleObject
{
public:
    virtual void* vfunc_00();
};

void* WheeledVehicleObject::vfunc_00()
{
    return DAT_0082E378;
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_01 (0x006331F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleObject::vfunc_01 (0x006331F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006329A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class WheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual WheeledVehicleObject* vfunc_01(int a1);
};

WheeledVehicleObject* WheeledVehicleObject::vfunc_01(int a1)
{
    sub_006329A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_74 (0x006332D0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006332D0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// sub_006332D0 (PC 0x006332D0, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_00632A70
{
public:
    Class_00632A70(int, int);
    char m_pad00[0x7C0];
};

class Class_006332D0
{
public:
    void* sub_006332D0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

void* Class_006332D0::sub_006332D0()
{
    return new Class_00632A70((int)this, m_FieldAC);
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_72 (0x00633340, 120 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Rates the wheeled vehicle's physics state as 0, 1 or 2 from a reading, a count against the given limit and a speed check.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00633340.cpp --va 0x00633340 --bin pc --match 'vfunc_72@WheeledVehicleObject@@|vfunc_72@WheeledVehicleObject@'
// bin: pc
// va: 0x00633340
// what: Rates the wheeled vehicle's physics state as 0, 1 or 2 from a reading, a count against the given limit and a speed check.
// how: twin
// unit: same source as xb 0x00213ED0 (WheeledVehicleObject::vfunc_72): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

extern "C" unsigned char DAT_0072F994[];
extern "C" unsigned char DAT_007E9D8C[];
struct C_0009cde0 { int sub_004C36D0(); };
struct C_000ab360 { double sub_004D0AB0(); };
extern "C" int __cdecl sub_00636650(...);

extern "C" int __stdcall sub_00633340(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    double t4;
    int t1017;
    float t1019;
    int t1020;
    int t1021;
    int t1026;
    int t1030;
    t1004 = (int)sub_00636650();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)72);
        if (t1008 != (int)0) {
            t1009 = (int)(*(int*)((char*)(t1008) + 1400));
            t1010 = (int)(t1008);
            t4 = (double)((C_000ab360*)(t1010))->sub_004D0AB0();
            if (!((float)(*(float*)DAT_0072F994) != (float)(t4))) {
                t1017 = (int)((int)2);
                return (int)(t1017);
            }
            if (t1009 >= (int)(a4) || (t1019 = (float)(*(float*)((char*)(t1007) + 1712)), !(!(t1019 > (float)(*(float*)DAT_007E9D8C)) && (t1020 = (int)(*(int*)((char*)(t1008) + 680)), t1021 = (int)((C_0009cde0*)(t1020))->sub_004C36D0(), t1021 < (int)2)))) {
                t1026 = (int)((int)1);
                return (int)(t1026);
            }
        }
    }
    t1030 = (int)((int)0);
    return (int)(t1030);
}

