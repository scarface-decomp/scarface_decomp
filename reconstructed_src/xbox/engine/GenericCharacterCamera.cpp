// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GenericCharacterCamera.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 11 functions matched (54.55%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_00 (0x00154530, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns GenericCharacterCamera's static class record (ConcreteClassRep<GenericCharacterCamera>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_00 (0x00154530, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0042EA4C[];

class GenericCharacterCamera
{
public:
    virtual void* vfunc_00();
};

void* GenericCharacterCamera::vfunc_00()
{
    return DAT_0042EA4C;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_41 (0x001545F0, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericCharacterCamera::vfunc_39 (Proto 0x001392A0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_41 (Proto 0x001545F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericCharacterCamera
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
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual bool vfunc_41();
    char m_pad04[0x2A0];
    bool m_Field2A4; // +0x2A4
};

bool GenericCharacterCamera::vfunc_41()
{
    return m_Field2A4;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_44 (0x00154600, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns a copy of the three-number vector at +0x270.
// ============================================================================
// bin: xb
// va: 0x00154600
// what: Returns a copy of the three-number vector at +0x270.
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example)
struct Vector_00154600 { float x, y, z; };

class Class_00154600
{
public:
    Vector_00154600 sub_00154600();
    char m_pad00[0x270];
    Vector_00154600 m_Field270; // +0x270
};

Vector_00154600 Class_00154600::sub_00154600()
{
    return m_Field270;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_01 (0x00154680, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GenericCharacterCamera's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_01 (0x00154680, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B328C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_001522F0(void);

class GenericCharacterCamera
{
public:
    virtual void vfunc_00();
    virtual GenericCharacterCamera* vfunc_01(int a1);
};

GenericCharacterCamera* GenericCharacterCamera::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003B328C;
    sub_001522F0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_38 (0x00155690, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Says whether sub_0002AC90 gives a nonzero result for the value at +0x28C.
// ============================================================================
// bin: xb
// va: 0x00155690
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0x28C.
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example)
extern "C" int __cdecl sub_0002AC90(int value);

class Class_00155690
{
public:
    int sub_00155690();
    char m_pad00[0x28C];
    int m_Field28C; // +0x28C
};

int Class_00155690::sub_00155690()
{
    return sub_0002AC90(m_Field28C) != 0;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_39 (0x00155DA0, 175 B)
// By: zillithegreat | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// GenericCharacterCamera::vfunc_39 (0x00155DA0, 175 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28C
{
    void sub_00098B90(int);
};

extern "C" char DAT_004195CC[];
extern "C" char DAT_00419D60[];
extern "C" int __cdecl sub_0002AC90(int);
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

class GenericCharacterCamera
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
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int a1);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x221];
    bool m_Field235; // +0x235
    char m_pad236[0x1];
    bool m_Field237; // +0x237
    int m_Field238; // +0x238
    int m_Field23C; // +0x23C
    int m_Field240; // +0x240
    char m_pad244[0x44];
    int m_Field288; // +0x288
    Field28C m_Field28C; // +0x28C
    char m_pad28D[0x16];
    bool m_Field2A3; // +0x2A3
};

void GenericCharacterCamera::vfunc_39(int a1)
{
    int t1, t5;

    t1 = sub_0002AC90(a1);
    if (t1) {
        if (a1 == m_Field10) goto L_4C;
        if (!sub_002FC034(t1, 0, (int)DAT_004195CC, (int)DAT_00419D60, 0)) goto L_4C;
        m_Field288 = a1;
        m_Field28C.sub_00098B90(t1);
        goto L_56;
    }
L_4C:
    m_Field288 = 0;
L_56:
    t5 = sub_0002AC90(*(int*)((char*)this + 0x28C));
    if (!m_Field237) {
        if (!t5) goto L_A2;
        m_Field235 = true;
        m_Field238 = *(int*)(t5 + 84);
        m_Field23C = *(int*)(t5 + 88);
        m_Field240 = *(int*)(t5 + 92);
        { bool* q = &m_Field2A3; *q = true; }
        return;
    }
L_A2:
    m_Field2A3 = true;
}

