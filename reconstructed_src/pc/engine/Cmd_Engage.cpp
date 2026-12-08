// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_Engage.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_06 (0x0053BF80, 80 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Engage::vfunc_06 (0x0012E480), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_Engage::vfunc_06 (0x0053BF80, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C91BC[];
extern "C" char DAT_007C923C[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Cmd_Engage::vfunc_06(int a1, int a2, int a3)
{
    int r_esi, t1, t2;

    if (m_Field08 != -1) {
        r_esi = a3;
        t1 = sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007C91BC, 0);
        if (t1) {
            *(bool*)(t1 + 212) = false;
        }
        t2 = sub_007027CC(r_esi, 0, (int)DAT_007C89A0, (int)DAT_007C923C, 0);
        if (!t2) goto L_4D;
        *(bool*)(t2 + 84) = false;
    }
L_4D:
    ;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_08 (0x0053BFD0, 80 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Engage::vfunc_08 (0x0012E4D0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_Engage::vfunc_08 (0x0053BFD0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C91BC[];
extern "C" char DAT_007C923C[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace AICommands {

class Cmd_Engage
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
    virtual void vfunc_08(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Cmd_Engage::vfunc_08(int a1, int a2, int a3)
{
    int r_esi, t1, t2;

    if (m_Field08 != -1) {
        r_esi = a3;
        t1 = sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007C91BC, 0);
        if (t1) {
            *(bool*)(t1 + 212) = true;
        }
        t2 = sub_007027CC(r_esi, 0, (int)DAT_007C89A0, (int)DAT_007C923C, 0);
        if (!t2) goto L_4D;
        *(bool*)(t2 + 84) = true;
    }
L_4D:
    ;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_04 (0x0053C840, 110 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably returns whether the named entry is absent or its virtual status check passes.
// ============================================================================
// bin: pc
// va: 0x0053C840
// what: Probably returns whether the named entry is absent or its virtual status check passes.
// tool: claude-haiku
extern "C" char DAT_007B8C70[];
extern "C" char DAT_007B8C8C[];
extern "C" int __cdecl sub_00443A00(int a);
extern "C" void* __cdecl sub_007027CC(int a, int b, char* c, char* d, int e);

class X_0053C840 {
public:
    int sub_004FB7D0();
};

class Arg_0053C840 {
public:
    X_0053C840* sub_00574010();
};

class Y_0053C840 {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual bool vf36();
};

class Obj_0053C840 {
public:
    char pad00[8];
    int m_8;
    bool sub_0053C840(int a1, Arg_0053C840* a2);
};

bool Obj_0053C840::sub_0053C840(int a1, Arg_0053C840* a2) {
    int id;
    int r;
    if (m_8 == -1) {
        X_0053C840* x = a2->sub_00574010();
        int t = x->sub_004FB7D0();
        if (t) {
            r = t;
            goto L878;
        }
        id = *(int*)((char*)x + 0x31C);
    } else {
        id = m_8;
    }
    r = sub_00443A00(id);
    if (r == 0) {
        return true;
    }
L878:
    Y_0053C840* p = (Y_0053C840*)sub_007027CC(r, 0, DAT_007B8C70, DAT_007B8C8C, 0);
    if (p != 0) {
        return !p->vf36();
    }
    return false;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_07 (0x0053C960, 17 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Engage::vfunc_07 (Proto 0x00112F50), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_Engage::vfunc_07 (Proto 0x0053C960, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0053C020(int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1, int a2, int a3);
};

bool Cmd_Engage::vfunc_07(int a1, int a2, int a3)
{
    sub_0053C020(a2, 1);
    return true;
}

}

