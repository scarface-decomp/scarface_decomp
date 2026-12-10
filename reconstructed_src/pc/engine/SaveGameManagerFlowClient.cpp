// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SaveGameManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SaveGameManagerFlowClient::vfunc_02 (0x00484300, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00484300
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// SaveGameManagerFlowClient::vfunc_02 (PC 0x00484300, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    void sub_00487980(int);
    void sub_004F1A90(int);
};

extern "C" int DAT_00811DFC;
extern "C" int DAT_00811E00;
void __cdecl sub_005E1BB0(...);

class Class_004B4250
{
public:
    Class_004B4250(int a1) { sub_005E1BB0(a1); }
    ~Class_004B4250() { sub_005E1BB0(); }
    char m_pad00[0x4];
};

class SaveGameManagerFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void SaveGameManagerFlowClient::vfunc_02(int a1, int a2, int a3)
{
    Class_004B4250 local_10(6);
    ((Object*)DAT_00811E00)->sub_004F1A90(a1);
    ((Object*)DAT_00811DFC)->sub_00487980(a1);
}

// ============================================================================
// [VERIFIED] SaveGameManagerFlowClient::vfunc_00 (0x00484560, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// SaveGameManagerFlowClient::vfunc_00 (0x00484560, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00484580(void);
extern "C" void __cdecl sub_0043CE70(int);

class SaveGameManagerFlowClient
{
public:
    virtual SaveGameManagerFlowClient* vfunc_00(int a1);
};

SaveGameManagerFlowClient* SaveGameManagerFlowClient::vfunc_00(int a1)
{
    sub_00484580();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

