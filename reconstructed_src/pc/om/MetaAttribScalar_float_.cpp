// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/MetaAttribScalar_float_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<float>::vfunc_02 (0x004A7C40, 27 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Passes the value read from an object's buffer at a given offset, along with a first argument, to a routine.
// ============================================================================
// bin: pc
// va: 0x004A7C40
// what: Passes the value read from an object's buffer at a given offset, along with a first argument, to a routine.
// tool: claude-haiku
extern "C" void __cdecl sub_006F33F0(int a, int b);

class Class_004A7C40
{
public:
    void sub_004A7C40(int a1, int a2);
    char m_pad00[0x14];
    char* m_Field14;
};

void Class_004A7C40::sub_004A7C40(int a1, int a2)
{
    char* p = *(char* volatile*)&m_Field14;
    sub_006F33F0(a1, *(int*)(p + a2));
}

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<float>::vfunc_01 (0x004A7C60, 26 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards a value to a routine with an offset added to the object's stored base value.
// ============================================================================
// bin: pc
// va: 0x004A7C60
// what: Forwards a value to a routine with an offset added to the object's stored base value.
// tool: model not recorded
extern "C" void __cdecl sub_006F33D0(int a, int b);

class Class_004A7C60
{
public:
    void sub_004A7C60(int a1, int a2);
    char m_pad00[0x14];
    volatile int m_14;
};

void Class_004A7C60::sub_004A7C60(int a1, int a2)
{
    int base = m_14;
    sub_006F33D0(a1, base + a2);
}

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<float>::vfunc_00 (0x004A7F70, 68 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// om::MetaAttribScalar<float>::vfunc_00 (PC 0x004A7F70, 68 bytes)
// Scalar deleting destructor: runs the destructor body, then, if (flags & 1),
// hands the object back to the memory system and returns this.

// Object the indirect call at DAT_0072F1B4 is made on (ecx = &DAT_007C60C0).
// What it does is not visible from this function, so its member keeps its stand-in name.
struct Allocator
{
    int m_Field00;
};

// Two-word block built on the stack and passed to sub_006EE890 with the object.
struct FreeRequest
{
    int m_Size;     // +0x00  set to sizeof(om::MetaAttribScalar<float>) (0x28)
    int m_Field04;  // +0x04  set to 4; meaning not shown here, so left as a stand-in
};

// Called on DAT_007C60C0 just before the object is released; purpose not visible here.
extern "C" void (Allocator::*DAT_0072F1B4)();
extern "C" Allocator DAT_007C60C0;

// Destructor body of this class (runs first, with this still in ecx).
extern "C" void __cdecl sub_004A7960(void);

// Releases the object: takes the size block and the object pointer.
extern "C" void __cdecl sub_006EE890(FreeRequest* request, void* object);

namespace om {
template <class T0> class MetaAttribScalar
{
public:
    virtual MetaAttribScalar<float>* vfunc_00(int flags);
    virtual void vfunc_01();
    virtual void vfunc_02();
    // In the matched vfunc_03 the argument is a base address that m_TargetOffset is added to.
    virtual void vfunc_03(int objectBase);
    char m_pad04[0x10];
    // +0x14: the matched vfunc_03 adds this to its argument to find where to store m_Value.
    int m_TargetOffset;
    char m_pad18[0xC];
    // +0x24: the 4-byte value the matched vfunc_03 stores at objectBase + m_TargetOffset.
    int m_Value;
};
}

template <> om::MetaAttribScalar<float>* om::MetaAttribScalar<float>::vfunc_00(int flags)
{
    // Destroy the object's contents.
    sub_004A7960();

    // Bit 0 of the flags means the object's memory must be released as well.
    if (flags & 1) {
        FreeRequest request;

        (DAT_007C60C0.*DAT_0072F1B4)();
        request.m_Size = sizeof(om::MetaAttribScalar<float>);
        request.m_Field04 = 4;
        sub_006EE890(&request, this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<float>::vfunc_03 (0x004A7FC0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A7FC0.cpp --va 0x004A7FC0 --bin pc --match 'vfunc_03@?$MetaAttribScalar@M@om@@|vfunc_03@?$MetaAttribScalar@Vfloat@@@om@|vfunc_03@?$MetaAttribScalar@Ufloat@@@om@'
// bin: pc
// va: 0x004A7FC0
// unit: byte twin of xb 0x00083960 (om::MetaAttribScalar<float>::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttribScalar<float>::vfunc_03 (0x00083960, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace om { 
template <class T0> class MetaAttribScalar
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    char m_pad18[0xC];
    int m_Field24; // +0x24
};
}

template <> void om::MetaAttribScalar<float>::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field14;
    *(int*)(a1 + m_Field14) = m_Field24;
}

