// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/BillboardObjectLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardObjectLoader::vfunc_03 (0x006987F0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::AnimationLoader::vfunc_03 (PC 0x0066EFF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardObjectLoader::vfunc_03 (PC 0x006987F0, 56 bytes)
// Scalar deleting destructor of the animation loader, written out by hand: drops the object
// it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0)
// and returns it.

extern "C" char DAT_0073523C[];   // base-class table
extern "C" char DAT_0076AFBC[];   // BillboardObjectLoader table
extern "C" void __cdecl sub_006E9810(void* p);   // library operator delete

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class BillboardObjectLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BillboardObjectLoader* vfunc_03(int flags);
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

BillboardObjectLoader* BillboardObjectLoader::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_0076AFBC;
    Release(m_Field14);
    *(int*)this = (int)DAT_0073523C;
    if (flags & 1) {
        sub_006E9810(this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardObjectLoader::vfunc_06 (0x006993D0, 119 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006993D0.cpp --va 0x006993D0 --bin pc --match 'vfunc_06@BillboardObjectLoader@pure3d@@|vfunc_06@BillboardObjectLoader@pure3d@'
// bin: pc
// va: 0x006993D0
// unit: same source as proto 0x0022EC90 (pure3d::BillboardObjectLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the proto match), carried over by port_twins.py

// pure3d::BillboardObjectLoader::vfunc_06 (Proto 0x0022EC90, 119 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00698CE0(int, int, int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    int sub_006EB350();
    void sub_00683B70(int);
};

extern "C" char DAT_0076AF04[];
extern "C" char sub_00017006[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class BillboardObjectLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(int a1, int a2, int a3, int a4);
    char m_pad04[0x10];
    Field14* m_Field14; // +0x14
};

int BillboardObjectLoader::vfunc_06(int a1, int a2, int a3, int a4)
{
    int r_eax, r_esi;

    r_eax = ((Object*)a3)->sub_006EB350();
    if (r_eax == (int)sub_00017006) {
        r_eax = sub_006E97D0(92);
        r_esi = r_eax;
        if (r_esi) {
            ((Object*)r_esi)->sub_00683B70(1);
            *(int*)r_esi = (int)DAT_0076AF04;
            *(bool*)(r_esi + 80) = false;
            *(int*)(r_esi + 88) = 0x3F800000;
            *(int*)(r_esi + 84) = 0;
        } else {
            r_esi = 0;
        }
        r_eax = a4;
        m_Field14->sub_00698CE0(r_esi, a3, a4);
        ((Object*)r_esi)->vfunc_14();
        r_eax = a1;
        *(int*)r_eax = r_esi;
        *(int*)a2 = *(int*)(r_esi + 8);
    }
    return r_eax;
}

}

