// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/PrimGroupSkinnedPC.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedPC::vfunc_07 (0x006A4900, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x101.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A4900.cpp --va 0x006A4900 --bin pc --match sub_006A4900
// bin: pc
// va: 0x006A4900
// what: Returns the constant 0x101.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_006A4900()
{
    return 0x101;
}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedPC::vfunc_08 (0x006A4910, 84 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads a value from one object, passes it along to other objects, and sends it to a global target.
// ============================================================================
// bin: pc
// va: 0x006A4910
// what: Reads a value from one object, passes it along to other objects, and sends it to a global target.
// tool: claude-haiku
struct A {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual int f4();
    virtual void f5(int a);
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34(int v, A* who);
};

struct C38 {
    char pad00[0xc];
    int m0c;
};

struct B58 {
    void sub_006B7570(int a, int b, int c);
};

struct Self {
    char pad00[0x38];
    C38* m38;
    char pad3c[0x10];
    A* m4c;
    int m50;
    int m54;
    B58* m58;
    void sub_006A4910();
};

extern "C" A* DAT_00831684;

void Self::sub_006A4910()
{
    int v = m4c->f4();
    m58->sub_006B7570(v, m50, m54);
    m4c->f5(v);
    m4c->f6();
    int val = m38 ? m38->m0c : 0;
    DAT_00831684->f34(val, m4c);
}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedPC::vfunc_05 (0x006A5300, 79 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a 92-byte copy of this audio event with its child reference transferred, returning null if allocation fails.
// ============================================================================
// bin: pc
// va: 0x006A5300
// what: Creates a 92-byte copy of this audio event with its child reference transferred, returning null if allocation fails.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
struct Unk_006A5300_2 {
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Unk_006A5300 {
    void sub_006A4D10(int);
    int m_Field00;             // +0x00
    char m_pad04[0x54];        // +0x04
    Unk_006A5300_2 *m_Field58; // +0x58
};

extern "C" char DAT_0076C20C[];
extern "C" int __cdecl sub_006E97D0(int);

namespace audio {

class SeqEventLogicOr {
  public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};

int SeqEventLogicOr::vfunc_01() {
    Unk_006A5300 *ptr = (Unk_006A5300 *)sub_006E97D0(92);
    if (ptr) {
        ptr->sub_006A4D10((int)this);
        ptr->m_Field00 = (int)DAT_0076C20C;
        ptr->m_Field58 = 0;
        Unk_006A5300 *self = (Unk_006A5300 *)this;
        Unk_006A5300_2 *field0 = self->m_Field58;
        if (field0) {
            field0->vfunc_00();
        }
        Unk_006A5300_2 *field1 = ptr->m_Field58;
        if (field1) {
            field1->vfunc_01();
        }
        ptr->m_Field58 = field0;
        return (int)ptr;
    }
    return 0;
}

} // namespace audio

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedPC::vfunc_03 (0x006A60C0, 57 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Resets the object by releasing its held sub-object and running the base reset, freeing the object when flagged.
// ============================================================================
// bin: pc
// va: 0x006A60C0
// what: Resets the object by releasing its held sub-object and running the base reset, freeing the object when flagged.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" char DAT_0076C20C[];
extern "C" void __cdecl sub_006E9810(void*);

struct Iface_006A60C0 {
    virtual void v0();
    virtual void v1();
};

class Class_006A60C0 {
public:
    volatile unsigned m_vptr;
    char m_pad04[0x54];
    Iface_006A60C0* volatile m_Field58;
    Class_006A60C0* sub_006A60C0(unsigned flags);
    void sub_006A4D80();
};

Class_006A60C0* Class_006A60C0::sub_006A60C0(unsigned flags)
{
    m_vptr = (unsigned)DAT_0076C20C;
    Iface_006A60C0* p = m_Field58;
    if (p != 0) {
        p->v1();
        m_Field58 = 0;
    }
    sub_006A4D80();
    if (flags & 1) {
        sub_006E9810(this);
    }
    return this;
}

