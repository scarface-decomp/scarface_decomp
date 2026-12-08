// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CDecalDrawable.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::CDecalDrawable::vfunc_00 (0x0046DD70, 50 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears the object's pointers, releasing its held object, and frees the object when the flag bit is set.
// ============================================================================
// bin: pc
// va: 0x0046DD70
// what: Clears the object's pointers, releasing its held object, and frees the object when the flag bit is set.
// tool: claude-haiku
extern "C" char DAT_00737C78[];
extern "C" void __cdecl OperatorDelete(void* p);

class VB { public: virtual void v00(); virtual void v01(); };

class Class_0046DD70 {
public:
    Class_0046DD70* sub_0046DD70(int a1);
};

Class_0046DD70* Class_0046DD70::sub_0046DD70(int a1) {
    char* self = (char*)this;
    *(int volatile*)self = (int)DAT_00737C78;
    VB* p = *(VB* volatile*)(self + 4);
    if (p != 0) {
        p->v01();
        *(int*)(self + 4) = 0;
    }
    if (a1 & 1) {
        OperatorDelete(this);
    }
    return this;
}

