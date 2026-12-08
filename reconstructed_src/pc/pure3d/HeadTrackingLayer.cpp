// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/HeadTrackingLayer.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::HeadTrackingLayer::vfunc_03 (0x0066CA40, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Releases the held object and frees this object when the flag argument's low bit is set.
// ============================================================================
// bin: pc
// va: 0x0066CA40
// what: Releases the held object and frees this object when the flag argument's low bit is set.
// tool: claude-haiku
extern "C" char DAT_00769028;
extern "C" char DAT_0073523C;
extern "C" void __cdecl OperatorDelete(void* p);

struct Obj66
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0066CA40
{
public:
    Class_0066CA40* sub_0066CA40(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x74];
    Obj66* m_Field78; // +0x78
};

Class_0066CA40* Class_0066CA40::sub_0066CA40(int a1)
{
    *(volatile int*)&m_Field00 = (int)&DAT_00769028;
    Obj66* p = *(Obj66* volatile*)&m_Field78;
    if (p != 0) {
        p->vfunc_01();
        m_Field78 = 0;
    }
    *(volatile int*)&m_Field00 = (int)&DAT_0073523C;
    if (a1 & 1) {
        OperatorDelete(this);
    }
    return this;
}

