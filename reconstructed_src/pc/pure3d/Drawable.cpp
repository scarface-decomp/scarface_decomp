// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Drawable.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_10 (0x006735C0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Drawable::vfunc_10 (Proto 0x00205D50), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Drawable::vfunc_10 (Proto 0x006735C0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Drawable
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
    virtual int vfunc_10();
    char m_pad04[0xC];
    unsigned char m_Field10; // +0x10
};

int Drawable::vfunc_10()
{
    return m_Field10;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_14 (0x006737B0, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006737B0.cpp --va 0x006737B0 --bin pc --match 'vfunc_14@Drawable@frontend@pure3d@@|vfunc_14@Drawable@frontend@pure3d@'
// bin: pc
// va: 0x006737B0
// unit: byte twin of xb 0x00248B20 (pure3d::frontend::Drawable::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Drawable::vfunc_14 (Proto 0x00205F20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Drawable::vfunc_14 (Proto 0x00248B20, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Drawable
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
    virtual int vfunc_14();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Drawable::vfunc_14()
{
    m_Field20 = 0;
    m_Field24 = 0;
    return 0;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_03 (0x006738A0, 36 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Drawable::vfunc_03 (Proto 0x00206010), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Drawable::vfunc_03 (Proto 0x006738A0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769444[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_006A3040(void);

namespace pure3d { namespace frontend {

class Drawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Drawable* vfunc_03(int a1);
};

Drawable* Drawable::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_00769444;
    sub_006A3040();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_13 (0x006738D0, 101 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Writes a stored position plus offsets into the caller's output values.
// ============================================================================
// bin: pc
// va: 0x006738D0
// what: Writes a stored position plus offsets into the caller's output values.
// tool: claude-haiku
struct Unk_006738D0 {
    char pad_00[0x18]; /* off 0x0 */
    float unk18;       /* off 0x18 */
    float unk1C;       /* off 0x1c */
    char pad_20[0x8];  /* off 0x20 */
    short unk28;       /* off 0x28 */
    short unk2A;       /* off 0x2a */
};

extern "C" void __fastcall sub_006738D0(void *self, int unused, int *arg0, int *arg1, int *arg2, int *arg3) {
    struct Unk_006738D0 *obj = (struct Unk_006738D0 *)self;
    *arg0 = (int)obj->unk18;
    *arg1 = (int)obj->unk1C;
    *arg2 = obj->unk28 + *arg0;
    *arg3 = obj->unk2A + *arg1;
}

