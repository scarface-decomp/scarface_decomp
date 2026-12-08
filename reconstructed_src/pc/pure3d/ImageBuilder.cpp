// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageBuilder.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageBuilder::vfunc_01 (0x0068A640, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Copies one row of pixels into the image being built and moves on to the next row.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0068A640.cpp --va 0x0068A640 --bin pc --match 'vfunc_01@ImageBuilder@pure3d@@|vfunc_01@ImageBuilder@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0068A640
// what: Copies one row of pixels into the image being built and moves on to the next row.
// how: twin
// unit: same source as proto 0x0021B090 (pure3d::ImageBuilder::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the proto match), carried over by port_twins.py

#include <string.h>

extern "C" int __fastcall sub_0068A640(char* value, int unused, int obj)
{
    memcpy((void*)*(int*)((char*)(int)value + 0xc), (void*)obj, (unsigned int)(*(int*)((char*)*(int*)((char*)(int)value + 4) + 0xc) << 2));
    int value2 = *(int*)((char*)(int)value + 0xc) + *(int*)((char*)(int)value + 0x14);
    int value3 = *(int*)((char*)(int)value + 0x10) + 1;
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x10) = value3;
    return (int)value;
}

// ============================================================================
// [VERIFIED] pure3d::ImageBuilder::vfunc_02 (0x0068A680, 105 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Copies incoming bytes into a buffer, either as one block or through a lookup table, then advances the write position and count.
// ============================================================================
// bin: pc
// va: 0x0068A680
// what: Copies incoming bytes into a buffer, either as one block or through a lookup table, then advances the write position and count.
// tool: claude-haiku
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);

struct Self {
    void sub_0068A680(const unsigned char* src);
};

void Self::sub_0068A680(const unsigned char* src)
{
    char* self = (char*)this;
    char* p = *(char**)(self + 4);
    if (*(int*)(p + 0x14) == 8) {
        int n = *(int*)(p + 0xc);
        memcpy(*(void**)(self + 0xc), src, n);
    } else {
        int n = *(int*)(p + 0xc);
        int i = 0;
        if (n > 0) {
            do {
                ((int*)*(int**)(self + 0xc))[i] = ((int*)*(int**)(self + 8))[src[i]];
                i++;
            } while (i < n);
        }
    }
    *(int*)(self + 0xc) += *(int*)(self + 0x14);
    *(int*)(self + 0x10) += 1;
}

