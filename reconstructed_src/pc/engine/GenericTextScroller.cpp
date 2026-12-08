// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericTextScroller.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericTextScroller::vfunc_00 (0x005A3260, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericTextScroller::vfunc_00 (0x005A3260, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A2ED0(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericTextScroller
{
public:
    virtual GenericTextScroller* vfunc_00(int a1);
};

GenericTextScroller* GenericTextScroller::vfunc_00(int a1)
{
    sub_005A2ED0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericTextScroller::vfunc_01 (0x005A3280, 128 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Advances a timed effect by an input step and fires a callback when its timer passes the limit.
// ============================================================================
// bin: pc
// va: 0x005A3280
// what: Advances a timed effect by an input step and fires a callback when its timer passes the limit.
// tool: claude-haiku
extern "C" float DAT_0073eb60;
extern "C" float DAT_0074db44;
extern "C" float DAT_00763ffc;

class Foo {
public:
    void sub_005A2F60(unsigned short v);
    void fn(const float* p);
};

void Foo::fn(const float* p)
{
    char* self = (char*)this;
    if (*(unsigned char*)(self + 0x52) == 0)
        return;
    float t = p[2] + *(float*)(self + 0x4c);
    *(float*)(self + 0x4c) = t;
    if (*(unsigned char*)(self + 0x53) != 0) {
        if (t > DAT_0073eb60) {
            sub_005A2F60(*(unsigned short*)(self + 0x50));
            *(float*)(self + 0x4c) = 0;
        }
        return;
    }
    if (t >= *(float*)(self + 0x48)) {
        *(unsigned char*)(self + 0x53) = 1;
        *(float*)(self + 0x4c) = 0;
        *(float*)(self + 0x54) = 1.0f;
    }
    float x = *(volatile float*)(self + 0x4c);
    float v = *(float*)(self + 0x54) - x * DAT_0074db44;
    *(float*)(self + 0x54) = v;
    if (v < DAT_00763ffc)
        *(float*)(self + 0x54) = 1.0f;
}

