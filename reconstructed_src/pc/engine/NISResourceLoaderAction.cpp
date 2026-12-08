// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISResourceLoaderAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_12 (0x0058FDA0, 35 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the linked record is missing or flagged, and the two local flags are not both set.
// ============================================================================
// bin: pc
// va: 0x0058FDA0
// what: Returns true when the linked record is missing or flagged, and the two local flags are not both set.
// tool: claude-haiku
// sub_0058FDA0 (0x00180A50, 35 bytes)
struct Unk_0058FDA0 {
    char pad_00[0x16];   /* off 0x0 */
    unsigned char unk16; /* off 0x16 */
};

class Class_0058FDA0 {
  public:
    bool sub_0058FDA0(int arg0);
    char m_pad00[0xC];       /* off 0x00 */
    Unk_0058FDA0 *m_Field0C; /* off 0x0C */
    bool m_Field10;          /* off 0x10 */
    bool m_Field11;          /* off 0x11 */
};

bool Class_0058FDA0::sub_0058FDA0(int arg0) {
    Unk_0058FDA0 *ptr = m_Field0C;

    if ((!ptr || (ptr->unk16 & 0x7F)) && (!m_Field10 || !m_Field11)) {
        return true;
    }
    return false;
}

// ============================================================================
// [VERIFIED] NISResourceLoaderAction::vfunc_03 (0x00591DD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISResourceLoaderAction::vfunc_03 (0x00591DD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005916A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISResourceLoaderAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISResourceLoaderAction* vfunc_03(int a1);
};

NISResourceLoaderAction* NISResourceLoaderAction::vfunc_03(int a1)
{
    sub_005916A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

