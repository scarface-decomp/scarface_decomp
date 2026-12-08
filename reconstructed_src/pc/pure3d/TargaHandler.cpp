// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/TargaHandler.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_07 (0x00465100, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TargaHandler::vfunc_07 (0x00465100, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737900[];

namespace pure3d {

class TargaHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_07();
};

void* TargaHandler::vfunc_07()
{
    return DAT_00737900;
}

}

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_14 (0x00465110, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00465110.cpp --va 0x00465110 --bin pc --match 'vfunc_14@TargaHandler@pure3d@@|vfunc_14@TargaHandler@pure3d@'
// bin: pc
// va: 0x00465110
// unit: byte twin of xb 0x0004A780 (pure3d::TargaHandler::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::TargaHandler::vfunc_14 (0x0004A780, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TargaHandler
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual bool vfunc_14(bool a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool TargaHandler::vfunc_14(bool a1)
{
    m_Field0C = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_15 (0x004DCDB0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_15 (Proto 0x0015E220), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TargaHandler::vfunc_15 (Proto 0x004DCDB0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TargaHandler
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual bool vfunc_15();
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool TargaHandler::vfunc_15()
{
    return m_Field0C;
}

}

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_12 (0x005DC6A0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_12 (0x0003EB70), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TargaHandler::vfunc_12 (0x005DC6A0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TargaHandler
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
    virtual void vfunc_11();
    virtual int vfunc_12(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TargaHandler::vfunc_12(int a1)
{
    m_Field08 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_09 (0x0068A1D0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns 1 when its argument is 0x2, else 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0068A1D0.cpp --va 0x0068A1D0 --bin pc --match sub_0068A1D0
// bin: pc
// va: 0x0068A1D0
// what: Returns 1 when its argument is 0x2, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0068A1D0
{
public:
    int sub_0068A1D0(int value);
};

int Class_0068A1D0::sub_0068A1D0(int value)
{
    return value == 0x2;
}

// ============================================================================
// [VERIFIED] pure3d::TargaHandler::vfunc_08 (0x0068AE30, 82 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true if the given text ends with this object's fixed suffix string.
// ============================================================================
// bin: pc
// va: 0x0068AE30
// what: Returns true if the given text ends with this object's fixed suffix string.
// tool: claude-haiku
extern "C" unsigned int strlen(const char* s);
extern "C" void* DAT_0072F244;

typedef int (__cdecl *FP_0068AE30)(const char*, const char*);

class Class_0068AE30
{
public:
    virtual void vt0(); virtual void vt1(); virtual void vt2(); virtual void vt3();
    virtual void vt4(); virtual void vt5(); virtual void vt6();
    virtual const char* vt7();

    bool sub_0068AE30(const char* s);
};

bool Class_0068AE30::sub_0068AE30(const char* s)
{
    const char* t;
    unsigned int l1;
    unsigned int l2;
    int r;

    t = vt7();
    l1 = strlen(s);
    l2 = strlen(t);
    if (l1 < l2) {
        return 0;
    }
    r = ((FP_0068AE30)DAT_0072F244)(t, s + (l1 - l2));
    if (r == 0) {
        return 1;
    }
    return 0;
}

