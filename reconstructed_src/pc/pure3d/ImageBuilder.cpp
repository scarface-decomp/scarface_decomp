// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageBuilder.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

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

