// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionAimAt.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionAimAt::vfunc_06 (0x0052C640, 49 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably gathers a value into a local buffer, passes it to a sub-object's handler, and returns zero.
// ============================================================================
// bin: pc
// va: 0x0052C640
// what: Probably gathers a value into a local buffer, passes it to a sub-object's handler, and returns zero.
// how: read
// tool: model not recorded
extern "C" int sub_00571310(int*, int, int);

class Class_0051EB30
{
public:
    void sub_0051EB30(int, int) throw(...);
};

class Class_0052C640
{
public:
    int sub_0052C640() throw(...);
};

int Class_0052C640::sub_0052C640() throw(...)
{
    char* p = (char*)this;
    Class_0051EB30* o = *(Class_0051EB30**)(p + 8);
    int buf[9];
    register int r = sub_00571310(buf, (int)(p + 0xc), (*(int*)(p + 0x20)));
    ((Class_0051EB30*)((char*)o + 0x26c))->sub_0051EB30(4, r);
    return 0;
}

// ============================================================================
// [VERIFIED] AIActionAimAt::vfunc_02 (0x0052C680, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls sub_001655C0 on m_Field08 and passes (&m_Field0C, 1) to sub_000F2860 on the returned object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C680.cpp --va 0x0052C680 --bin pc --match 'vfunc_02@AIActionAimAt@@|vfunc_02@AIActionAimAt@'
// bin: pc
// va: 0x0052C680
// what: Calls sub_001655C0 on m_Field08 and passes (&m_Field0C, 1) to sub_000F2860 on the returned object.
// how: twin
// unit: byte twin of xb 0x00120A60 (AIActionAimAt::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0052C680
{
    void sub_004FB550(int* targetPtr, int flag);
};

struct Field08_0052C680
{
    ResultObj_0052C680* sub_00574010();
};

class AIActionAimAt
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    char m_pad04[0x4];
    Field08_0052C680* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void AIActionAimAt::vfunc_02()
{
    m_Field08->sub_00574010()->sub_004FB550(&m_Field0C, 1);
}

