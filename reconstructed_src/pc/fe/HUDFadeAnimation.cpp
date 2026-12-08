// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDFadeAnimation.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDFadeAnimation::vfunc_02 (0x005DB290, 117 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Copies a saved value, optionally reads a value from a linked object, and marks this object as updated.
// ============================================================================
// bin: pc
// va: 0x005DB290
// what: Copies a saved value, optionally reads a value from a linked object, and marks this object as updated.
// tool: claude-haiku
class VBase
{
public:
    virtual void v00(void); virtual void v01(void); virtual void v02(void); virtual void v03(void);
    virtual void v04(void); virtual void v05(void); virtual void v06(void); virtual void v07(void);
    virtual void v08(void); virtual void v09(void); virtual void v10(void); virtual void v11(void);
    virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void);
    virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void);
    virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void);
    virtual void v24(void); virtual void v25(void); virtual void v26(void); virtual void v27(void);
    virtual void v28(void); virtual void v29(void); virtual void v30(void); virtual void v31(void);
    virtual void v32(void); virtual void v33(unsigned char* arg);
};

class Cls_005DB290
{
public:
    char m_pad00[4];
    void* m_04;
    float m_08;
    float m_0c;
    int m_10;
    int m_14;
    int m_18;
    unsigned char m_1c;

    void sub_005DB290(unsigned char a1);
};

void Cls_005DB290::sub_005DB290(unsigned char a1)
{
    m_18 = 0;
    float t = a1 ? m_08 : m_0c;
    m_0c = t;
    m_08 = t;
    ((VBase*)this)->v04();
    m_1c = 1;
    if (a1) {
        if (m_04 != 0 && ((int*)m_04)[4] != 0) {
            VBase* p = (VBase*)((void**)m_04)[4];
            unsigned char out;
            p->v33(&out);
            m_0c = (float)(int)out;
        }
    }
    m_08 = m_0c;
    ((VBase*)this)->v04();
    m_1c = 1;
}

// ============================================================================
// [VERIFIED] HUDFadeAnimation::vfunc_00 (0x005DBCD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDFadeAnimation::vfunc_00 (0x005DBCD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C6540(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDFadeAnimation
{
public:
    virtual HUDFadeAnimation* vfunc_00(int a1);
};

HUDFadeAnimation* HUDFadeAnimation::vfunc_00(int a1)
{
    sub_005C6540();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

