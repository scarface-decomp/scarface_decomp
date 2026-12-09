// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionSetVehicleSpeedCap.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionSetVehicleSpeedCap::vfunc_02 (0x0052CC80, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Gets an object from the one at +0x08 (0x1655C0), has 0x106690 turn it into a vehicle part and hands the value at +0x0C to that part's 0x141060.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052CC80.cpp --va 0x0052CC80 --bin pc --match 'vfunc_02@AIActionSetVehicleSpeedCap@'
// bin: pc
// va: 0x0052CC80
// what: Gets an object from the one at +0x08 (0x1655C0), has 0x106690 turn it into a vehicle part and hands the value at +0x0C to that part's 0x141060.
// how: twin
// unit: byte twin of xb 0x00120E30 (xb_00120E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0054FFC0
{
public:
    void sub_0054FFC0(int value);
};

extern "C" Class_0054FFC0* __cdecl sub_0050EFA0(void* object);

class Class_00574010
{
public:
    void* sub_00574010();
};

class AIActionSetVehicleSpeedCap
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    int m_Field04;               // +0x04
    Class_00574010* m_Field08;   // +0x08
    int m_Field0C;               // +0x0C
};

void AIActionSetVehicleSpeedCap::vfunc_02()
{
    void* object = m_Field08->sub_00574010();
    sub_0050EFA0(object)->sub_0054FFC0(m_Field0C);
}

// ============================================================================
// [VERIFIED] AIActionSetVehicleSpeedCap::vfunc_07 (0x0052CCB0, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0052CCB0
// tool: Claude Opus 5.5

// sub_0052CCB0 (PC 0x0052CCB0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

struct Object
{
    void sub_0054FFF0(int);
};

extern "C" bool __cdecl sub_0050EF50(int);
extern "C" int __cdecl sub_0050EFA0(int);

class Class_0052CCB0
{
public:
    void sub_0052CCB0();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_0052CCB0::sub_0052CCB0()
{
    if (sub_0050EF50(m_Field08->sub_00574010())) {
        int t = m_Field08->sub_00574010();
        ((Object*)sub_0050EFA0(t))->sub_0054FFF0(m_Field0C);
    }
}

// ============================================================================
// [VERIFIED] AIActionSetVehicleSpeedCap::vfunc_08 (0x0052CCF0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionSetVehicleSpeedCap::vfunc_08 (Proto 0x00105900), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0052CCF0
// what: 
// tool: the portal's starter code (no AI)

// AIActionSetVehicleSpeedCap::vfunc_08 (Proto 0x0052CCF0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

extern "C" int __cdecl sub_0050EF50(int);

class AIActionSetVehicleSpeedCap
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
    Field08* m_Field08; // +0x08
};

int AIActionSetVehicleSpeedCap::vfunc_08()
{
    return sub_0050EF50(m_Field08->sub_00574010());
}

