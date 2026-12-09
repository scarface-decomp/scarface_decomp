// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageFont.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 9 functions matched (55.56%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_14 (0x0041EF40, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageFont::vfunc_14 (Proto 0x00297970), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageFont::vfunc_14 (Proto 0x0041EF40, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ImageFont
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
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int ImageFont::vfunc_14()
{
    return m_Field1C;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_15 (0x00699450, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sets the font's line spacing (+0x1C); nothing below zero is kept.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00699450.cpp --va 0x00699450 --bin pc --match '?SetLineSpacing@'
// bin: pc
// va: 0x00699450
// what: Sets the font's line spacing (+0x1C); nothing below zero is kept.
// tool: claude-fable-5-2

// pure3d::ImageFont::vfunc_15 (PC 0x00699450, 18 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetLineSpacing(unsigned int)`). Member names are stand-ins read from this function's own instructions.
// Note: edx is not known here (left as 0).

namespace pure3d {

class ImageFont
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
    virtual void SetLineSpacing(unsigned int spacing);
    char m_pad04[0x18];
    unsigned int m_Field1C; // +0x1C
};

void ImageFont::SetLineSpacing(unsigned int spacing)
{
    m_Field1C = spacing > 0 ? spacing : 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_16 (0x00699470, 12 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageFont::vfunc_16 (Proto 0x0022FF70), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageFont::vfunc_16 (Proto 0x00699470, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ImageFont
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
    virtual void vfunc_15();
    virtual int vfunc_16(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int ImageFont::vfunc_16(int a1)
{
    *(int*)a1 = m_Field20;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_11 (0x00699490, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Computes a text extent from a base value and a per-line step, adding one step for each newline in the string.
// ============================================================================
// bin: pc
// va: 0x00699490
// what: Computes a text extent from a base value and a per-line step, adding one step for each newline in the string.
// how: read
// tool: claude-haiku
class Class_00699490
{
public:
    int sub_00699490(const unsigned short *s);
    char m_pad00[0x14];
    int m_Field14;   // +0x14
    char m_pad18[0x4];
    int m_Field1C;   // +0x1C
};

int Class_00699490::sub_00699490(const unsigned short *s)
{
    int r;
    int k;

    if (!s) {
        return 0;
    }
    r = m_Field14;
    k = m_Field1C + r;
    while (*s) {
        if (*s == 10) {
            r += k;
        }
        s++;
    }
    return r;
}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_03 (0x00699C10, 76 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Resets the sound sequence action by releasing its child and buffer, and frees it when flagged.
// ============================================================================
// bin: pc
// va: 0x00699C10
// what: Resets the sound sequence action by releasing its child and buffer, and frees it when flagged.
// how: read
// tool: gemini-4 (high effort)
// verify: python portal/verify.py x --match 'vfunc_01@RadSoundSeqAction@'
extern "C" char DAT_0076B0DC[];
extern "C" void __cdecl OperatorDelete(void* p);
extern "C" void __cdecl sub_006E9810(void* p);

struct Child_00699C10
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class RadSoundSeqAction
{
public:
    virtual void vfunc_00();
    virtual RadSoundSeqAction* vfunc_01(unsigned int flags);
    void sub_0043D6E0();
    char m_pad04[0x20];
    Child_00699C10* m_Field24; // +0x24
    char m_pad28[0x8];
    void* m_Field30; // +0x30
};

struct Unk_00699C10
{
    void* volatile vtable; /* off 0x0 */
    char pad_04[0x20]; /* off 0x4 */
    Child_00699C10* volatile field_24; /* off 0x24 */
};

RadSoundSeqAction* RadSoundSeqAction::vfunc_01(unsigned int flags)
{
    Unk_00699C10* self = (Unk_00699C10*)this;
    self->vtable = DAT_0076B0DC;
    Child_00699C10* ptr = self->field_24;
    if (ptr) {
        ptr->vfunc_01();
        m_Field24 = 0;
    }
    if (m_Field30)
        OperatorDelete((int*)m_Field30 - 1);
    sub_0043D6E0();
    if (flags & 1)
        sub_006E9810(this);
    return this;
}

