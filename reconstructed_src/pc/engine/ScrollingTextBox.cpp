// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ScrollingTextBox.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ScrollingTextBox::vfunc_00 (0x005C5D50, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably updates the held value from the linked object's readings and reapplies the current setting.
// ============================================================================
// bin: pc
// va: 0x005C5D50
// what: Probably updates the held value from the linked object's readings and reapplies the current setting.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py reports/to_submit/pc_005C5D50.cpp --va 0x005C5D50 --bin pc --match 'sub_005C5D50@Class_005C5D50'
struct Field04
{
    int m_Field00;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
    int m_Field10;
    void sub_005C4740();
    void SetValue(int v) {
        if (v >= 0 && v <= m_Field08) {
            m_Field10 = v;
            sub_005C4740();
        }
    }
};

struct Object28
{
    int sub_006739F0();
    void sub_00674530(int);
};

extern "C" int DAT_00831AB0;

class Class_005C5D50
{
public:
    void sub_005C5D50();
    char m_pad00[0x4];
    Field04 m_Field04; // +0x04 .. +0x18
    int m_Field18;     // +0x18
    char m_pad1C[0x5C];
    int m_Field78; // +0x78
};

void Class_005C5D50::sub_005C5D50()
{
    int p = m_Field78;
    if (p) {
        ((Object28*)*(int*)(p + 0x28))->sub_00674530(-5 - DAT_00831AB0);
        p = m_Field78;
        m_Field18 = -((Object28*)*(int*)(p + 0x28))->sub_006739F0();
        m_Field04.SetValue(m_Field04.m_Field10);
    }
}

// ============================================================================
// [VERIFIED] ScrollingTextBox::vfunc_01 (0x005C5DA0, 72 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably adjusts the linked object by a fixed offset, refreshes the stored value, and reapplies the current setting.
// ============================================================================
// bin: pc
// va: 0x005C5DA0
// what: Probably adjusts the linked object by a fixed offset, refreshes the stored value, and reapplies the current setting.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py reports/to_submit/pc_005C5DA0.cpp --va 0x005C5DA0 --bin pc --match 'sub_005C5DA0@Class_005C5DA0'
struct Unk_005C5DA0
{
    void sub_005C4740();
    void func_00(int value)
    {
        if (value >= 0 && value <= m_Field08) {
            m_Field10 = value;
            sub_005C4740();
        }
    }
    char m_pad00[0x08]; // +0x00
    int m_Field08;      // +0x08
    char m_pad0C[0x04]; // +0x0C
    int m_Field10;      // +0x10
};

struct Unk_005C5DA0_3
{
    int sub_006739F0();
    void sub_00674530(int);
};

struct Unk_005C5DA0_2
{
    char m_pad00[0x28];        // +0x00
    Unk_005C5DA0_3* m_Field28; // +0x28
};

extern "C" int DAT_00831AB0;

class Class_005C5DA0
{
public:
    void sub_005C5DA0();
    char m_pad00[0x04];        // +0x00
    Unk_005C5DA0 m_Field04;    // +0x04..+0x17
    int m_Field18;             // +0x18
    char m_pad1C[0x5C];        // +0x1C
    Unk_005C5DA0_2* m_Field78; // +0x78
};

void Class_005C5DA0::sub_005C5DA0()
{
    Unk_005C5DA0_2* ptr = m_Field78;
    if (ptr) {
        Unk_005C5DA0_3* ptr2 = ptr->m_Field28;
        ptr2->sub_00674530(5 - DAT_00831AB0);
        ptr = m_Field78;
        m_Field18 = -ptr->m_Field28->sub_006739F0();
        m_Field04.func_00(m_Field04.m_Field10);
    }
}

