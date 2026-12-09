// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/MixStrip.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::MixStrip::vfunc_01 (0x006F6180, 143 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006F6180
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_006F6180 (PC 0x006F6180, 143 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_006ECBD0(int, int);
extern "C" int __cdecl sub_006EE9B0(void);
extern "C" bool __cdecl sub_006F3330(int, bool);
extern "C" bool __cdecl sub_006F33F0(int, int);

class Class_006F6180
{
public:
    bool sub_006F6180(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    bool m_Field34; // +0x34
    bool m_Field35; // +0x35
};

bool Class_006F6180::sub_006F6180(int a1)
{
    if (sub_006ECBD0(a1, sub_006EE9B0())) {
        if (!sub_006F33F0(a1, m_Field24)) goto L_88;
        if (!sub_006F33F0(a1, m_Field28)) goto L_88;
        if (!sub_006F33F0(a1, m_Field2C)) goto L_88;
        if (!sub_006F33F0(a1, m_Field30)) goto L_88;
        if (!sub_006F3330(a1, m_Field34)) goto L_88;
        if (!sub_006F3330(a1, m_Field35)) goto L_88;
        return true;
    }
L_88:
    return false;
}

