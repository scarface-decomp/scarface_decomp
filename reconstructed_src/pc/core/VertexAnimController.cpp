// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/VertexAnimController.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::VertexAnimController::vfunc_28 (0x006A16D0, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the drive's count is positive and its tag matches the expected code.
// ============================================================================
// bin: pc
// va: 0x006A16D0
// what: Returns true when the drive's count is positive and its tag matches the expected code.
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_006A16D0.cpp --va 0x006A16D0 --bin pc --match 'sub_006A16D0'
// bin: pc
// va: 0x006A16D0
// what: Says whether the drive at +0x24 of the object is greater than 0 and the tag at +0x18 is 0x58545256.
// how: twin
// unit: byte twin of xb 0x00293670 (sub_00293670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'drive letter of a drive object', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct DriveObject_006A16D0
{
    char m_pad00[0x18];
    unsigned int m_Field18; // +0x18
    char m_pad1C[0x8];
    int m_Field24; // +0x24
};

bool __stdcall sub_006A16D0(DriveObject_006A16D0* drive)
{
    if (drive && drive->m_Field24 > 0) {
        return drive->m_Field18 == 0x58545256;
    }
    return false;
}

// ============================================================================
// [VERIFIED] pure3d::VertexAnimController::vfunc_05 (0x006A17B0, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::VertexAnimController::vfunc_05 (0x002A6DF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::VertexAnimController::vfunc_05 (0x006A17B0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    void sub_0066A730(int);
};

extern "C" char DAT_0076B86C[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class VertexAnimController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int VertexAnimController::vfunc_05()
{
    int r_edi, r_esi, t4;

    r_edi = (int)this;
    r_esi = sub_006E97D0(56);
    if (r_esi) {
        ((Object*)r_esi)->sub_0066A730((int)this);
        *(int*)r_esi = (int)DAT_0076B86C;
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

// ============================================================================
// [VERIFIED] pure3d::VertexAnimController::vfunc_03 (0x006A1830, 57 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VertexAnimController::vfunc_03 (PC 0x006A1830, 57 bytes)
// Scalar deleting destructor: releases the ref-counted object at +0x34, runs the base
// destructor, and frees the memory when bit 0 of the flags is set.

// Interface of the object held at +0x34. Slot 0 is called when a second holder takes
// the pointer (vfunc_05, vfunc_07) and slot 1 when a holder drops it (here), hence
// AddRef / Release.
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

// Vtable of VertexAnimController: stored into the object's first word here and in
// vfunc_05 right after the new copy is constructed. Name kept (address-checked).
extern "C" char DAT_0076B86C[];

// Frees the object's memory; called only when the delete flag is set. Name kept
// (address-checked).
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class VertexAnimController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VertexAnimController* vfunc_03(int flags);

    // Base-class teardown: called on this after the derived part is released.
    // Name kept (address-checked).
    void sub_0066A7C0();

    char m_pad04[0x30];

    // +0x34: ref-counted object this controller holds a reference to. Named for what
    // the code does with it: Release()d and cleared here, AddRef()ed when copied in
    // vfunc_05 and when replaced in vfunc_07. What kind of object it is isn't shown.
    RefCounted* m_OwnedRef; // +0x34
};

VertexAnimController* VertexAnimController::vfunc_03(int flags)
{
    // Reset the vtable pointer to this class's vtable (the vptr is implicit, so it
    // can only be written through the raw first word).
    *(int*)this = (int)DAT_0076B86C;

    // Drop our reference to the held object.
    ReleaseAndClear(m_OwnedRef);

    // Run the base-class destructor.
    sub_0066A7C0();

    // Bit 0 of the flags: the object was heap-allocated and must be freed.
    if (flags & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::VertexAnimController::vfunc_07 (0x006A1870, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006A1870
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// pure3d::VertexAnimController::vfunc_07 (PC 0x006A1870, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_007B9190[];
extern "C" char DAT_007C0360[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace pure3d {

class VertexAnimController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

void VertexAnimController::vfunc_07(int a1)
{
    int r_esi, t3;

    r_esi = *(int*)(sub_007027CC(a1, 0, (int)DAT_007B9190, (int)DAT_007C0360, 0) + 96);
    if (r_esi) {
        ((Object*)r_esi)->vfunc_00();
    }
    t3 = m_Field34;
    if (m_Field34) {
        ((Object*)t3)->vfunc_01();
    }
    m_Field34 = r_esi;
}

}

