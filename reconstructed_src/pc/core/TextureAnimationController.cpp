// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/TextureAnimationController.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextureAnimationController::vfunc_28 (0x006A2AC0, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CameraAnimationController::vfunc_28 (PC 0x0069EB80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x006A2AC0
// what: Returns true if the record has entries and its tag matches a global value.
// tool: x86-msvc71-r001 (fine-tuned local model)
extern "C" char DAT_00584554[];

struct Unk_006A2AC0 {
    char pad_00[0x18]; /* off 0x0 */
    int unk18;         /* off 0x18 */
    char pad_1C[0x08]; /* off 0x1C */
    int unk24;         /* off 0x24 */
};

bool __stdcall sub_006A2AC0(Unk_006A2AC0 *arg0) {
    if (arg0 != 0 && arg0->unk24 > 0) {
        return arg0->unk18 == (int)DAT_00584554;
    }
    return false;
}

// ============================================================================
// [VERIFIED] pure3d::TextureAnimationController::vfunc_09 (0x006A2AF0, 149 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A2AF0
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_006A2AF0 (PC 0x006A2AF0, 149 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    int sub_0066DF70(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int, int);
    int sub_0066DF10(int);
    void sub_0066FDC0(int, int);
};

extern "C" char DAT_007B9190[];
extern "C" char DAT_007C0260[];
extern "C" char DAT_007F24FC[];
extern "C" char DAT_007F2748[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_006A2AF0
{
public:
    void sub_006A2AF0();
    char m_pad00[0x28];
    int m_Field28; // +0x28
    char m_pad2C[0x4];
    Field30* m_Field30; // +0x30
    int m_Field34; // +0x34
};

void Class_006A2AF0::sub_006A2AF0()
{
    int local_4, r_ebp, r_ebx, t3, t5, t6, t7;

    r_ebp = m_Field30->sub_0066DF70(0);
    r_ebx = *(int*)(r_ebp + 12);
    r_ebx -= 1;
    if (r_ebx < 0) goto L_90;
L_20:
    t3 = sub_007027CC(((Object*)r_ebp)->sub_0066DF10(r_ebx), 0, (int)DAT_007F24FC, (int)DAT_007F2748, 0);
    if (t3) {
        ((Object*)t3)->sub_0066FDC0(m_Field28, (int)(&local_4));
        t5 = sub_007027CC(local_4, 0, (int)DAT_007B9190, (int)DAT_007C0260, 0);
        t6 = *(int*)(t3 + 8);
        if (!t5) goto L_8A;
        t7 = m_Field34;
        *(int*)(m_Field34 + 16) = t5;
        ((Object*)*(int*)(t7 + 12))->vfunc_05(t6, *(int*)(t5 + 12));
    }
L_8A:
    r_ebx -= 1;
    if (r_ebx >= 0) goto L_20;
L_90:
    ;
}

// ============================================================================
// [VERIFIED] pure3d::TextureAnimationController::vfunc_03 (0x006A2B90, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::VertexAnimController::vfunc_03 (PC 0x006A1830), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureAnimationController::vfunc_03 (PC 0x006A2B90, 57 bytes)
// Scalar deleting destructor: releases the ref-counted object at +0x34, runs the base
// destructor, and frees the memory when bit 0 of the flags is set.

struct RefCounted
{
    virtual void AddRef();
    virtual void Release();
};

// Releases a ref-counted pointer and clears it.
template <class T>
inline void ReleaseAndClear(T*& ptr)
{
    if (ptr) {
        ptr->Release();
        ptr = 0;
    }
}

extern "C" char DAT_0076BADC[];
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class TextureAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual TextureAnimationController* vfunc_03(int flags);
    void sub_0066A7C0();
    char m_pad04[0x30];
    RefCounted* m_Field34; // +0x34
};

TextureAnimationController* TextureAnimationController::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_0076BADC;
    ReleaseAndClear(m_Field34);
    sub_0066A7C0();
    if (flags & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureAnimationController::vfunc_05 (0x006A2BD0, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::VertexAnimController::vfunc_05 (0x002A6DF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureAnimationController::vfunc_05 (0x006A2BD0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    void sub_0066A730(int);
};

extern "C" char DAT_0076BADC[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class TextureAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int TextureAnimationController::vfunc_05()
{
    int r_edi, r_esi, t4;

    r_edi = (int)this;
    r_esi = sub_006E97D0(56);
    if (r_esi) {
        ((Object*)r_esi)->sub_0066A730((int)this);
        *(int*)r_esi = (int)DAT_0076BADC;
        *(int*)(r_esi + 52) = 0;
        r_edi = *(int*)(r_edi + 52);
        if (r_edi) {
            ((Object*)r_edi)->vfunc_00();
        }
        t4 = *(int*)(r_esi + 52);
        if (*(int*)(r_esi + 52)) {
            ((Object*)t4)->vfunc_01();
        }
        *(int*)(r_esi + 52) = r_edi;
        return r_esi;
    }
    return 0;
}

}

