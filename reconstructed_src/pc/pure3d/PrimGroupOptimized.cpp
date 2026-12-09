// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/PrimGroupOptimized.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupOptimized::vfunc_08 (0x006A4740, 38 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards a value read from an optional sub-object, plus a stored value, to a global object's method.
// ============================================================================
// bin: pc
// va: 0x006A4740
// what: Forwards a value read from an optional sub-object, plus a stored value, to a global object's method.
// tool: claude-haiku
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(int, int);
};

extern "C" Object* DAT_00831684;

class Class_006A4740
{
public:
    void sub_006A4740();
    char m_pad00[0x38];
    char* m_Field38; // +0x38
    char m_pad3C[0x10];
    int m_Field4C; // +0x4C
};

void Class_006A4740::sub_006A4740()
{
    int r;
    if (m_Field38) {
        r = *(int*)(m_Field38 + 0xc);
    } else {
        r = 0;
    }
    DAT_00831684->vfunc_34(r, m_Field4C);
}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupOptimized::vfunc_03 (0x006A5FC0, 82 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Resets the object by releasing its two held sub-objects, running the base cleanup, and freeing it if flagged.
// ============================================================================
// bin: pc
// va: 0x006A5FC0
// what: Resets the object by releasing its two held sub-objects, running the base cleanup, and freeing it if flagged.
// how: read
// tool: gemini-4 (high effort)
struct Object {
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0076C07C[];
extern "C" char DAT_0076C0DC[];
extern "C" void __cdecl sub_006E9810(void *);

class Class_006A5FC0 {
  public:
    Class_006A5FC0 *sub_006A5FC0(int flags);
    void sub_00685FB0();
    volatile int m_Field00;     /* off 0x0 */
    char m_pad04[0x34];         /* off 0x4 */
    Object *volatile m_Field38; /* off 0x38 */
    char m_pad3C[0x10];         /* off 0x3c */
    Object *volatile m_Field4C; /* off 0x4c */
};

Class_006A5FC0 *Class_006A5FC0::sub_006A5FC0(int flags) {
    m_Field00 = (int)DAT_0076C0DC;
    Object *ptr4C = m_Field4C;
    if (ptr4C) {
        ptr4C->vfunc_01();
        m_Field4C = 0;
    }
    m_Field00 = (int)DAT_0076C07C;
    Object *ptr38 = m_Field38;
    if (ptr38) {
        ptr38->vfunc_01();
        m_Field38 = 0;
    }
    sub_00685FB0();
    if (flags & 1) {
        sub_006E9810(this);
    }
    return this;
}

