// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/win32OceanReflection.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::win32OceanReflection::vfunc_01 (0x006AE3C0, 37 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards the given value, plus a stored value, through a two-level object chain to a device method.
// ============================================================================
// bin: pc
// va: 0x006AE3C0
// what: Forwards the given value, plus a stored value, through a two-level object chain to a device method.
// tool: gemini-4 (high effort)
typedef void (__stdcall *VFunc65)(void*, int, int);

namespace pure3d {
class win32OceanReflection {
public:
    void* m_04;
    int m_08;
    int m_0C;

    virtual void vfunc_00() {}
    virtual void vfunc_01(int a);
};

void win32OceanReflection::vfunc_01(int a) {
    void* p = m_04;
    if (p) {
        void* p1 = *(void**)((char*)p + 0x21c);
        void* p2 = *(void**)((char*)p1 + 0x10);
        VFunc65 fn = (VFunc65)(*(void***)p2)[65];
        fn(p2, a, m_0C);
    }
}
}

