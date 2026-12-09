// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/MetaAttribBase__4__const_char__.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::TRbTree<om::MetaAttribBase, 4>::Comp<om::MetaAttribBase, 4, const char*>::vfunc_00 (0x006F3260, 71 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Compares the object's name string with the name stored in the given record, returning the comparison result.
// ============================================================================
// bin: pc
// va: 0x006F3260
// what: Compares the object's name string with the name stored in the given record, returning the comparison result.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" int __cdecl strcmp(const char* a, const char* b);

struct Inner {
    char* m_00;
    char pad[0x14];
    char* m_18;
};

struct Outer {
    char pad0[8];
    Inner* m_08;
};

extern "C" int __fastcall sub_006F3260(Outer* self, int junk, Inner* p) {
    Inner* q = p ? (Inner*)((char*)p - 4) : (Inner*)0;
    return strcmp(self->m_08->m_00, q->m_18);
}

