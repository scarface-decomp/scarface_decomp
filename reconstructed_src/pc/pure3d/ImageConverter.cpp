// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageConverter.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_03 (0x006A9770, 86 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Passes each array entry through a virtual method using a value from an inner object, then returns the holder.
// ============================================================================
// bin: pc
// va: 0x006A9770
// what: Passes each array entry through a virtual method using a value from an inner object, then returns the holder.
// tool: claude-haiku
class Inner_006A9770
{
public:
    virtual void vt00(); virtual void vt01(); virtual void vt02(); virtual void vt03();
    virtual void vt04(); virtual void vt05(); virtual void vt06(); virtual void vt07();
    virtual void vt08(); virtual void vt09(); virtual void vt10(); virtual void vt11();
    virtual void vt12(); virtual int vt13(int a, int b); virtual void vt14(int a);
};

class Holder_006A9770
{
public:
    char m_pad00[0xc];
    Inner_006A9770* m_0c;
};

class Class_006A9770
{
public:
    virtual void vt0(); virtual void vt1(); virtual void vt2(); virtual void vt3();
    virtual void vt4(); virtual void vt5();
    virtual void vt6(int a, int b, int c);

    void* sub_006A9770(int* arr, int n, Holder_006A9770* o, int v);
};

void* Class_006A9770::sub_006A9770(int* arr, int n, Holder_006A9770* o, int v)
{
    Inner_006A9770* in;
    int r;
    int i;

    in = o->m_0c;
    r = in->vt13(v, 0);
    for (i = 0; i < n; i++) {
        vt6(arr[i], r, i);
    }
    in->vt14(v);
    return o;
}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_00 (0x006AA090, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::BaseObject::vfunc_00 (0x00026BB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageConverter::vfunc_00 (0x006AA090, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C52C[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class ImageConverter
{
public:
    virtual ImageConverter* vfunc_00(int a1);
};

ImageConverter* ImageConverter::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0076C52C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

