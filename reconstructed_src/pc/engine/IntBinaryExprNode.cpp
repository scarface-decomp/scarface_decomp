// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/IntBinaryExprNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IntBinaryExprNode::vfunc_03 (0x0048DD80, 74 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a count from two virtual lookups plus one, adjusted by a mode field and the argument.
// ============================================================================
// bin: pc
// va: 0x0048DD80
// what: Returns a count from two virtual lookups plus one, adjusted by a mode field and the argument.
// how: read
// tool: model not recorded
class Vt_0048DD80
{
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual int v3(int a) { return 0; }
};

class Class_0048DD80
{
public:
    int sub_0048DD80(int a1);
    char m_pad00[0x14];
    void sub_0048DB60();
    Vt_0048DD80* m_Field14;  // +0x14
    Vt_0048DD80* m_Field18;  // +0x18
    int m_Field1C;           // +0x1c
    int m_Field20;           // +0x20
};

int Class_0048DD80::sub_0048DD80(int a1)
{
    do { sub_0048DB60(); } while (0);
    register unsigned r = (m_Field18->v3(m_Field1C)) + (m_Field14->v3(m_Field1C)) + 1;
    if (m_Field20 == 0x1e || m_Field20 == 0x1d) {
        r++;
    }
    if (a1 != 1) {
        r++;
    }
    return r;
}

