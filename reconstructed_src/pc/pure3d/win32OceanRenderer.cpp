// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/win32OceanRenderer.cpp (11 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 11 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_01 (0x006A08A0, 61 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: When a global flag is set, runs a fixed sequence of update steps, including one on a selected slot.
// ============================================================================
// bin: pc
// va: 0x006A08A0
// what: When a global flag is set, runs a fixed sequence of update steps, including one on a selected slot.
// tool: claude-haiku
extern "C" int DAT_00859C70[];
extern "C" int DAT_00859C7C;

struct Obj_006A08A0 {
    void sub_006ADD40();
};

class Class_006A08A0
{
public:
    void sub_006A08A0();
    void sub_006A0540();
    void sub_0069FE90();
    void sub_0069FAE0(int a);
    void sub_006A0690();
    char m_pad00[0x234];
    int m_Field234; // +0x234
};

void Class_006A08A0::sub_006A08A0()
{
    if (DAT_00859C7C) {
        sub_006A0540();
        sub_0069FE90();
        sub_0069FAE0(0);
        ((Obj_006A08A0*)DAT_00859C70[m_Field234])->sub_006ADD40();
        sub_006A0690();
    }
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_03 (0x006A0920, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::xboxOceanRenderer::vfunc_03 (Proto 0x00252DF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::win32OceanRenderer::vfunc_03 (Proto 0x006A0920, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class win32OceanRenderer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2, int a3);
};

int win32OceanRenderer::vfunc_03(int a1, int a2, int a3)
{
    *(int*)a3 = 0;
    *(int*)(a3 + 4) = 0x3F800000;
    *(int*)(a3 + 8) = 0;
    return a3;
}

}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_05 (0x006A0B60, 84 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: When given a non-null target and nonzero amount, forwards them and advances two counters that wrap at 30.
// ============================================================================
// bin: pc
// va: 0x006A0B60
// what: When given a non-null target and nonzero amount, forwards them and advances two counters that wrap at 30.
// tool: claude-haiku
extern "C" void __stdcall sub_006A0940(void* a, int b);

struct Self {
    char p00[0x208];
    int m208;
    int m20c;
    void sub_006A0A70(void* a, int b);
};

extern "C" void __fastcall sub_006A0B60(Self* self, int unused, void* a1, int a2, int a3)
{
    if (a1 != 0) {
        if (a2 != 0) {
            sub_006A0940(a1, a2);
            self->sub_006A0A70(a1, a2);
            self->m208 = (self->m208 + 1) % 30;
            self->m20c = (self->m20c + 1) % 30;
        }
    }
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_02 (0x006A0BC0, 69 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A0BC0
// what: The ocean's height at a point: the sum, over up to four waves, of
// what: amplitude * cos(phase - (x * directionX + z * directionZ)).
// tool: Claude Fable 5.2

// pure3d::win32OceanRenderer::vfunc_02 (PC 0x006A0BC0, 69 bytes)
#include <math.h>

namespace pure3d {

struct Point
{
    float x, z;
};

class win32OceanRenderer
{
public:
    float vfunc_02(Point where, int waves);
    char m_pad00[0x390];
    float m_Amplitude[4];     // +0x390
    char m_pad3A0[0x20];
    float m_DirectionX[4];    // +0x3C0
    float m_DirectionZ[4];    // +0x3D0
    char m_pad3E0[0x40];
    float m_Phase[4];         // +0x420
};

float win32OceanRenderer::vfunc_02(Point where, int waves)
{
    float height = 0.0f;
    if (waves >= 4) {
        waves = 4;
    }
    for (int i = 0; i < waves; i++) {
        height += (float)cos(m_Phase[i] - (where.x * m_DirectionX[i] + where.z * m_DirectionZ[i])) * m_Amplitude[i];
    }
    return height;
}

}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_07 (0x006A0C10, 28 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards a nonzero value to an attached handler when one exists.
// ============================================================================
// bin: pc
// va: 0x006A0C10
// what: Forwards a nonzero value to an attached handler when one exists.
// tool: x86-msvc71-r001 (fine-tuned local model)
struct Field04
{
    virtual void vfunc_00(int);
};

class Class_006A0C10
{
public:
    void sub_006A0C10(int a1);
    char m_pad00[0x4];
    Field04* m_Field04; // +0x04
};

void Class_006A0C10::sub_006A0C10(int a1)
{
    if (a1 != 0 && m_Field04 != 0) {
        m_Field04->vfunc_00(a1);
    }
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_06 (0x006A0C30, 15 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls a closing hook on the attached object if one exists.
// ============================================================================
// bin: pc
// va: 0x006A0C30
// what: Calls a closing hook on the attached object if one exists.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_0024D980 (Proto 0x0024D980), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A0C30 (Proto 0x006A0C30, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class Class_006A0C30
{
public:
    void sub_006A0C30();
    char m_pad00[0x4];
    Field04* m_Field04; // +0x04
};

void Class_006A0C30::sub_006A0C30()
{
    if (m_Field04) {
        m_Field04->vfunc_02();
        return;
    }
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_08 (0x006A0C40, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its one-byte argument in the member at +0x480.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A0C40.cpp --va 0x006A0C40 --bin pc --match sub_006A0C40
// bin: pc
// va: 0x006A0C40
// what: Stores its one-byte argument in the member at +0x480.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0C40
{
public:
    char m_Pad00[0x480];
    bool m_Field480;
    void sub_006A0C40(bool value);
};

void Class_006A0C40::sub_006A0C40(bool value)
{
    m_Field480 = value;
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_09 (0x006A0C50, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::win32OceanRenderer::vfunc_09 (PC 0x006A0C50, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class win32OceanRenderer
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
    virtual void vfunc_08();
    virtual bool vfunc_09();
    char m_pad04[0x47C];
    bool m_Field480; // +0x480
};

bool win32OceanRenderer::vfunc_09()
{
    return m_Field480;
}

}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_11 (0x006A0F30, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x234.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A0F30.cpp --va 0x006A0F30 --bin pc --match sub_006A0F30
// bin: pc
// va: 0x006A0F30
// what: Stores its argument in the 4-byte member at +0x234.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0F30
{
public:
    char m_Pad00[0x234];
    int m_Field234;
    void sub_006A0F30(int value);
};

void Class_006A0F30::sub_006A0F30(int value)
{
    m_Field234 = value;
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_04 (0x006A0F40, 104 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Replaces three held references with new ones, releasing each previous reference first.
// ============================================================================
// bin: pc
// va: 0x006A0F40
// what: Replaces three held references with new ones, releasing each previous reference first.
// tool: claude-haiku
struct RC {
    virtual void v0();
    virtual void v1();
};

struct Unk_006A0F40 {
    char pad_00[0x214]; /* off 0x0 */
    RC *unk214;         /* off 0x214 */
    RC *unk218;         /* off 0x218 */
    RC *unk21c;         /* off 0x21c */
};

extern "C" void __fastcall sub_006A0F40(Unk_006A0F40 *self, int unused, RC *a, RC *b, RC *c) {
    RC *old = self->unk214;
    if (old != 0) {
        old->v1();
        self->unk214 = 0;
    }
    self->unk214 = a;
    a->v0();

    old = self->unk218;
    if (old != 0) {
        old->v1();
    }
    self->unk218 = b;
    b->v0();

    old = self->unk21c;
    if (old != 0) {
        old->v1();
    }
    self->unk21c = c;
    c->v0();
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_00 (0x006A11C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::win32OceanRenderer::vfunc_00 (0x006A11C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A0C60(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class win32OceanRenderer
{
public:
    virtual win32OceanRenderer* vfunc_00(int a1);
};

win32OceanRenderer* win32OceanRenderer::vfunc_00(int a1)
{
    sub_006A0C60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

