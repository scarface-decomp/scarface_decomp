// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CommaCatExprNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CommaCatExprNode::vfunc_03 (0x0048E0C0, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a count from two sub-components plus two, adding one more unless the argument is three.
// ============================================================================
// bin: pc
// va: 0x0048E0C0
// what: Returns a count from two sub-components plus two, adding one more unless the argument is three.
// how: read
// tool: model not recorded
class sub_0048E0C0_V {
  public:
    virtual void f0() throw(...);
    virtual void f1() throw(...);
    virtual void f2() throw(...);
    virtual int f3(int a) throw(...);
};

class sub_0048E0C0_Obj {
  public:
    char pad[0x14];
    sub_0048E0C0_V *p14;
    sub_0048E0C0_V *p18;
    int sub_0048E0C0(int a1) throw(...);
};

int sub_0048E0C0_Obj::sub_0048E0C0(int a1) throw(...) {
    sub_0048E0C0_V *q = p18;
    int r = (p14->f3(3)) + (q->f3(3)) + 2;
    if (a1 != 3)
        ++r;
    return r;
}

