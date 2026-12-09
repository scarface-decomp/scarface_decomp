// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dTexture.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 12 functions matched (83.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_06 (0x004ACDE0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACDE0.cpp --va 0x004ACDE0 --bin pc --match 'vfunc_06@d3dTexture@pure3d@@|vfunc_06@d3dTexture@pure3d@'
// bin: pc
// va: 0x004ACDE0
// unit: byte twin of xb 0x00299780 (pure3d::d3dTexture::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dTexture::vfunc_06 (Proto 0x001B5500), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_06 (Proto 0x00299780, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0xD4];
    int m_FieldD8; // +0xD8
};

int d3dTexture::vfunc_06()
{
    return m_FieldD8;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_19 (0x005F9EF0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F9EF0.cpp --va 0x005F9EF0 --bin pc --match 'sub_005F9EF0'
// bin: pc
// va: 0x005F9EF0
// unit: byte twin of xb 0x001E0B30 (sub_001E0B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F9EF0 (0x001E0B30, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F9EF0
{
public:
    int sub_005F9EF0();
    char m_pad00[0xF4];
    int m_FieldF4; // +0xF4
};

int Class_005F9EF0::sub_005F9EF0()
{
    return m_FieldF4;
}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_09 (0x00609D60, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dTexture::vfunc_09 (Proto 0x001A8100), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_09 (Proto 0x00609D60, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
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
    virtual int vfunc_09();
    char m_pad04[0xE0];
    int m_FieldE4; // +0xE4
};

int d3dTexture::vfunc_09()
{
    return m_FieldE4;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_04 (0x00655A70, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dTexture::vfunc_04 (Proto 0x0007DDF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_04 (Proto 0x00655A70, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0xCC];
    int m_FieldD0; // +0xD0
};

int d3dTexture::vfunc_04()
{
    return m_FieldD0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_05 (0x00655A80, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dTexture::vfunc_05 (Proto 0x0025EC00), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_05 (Proto 0x00655A80, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0xD0];
    int m_FieldD4; // +0xD4
};

int d3dTexture::vfunc_05()
{
    return m_FieldD4;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_07 (0x00655A90, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dTexture::vfunc_07 (Proto 0x0025EC10), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_07 (Proto 0x00655A90, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0xD8];
    int m_FieldDC; // +0xDC
};

int d3dTexture::vfunc_07()
{
    return m_FieldDC;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_08 (0x00655AA0, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dTexture::vfunc_08 (Proto 0x00283490), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_08 (Proto 0x00655AA0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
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
    virtual int vfunc_08();
    char m_pad04[0xDC];
    int m_FieldE0; // +0xE0
};

int d3dTexture::vfunc_08()
{
    return m_FieldE0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_14 (0x006561A0, 52 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Forwards the argument to the first available of two handlers, when the primary slot is empty.
// ============================================================================
// bin: pc
// va: 0x006561A0
// what: Forwards the argument to the first available of two handlers, when the primary slot is empty.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
struct Unk_006561A0 {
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20(int, int);
};

class Class_006561A0 {
  public:
    void sub_006561A0(int arg0);
    char m_pad00[0x10]; /* off 0x0 */
    int m_Field10;      /* off 0x10 */
    int m_Field14;      /* off 0x14 */
    int m_Field18;      /* off 0x18 */
};

void Class_006561A0::sub_006561A0(int arg0) {
    if (!m_Field10) {
        if (m_Field14) {
            ((Unk_006561A0 *)m_Field14)->vfunc_20(m_Field14, arg0);
        } else if (m_Field18) {
            ((Unk_006561A0 *)m_Field18)->vfunc_20(m_Field18, arg0);
        }
    }
}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_03 (0x00656330, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_03 (0x00656330, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00655AB0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class d3dTexture
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual d3dTexture* vfunc_03(int a1);
};

d3dTexture* d3dTexture::vfunc_03(int a1)
{
    sub_00655AB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dTexture::vfunc_18 (0x0066BF10, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_10 (Proto 0x002413C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_18 (Proto 0x0066BF10, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual int vfunc_18(int a1);
    char m_pad04[0xF0];
    int m_FieldF4; // +0xF4
};

int d3dTexture::vfunc_18(int a1)
{
    m_FieldF4 = a1;
    return a1;
}

}

