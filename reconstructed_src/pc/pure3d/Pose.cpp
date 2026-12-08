// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Pose.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_06 (0x00669530, 46 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Bumps a counter when given a nonzero argument or a flag is set, and runs a pending notification.
// ============================================================================
// bin: pc
// va: 0x00669530
// what: Bumps a counter when given a nonzero argument or a flag is set, and runs a pending notification.
// tool: claude-haiku
// sub_00669530 (46 bytes): thiscall, one stack arg (ret 4).
class Class_00669530
{
public:
    virtual void v00() {}
    virtual void v01() {}
    virtual void v02() {}
    virtual void v03() {}
    virtual void v04() {}
    virtual void v05() {}
    virtual void v06() {}
    virtual void v07(int a1) {}
    void sub_00669530(int a1);
    char m_pad04[0x8];
    int m_Field0C;
    char m_pad10[0xD];
    unsigned char m_Field1D;
};

void Class_00669530::sub_00669530(int a1)
{
    if (a1 != 0 || (m_Field1D & 1)) {
        m_Field0C += 1;
    }
    if (m_Field1D & 2) {
        v07(a1);
        m_Field1D &= 0xFD;
    }
}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_08 (0x006698E0, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Notifies a virtual hook with one argument, then copies a 64-byte entry at the given index to the destination.
// ============================================================================
// bin: pc
// va: 0x006698E0
// what: Notifies a virtual hook with one argument, then copies a 64-byte entry at the given index to the destination.
// tool: claude-haiku
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);

class Class_006698E0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    void sub_006698E0(int a1, int a2, int a3);
    char m_pad04[0xC];
    int m_Field10;
};

void Class_006698E0::sub_006698E0(int a1, int a2, int a3)
{
    vfunc_06(a2);
    char* src = (char*)m_Field10 + (a1 << 6);
    memcpy((void*)a3, src, 64);
}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_04 (0x006699C0, 16 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Pose::vfunc_04 (Proto 0x0023D830), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Pose::vfunc_04 (Proto 0x006699C0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int Pose::vfunc_04(int a1)
{
    return m_Field18 + ((a1 + (a1 * 2)) * 4);
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_05 (0x006699D0, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Pose::vfunc_05 (Proto 0x0023D840), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Pose::vfunc_05 (Proto 0x006699D0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(int a1, int a2);
    char m_pad04[0x14];
    int m_Field18; // +0x18
    char m_pad1C[0x1];
    unsigned char m_Field1D; // +0x1D
};

int Pose::vfunc_05(int a1, int a2)
{
    int t1;

    t1 = m_Field18 + ((a1 + (a1 * 2)) * 4);
    *(int*)(m_Field18 + ((a1 + (a1 * 2)) * 4)) = *(int*)a2;
    *(int*)(t1 + 4) = *(int*)(a2 + 4);
    *(int*)(t1 + 8) = *(int*)(a2 + 8);
    m_Field1D |= 2;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_09 (0x00669A00, 14 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets bit 0 of a flag byte on this object when the argument is true.
// ============================================================================
// bin: pc
// va: 0x00669A00
// what: Sets bit 0 of a flag byte on this object when the argument is true.
// tool: x86-msvc71-r001 (fine-tuned local model)
// bin: pc
// va: 0x00669A00
// what: 
// tool: the portal's starter code (no AI)

// sub_00669A00 (PC 0x00669A00, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00669A00
{
public:
    void sub_00669A00(bool a1);
    char m_pad00[0x1D];
    unsigned char m_Field1D; // +0x1D
};

void Class_00669A00::sub_00669A00(bool a1)
{
    if (a1) {
        m_Field1D |= 1;
    }
}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_10 (0x00669A10, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Pose::vfunc_10 (Proto 0x0023D880), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Pose::vfunc_10 (Proto 0x00669A10, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    char m_pad04[0x19];
    unsigned char m_Field1D; // +0x1D
};

void Pose::vfunc_10()
{
    m_Field1D &= 254;
}

}

