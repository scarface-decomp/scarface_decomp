// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/TextureAnimationController.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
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

