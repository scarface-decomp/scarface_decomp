// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GameObjectManager.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameObjectManager::vfunc_00 (0x004F0160, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GameObjectManager::vfunc_00 (0x004F0160, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004EF830(void);
extern "C" void __cdecl sub_0043CE70(int);

class GameObjectManager
{
public:
    virtual GameObjectManager* vfunc_00(int a1);
};

GameObjectManager* GameObjectManager::vfunc_00(int a1)
{
    sub_004EF830();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GameObjectManager::vfunc_01 (0x004F03E0, 109 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Lazily creates a handle on first use and, for one flag value, sends two updates.
// ============================================================================
// bin: pc
// va: 0x004F03E0
// what: Lazily creates a handle on first use and, for one flag value, sends two updates.
// tool: claude-haiku
extern "C" char DAT_0073CD40[];
extern "C" char DAT_007C7AB0[];
extern "C" char DAT_007B8C70[];
extern "C" int __cdecl sub_00444540(int a1, int a2);
extern "C" int __cdecl sub_007027CC(int a1, int a2, int a3, int a4, int a5);

class Base_004F02D0
{
public:
    void sub_004F02D0(int a1, int a2, int a3);
};

class Class_004F03E0
{
public:
    int sub_004F03E0(int a1, int a2);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    char m_pad38[0x3c - 0x38];
    int m_Field3C; // +0x3C
};

int Class_004F03E0::sub_004F03E0(int a1, int a2)
{
    int r;

    if (m_Field3C == 0) {
        r = sub_00444540((int)DAT_0073CD40, 0);
        m_Field3C = sub_007027CC(r, 0, (int)DAT_007B8C70, (int)DAT_007C7AB0, 0);
    }
    if (a2 == 0x80) {
        ((Base_004F02D0*)this)->sub_004F02D0(a1, m_Field34, 0);
        ((Base_004F02D0*)this)->sub_004F02D0(a1, m_Field30, 0);
        return 4;
    }
    return 1;
}

// ============================================================================
// [VERIFIED] GameObjectManager::vfunc_03 (0x004F05B0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Hands its first argument, the value at +0x34 and 0 to 0x22BE40 of the same object; returns 4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F05B0.cpp --va 0x004F05B0 --bin pc --match 'vfunc_03@GameObjectManager@'
// bin: pc
// va: 0x004F05B0
// what: Hands its first argument, the value at +0x34 and 0 to 0x22BE40 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x0022C0E0 (xb_0022C0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_004F02D0(int a1, int a2, int a3);
    char m_pad04[0x30];
    int m_Field34;               // +0x34
};

int GameObjectManager::vfunc_03(int a1, int a2)
{
    sub_004F02D0(a1, m_Field34, 0);
    return 4;
}

