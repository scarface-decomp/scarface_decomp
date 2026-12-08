// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FloatNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FloatNode::vfunc_03 (0x0048FAB0, 103 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Handles a request code, copying data for one code and looking up an index for another.
// ============================================================================
// bin: pc
// va: 0x0048FAB0
// what: Handles a request code, copying data for one code and looking up an index for another.
// tool: claude-haiku
extern "C" char* DAT_00815170;
extern "C" char* DAT_00815060;
extern "C" void __cdecl sub_004C0AD0(char* p, int v);

class Mgr_N {
public:
    int sub_0048F890(char* p, int x, int y);
};

class Sub_N {
public:
    int sub_0048D180(int a);
};

class Scar_N {
public:
    int sub_0048FAB0(int a);
    char m_pad00[0x10];
    int m_10;
    int m_14;
};

int Scar_N::sub_0048FAB0(int a) {
    if (a == 0) {
        return 0;
    }
    if (a == 3) {
        Mgr_N* ebx = (Mgr_N*)DAT_00815170;
        char* esi = DAT_00815170 + 8;
        sub_004C0AD0(esi, m_10);
        m_14 = ebx->sub_0048F890(esi, 1, 0);
        return 3;
    }
    if (a == 2) {
        m_14 = ((Sub_N*)DAT_00815060)->sub_0048D180(m_10);
    }
    return 3;
}

