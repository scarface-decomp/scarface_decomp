// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/SimpleChannel.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::SimpleChannel::vfunc_00 (0x006727A0, 83 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Releases the animation or buffer held by this channel and frees it when asked.
// ============================================================================
// bin: pc
// va: 0x006727A0
// what: Releases the animation or buffer held by this channel and frees it when asked.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py x --match 'vfunc_03@SimpleChannel@pure3d@'
extern "C" char DAT_0076923C[];
extern "C" char DAT_0076922C[];
extern "C" void __cdecl OperatorDelete(void* p);

namespace pure3d {

class RefCounted
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

class SimpleChannel
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SimpleChannel* vfunc_03(unsigned int flags);

    char m_pad04[0x8];
    RefCounted* m_Animation;   // +0x0C
    int m_Field10;
    char* m_Buffer;            // +0x14
};

SimpleChannel* SimpleChannel::vfunc_03(unsigned int flags)
{
    *(int*)this = (int)DAT_0076923C;
    if (!m_Animation) {
        OperatorDelete(m_Buffer);
    } else {
        Release(m_Animation);
    }
    m_Buffer = 0;
    *(int*)this = (int)DAT_0076922C;
    if (flags & 1) {
        OperatorDelete(this);
    }
    return this;
}

}

