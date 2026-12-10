// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/ArrayFixed_float__32__.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_00 (0x004A7C80, 68 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004A7C80
// what: The deleting destructor: runs the destructor (0x004A7960) and, when asked to (bit 0), frees the
// what: 0x1c-byte object the way the type's own operator delete does.
// tool: Claude Fable 5.2

// sub_004A7C80 (PC 0x004A7C80, 68 bytes)
// The type information of what the object is, and type_info::name through the import table.
class Class_007C6260
{
};

extern "C" Class_007C6260 DAT_007C6260;
extern "C" void (Class_007C6260::*DAT_0072F1B4)();

// What the allocator is told about the block.
struct Request
{
    int m_Size;    // +0x00
    int m_Align;   // +0x04
};

extern "C" void __cdecl sub_006EE890(Request* request, void* object);

class Class_004A7C80
{
public:
    Class_004A7C80* sub_004A7C80(unsigned int a1);
    void sub_004A7960();
};

Class_004A7C80* Class_004A7C80::sub_004A7C80(unsigned int a1)
{
    sub_004A7960();
    if (a1 & 1) {
        (DAT_007C6260.*DAT_0072F1B4)();
        Request request;
        request.m_Size = 0x1c;
        request.m_Align = 4;
        sub_006EE890(&request, this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02 (0x004A8370, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A8370.cpp --va 0x004A8370 --bin pc --size 57 --match 'vfunc_02@?$MetaAttrib@V?$ArrayFixed@M$0CA@@container@@@om@@|vfunc_02@?$MetaAttrib@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A8370
// unit: same source as xb 0x00083BF0 (om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02 (0x00083BF0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_006F33F0(int, int);

namespace om {

class MetaAttrib_container__ArrayFixed_float__32__
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(int a1, int a2);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

bool MetaAttrib_container__ArrayFixed_float__32__::vfunc_02(int a1, int a2)
{
    int r_edi, r_esi;

    r_edi = m_Field14;
    r_edi += a2;
    r_esi = 0;
L_12:
    if (sub_006F33F0(a1, *(int*)(r_edi + (r_esi * 4)))) {
        r_esi += 1;
        if ((unsigned int)r_esi < (unsigned int)32) goto L_12;
        return true;
    }
    return false;
}

}

