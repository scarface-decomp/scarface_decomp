// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionAchieveOrientation.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionAchieveOrientation::vfunc_07 (0x0052C6A0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls sub_001655C0 on m_Field08 and calls sub_000F0F00(true) on the returned object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C6A0.cpp --va 0x0052C6A0 --bin pc --match 'vfunc_07@AIActionAimAt@@|vfunc_07@AIActionAimAt@'
// bin: pc
// va: 0x0052C6A0
// what: Calls sub_001655C0 on m_Field08 and calls sub_000F0F00(true) on the returned object.
// how: twin
// unit: byte twin of xb 0x00120A80 (AIActionAimAt::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0052C6A0
{
    void sub_004F9C80(bool flag);
};

struct Field08_0052C6A0
{
    ResultObj_0052C6A0* sub_00574010();
};

class AIActionAimAt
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
    char m_pad04[0x4];
    Field08_0052C6A0* m_Field08; // +0x08
};

void AIActionAimAt::vfunc_07()
{
    m_Field08->sub_00574010()->sub_004F9C80(true);
}

// ============================================================================
// [VERIFIED] AIActionAchieveOrientation::vfunc_02 (0x0052CEC0, 95 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sends a positioned message, combining this object's offset with the target's position, to the target's handler.
// ============================================================================
// bin: pc
// va: 0x0052CEC0
// what: Sends a positioned message, combining this object's offset with the target's position, to the target's handler.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py reports/to_submit/pc_0052CEC0.cpp --va 0x0052CEC0 --bin pc --match 'sub_0052CEC0@Class_0052CEC0'
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator+(const Vec3& r) const
    {
        return Vec3(x + r.x, y + r.y, z + r.z);
    }
};

struct Unk_004FB550
{
    int unk00;
    Vec3 unk04;
    int unk10;
    Unk_004FB550(int a, const Vec3& v, int b) : unk00(a), unk04(v), unk10(b) {}
};

class Class_004FB550
{
public:
    void sub_004FB550(Unk_004FB550* arg0, unsigned char arg1);
};

struct Field08_0052CEC0
{
    Class_004FB550* sub_00574010();
    char m_pad00[0x64];
    Vec3 m_Pos; // +0x64
};

class Class_0052CEC0
{
public:
    void sub_0052CEC0();
    char m_pad00[0x8];
    Field08_0052CEC0* m_Field08; // +0x08
    Vec3 m_Pos;                  // +0x0C
};

void Class_0052CEC0::sub_0052CEC0()
{
    Unk_004FB550 s(0, m_Field08->m_Pos + m_Pos, 0);
    m_Field08->sub_00574010()->sub_004FB550(&s, 1);
}

