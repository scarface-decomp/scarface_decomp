// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WeaponTemplate.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponTemplate::vfunc_00 (0x0061AD10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponTemplate::vfunc_00 (0x0061AD10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D21C[];

class WeaponTemplate
{
public:
    virtual void* vfunc_00();
};

void* WeaponTemplate::vfunc_00()
{
    return DAT_0082D21C;
}

// ============================================================================
// [VERIFIED] WeaponTemplate::vfunc_04 (0x0061AD20, 189 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0061AD20
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0061AD20 (PC 0x0061AD20, 189 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F994;
extern "C" int DAT_0082D2B0[];
extern "C" void __stdcall sub_004444D0(int);
extern "C" int __cdecl sub_00444540(int, int);

class Class_0061AD20
{
public:
    int sub_0061AD20(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    char m_pad28[0x6C];
    int m_Field94; // +0x94
    float m_Field98; // +0x98
    int m_Field9C; // +0x9C
    int m_FieldA0; // +0xA0
    float m_FieldA4; // +0xA4
    float m_FieldA8; // +0xA8
    char m_padAC[0x4C];
    int m_FieldF8; // +0xF8
    char m_padFC[0x4];
    int m_Field100; // +0x100
};

int Class_0061AD20::sub_0061AD20(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_004444D0(a1);
    DAT_0082D2B0[m_Field24] = (int)this;
    if (m_Field98 < DAT_0072F994) {
        *(int*)((char*)this + 0x98) = m_Field94;
    }
    if (m_FieldA4 < DAT_0072F994) {
        r_eax = m_Field9C;
        *(int*)((char*)this + 0xA4) = r_eax;
    }
    if (m_FieldA8 < DAT_0072F994) {
        *(int*)((char*)this + 0xA8) = m_FieldA0;
    }
    r_eax = m_Field24;
    if (r_eax != 14) {
        if (r_eax <= 19) goto L_B9;
        if (r_eax > 23) goto L_B9;
    }
    r_eax = sub_00444540(m_FieldF8, 0);
    if (r_eax) {
        r_eax = *(int*)(r_eax + 412);
        r_eax = sub_00444540(r_eax, 0);
        if (!r_eax) goto L_B9;
        m_Field100 = *(int*)(r_eax + 48);
    }
L_B9:
    return r_eax;
}

