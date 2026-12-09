// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FrontEndFlowClient.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FrontEndFlowClient::vfunc_01 (0x00438FD0, 106 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs one-time startup setup the first time it is called, then returns one.
// ============================================================================
// bin: pc
// va: 0x00438FD0
// what: Runs one-time startup setup the first time it is called, then returns one.
// tool: claude-haiku
extern "C" unsigned char DAT_0080C288;
extern "C" unsigned char DAT_007BDA08;
extern "C" int DAT_007BD9C8;
extern "C" char DAT_00735D54[];
extern "C" char DAT_00735D34[];
extern "C" char DAT_00A00000[];

extern "C" void __cdecl sub_00464E00(int a, int b);
extern "C" void __cdecl CreateAndAppendToList(int a, int b, int c, int d, int e);
extern "C" void __cdecl sub_004889E0(void* p);

struct Con
{
    static void __cdecl evaluate(void* a, int b, int c, int d, int e);
};

class Class_00438FD0
{
public:
    int sub_00438FD0(int a1, int a2);
    char m_pad00[4];
    int m_Field04;
};

int Class_00438FD0::sub_00438FD0(int a1, int a2)
{
    if (!DAT_0080C288) {
        DAT_007BDA08 = 1;
        sub_00464E00(1, 1);
        sub_00464E00(2, 1);
        CreateAndAppendToList(DAT_007BD9C8, (int)DAT_00A00000, 1, 0, 0);
        sub_004889E0(DAT_00735D54);
        Con::evaluate(DAT_00735D34, 0, 0, 0, -1);
        m_Field04 = 0;
    }
    return 1;
}

// ============================================================================
// [VERIFIED] FrontEndFlowClient::vfunc_03 (0x00439110, 95 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably advances a two-step startup sequence each time it is called and returns a status code of 1 or 2.
// ============================================================================
// bin: pc
// va: 0x00439110
// what: Probably advances a two-step startup sequence each time it is called and returns a status code of 1 or 2.
// how: read
// tool: gemini-4 (high effort)
extern "C" char DAT_00735D9C[];
extern "C" char DAT_00735D54[];
extern "C" unsigned char DAT_0080C288;
extern "C" int DAT_007BD9C8;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_00488A30(int);
extern "C" void __cdecl sub_004B8210(int);

class Class_00439110
{
public:
    int sub_00439110(int a1, int a2);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_00439110::sub_00439110(int a1, int a2)
{
    if (!DAT_0080C288) {
        if (m_Field04 == 0) {
            sub_004922D0((int)DAT_00735D9C, 0, 0, 0, -1);
            sub_00488A30((int)DAT_00735D54);
            sub_004B8210(DAT_007BD9C8);
            m_Field04 = m_Field04 + 1;
        }
        if (m_Field04 == 1) {
            m_Field04 = 0;
        } else {
            return 2;
        }
    }
    return 1;
}

// ============================================================================
// [VERIFIED] FrontEndFlowClient::vfunc_00 (0x004395C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FrontEndFlowClient::vfunc_00 (0x004395C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00439560(void);
extern "C" void __cdecl sub_0043CE70(int);

class FrontEndFlowClient
{
public:
    virtual FrontEndFlowClient* vfunc_00(int a1);
};

FrontEndFlowClient* FrontEndFlowClient::vfunc_00(int a1)
{
    sub_00439560();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

