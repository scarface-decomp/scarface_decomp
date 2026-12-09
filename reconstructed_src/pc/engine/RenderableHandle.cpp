// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RenderableHandle.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::RenderableHandle::vfunc_00 (0x00461920, 95 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Releases the held object and updates the live-object counters, also freeing this instance when the low flag bit is set.
// ============================================================================
// bin: pc
// va: 0x00461920
// what: Releases the held object and updates the live-object counters, also freeing this instance when the low flag bit is set.
// how: read
// tool: glm
class VObj
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    char pad[0x78];
};

extern "C" int DAT_008110A8;
extern "C" int DAT_008110AC;
extern "C" int DAT_0073781C;
extern "C" void __cdecl OperatorDelete(void*);

class Class_00461920
{
public:
    Class_00461920* sub_00461920(unsigned int a1);
    int m_VT00;
    VObj* m_Field04;
    int m_Field08;
};

Class_00461920* Class_00461920::sub_00461920(unsigned int a1)
{
    VObj* t = m_Field04;
    m_VT00 = (int)&DAT_0073781C;
    if (t)
        *(unsigned char*)((char*)t + 0x80) &= 0xf7;
    m_Field04->v14();
    if (m_Field04) {
        m_Field04->v01();
        m_Field04 = 0;
    }
    DAT_008110AC -= 1;
    DAT_008110A8 += 1;
    m_Field08 = -1;
    if (a1 & 1)
        OperatorDelete(this);
    return this;
}

