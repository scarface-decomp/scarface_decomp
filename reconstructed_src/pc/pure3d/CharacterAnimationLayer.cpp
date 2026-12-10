// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CharacterAnimationLayer.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 9 functions matched (88.89%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_03 (0x0066BD60, 45 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_03 (Proto 0x00241220), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_03 (Proto 0x0066BD60, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_0066D420();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_00768FEC[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CharacterAnimationLayer* vfunc_03(int a1);
    char m_pad04[0x24];
    Field28 m_Field28; // +0x28
};

CharacterAnimationLayer* CharacterAnimationLayer::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_00768FEC;
    m_Field28.sub_0066D420();
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_04 (0x0066BE00, 9 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards the call to a virtual method on an embedded member.
// ============================================================================
// bin: pc
// va: 0x0066BE00
// what: Forwards the call to a virtual method on an embedded member.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00245B50 (Proto 0x00245B50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066BE00 (Proto 0x0066BE00, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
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
};

class Class_0066BE00
{
public:
    void sub_0066BE00();
    char m_pad00[0x28];
    Field28 m_Field28; // +0x28
};

void Class_0066BE00::sub_0066BE00()
{
    m_Field28.vfunc_14();
}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_05 (0x0066BE10, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0066BE10.cpp --va 0x0066BE10 --bin pc --match 'vfunc_04@CharacterAnimationLayer@pure3d@@|vfunc_04@CharacterAnimationLayer@pure3d@'
// bin: pc
// va: 0x0066BE10
// unit: same source as proto 0x002412C0 (pure3d::CharacterAnimationLayer::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the proto match), carried over by port_twins.py

// pure3d::CharacterAnimationLayer::vfunc_04 (Proto 0x002412C0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_0040A610(int);
};

struct Field28
{
    int sub_004434E0();
    void sub_0066D550(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
    void sub_0066D6D0(int);
};

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1, int a2, int a3);
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0x13];
    int m_Field20; // +0x20
    char m_pad24[0x4];
    Field28 m_Field28; // +0x28
};

void CharacterAnimationLayer::vfunc_04(int a1, int a2, int a3)
{
    int r_esi;

    m_Field0C.sub_0040A610(a1);
    r_esi = (int)(&m_Field28);
    if (m_Field28.sub_004434E0() != a2) {
        m_Field28.sub_0066D550(a2);
    }
    ((Object*)r_esi)->sub_0066D6D0(m_Field20);
    ((Object*)r_esi)->vfunc_08(a1, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_06 (0x0066BE60, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_06 (0x002850C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0066BE60
// what: Calls virtual method slot 9 on the embedded member object at +0x28.
// tool: Gemini 4 Neon

struct Field28
{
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
    void Call09() { vfunc_09(); }
};

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2);
    char m_pad04[0x24];
    Field28 m_Field28; // +0x28
};

void CharacterAnimationLayer::vfunc_06(int, int)
{
    m_Field28.Call09();
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_07 (0x0066BE70, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_06 (Proto 0x00241320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_07 (Proto 0x0066BE70, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0066CC30();
};

namespace pure3d {

class CharacterAnimationLayer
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
};

void CharacterAnimationLayer::vfunc_07()
{
    ((Object*)(int)this + 40)->sub_0066CC30();
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_08 (0x0066BE80, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0066BE80
// what: Moves the layer to another animation unless it already plays it: asks its part at +0x28 which one
// what: is playing (+0x6C) and, when that differs, starts the new one (+0x68) with the time divided by 33.3.
// tool: Claude Fable 5.2

// pure3d::CharacterAnimationLayer::vfunc_08 (PC 0x0066BE80, 48 bytes)
namespace pure3d {

struct Class_0066BE80_Part
{
    virtual void pad_00();
    virtual void pad_01();
    virtual void pad_02();
    virtual void pad_03();
    virtual void pad_04();
    virtual void pad_05();
    virtual void pad_06();
    virtual void pad_07();
    virtual void pad_08();
    virtual void pad_09();
    virtual void pad_10();
    virtual void pad_11();
    virtual void pad_12();
    virtual void pad_13();
    virtual void pad_14();
    virtual void pad_15();
    virtual void pad_16();
    virtual void pad_17();
    virtual void pad_18();
    virtual void pad_19();
    virtual void pad_20();
    virtual void pad_21();
    virtual void pad_22();
    virtual void pad_23();
    virtual void pad_24();
    virtual void pad_25();
    virtual void vfunc_26(void* animation, int a2, float time);   // +0x68
    virtual void* vfunc_27();                                     // +0x6C
};

class CharacterAnimationLayer
{
public:
    void vfunc_08(void* animation, float time);
    char m_pad00[0x28];
    Class_0066BE80_Part m_Part;    // +0x28
};

void CharacterAnimationLayer::vfunc_08(void* animation, float time)
{
    if (animation != m_Part.vfunc_27()) {
        m_Part.vfunc_26(animation, 0, time * (1.0f / 33.3f));
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_09 (0x0066BEB0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_08 (Proto 0x00241360), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0066BEB0
// what: Writes the animation layer's current state and frame, read from its frame controller, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual int Unk_1B();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual double Unk_0F();
};

extern "C" int __fastcall sub_0066BEB0(char* value, int unused, int obj, int obj2)
{
    int ptr = (int)value + 40;
    *(int*)obj = ((VObject*)ptr)->Unk_1B();
    *(float*)obj2 = (float)((VObject2*)ptr)->Unk_0F();
    return obj2;
}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_12 (0x0068BEA0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Image8::vfunc_20 (Proto 0x0021C8B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_12 (Proto 0x0068BEA0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class CharacterAnimationLayer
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
    virtual void* vfunc_12();
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

void* CharacterAnimationLayer::vfunc_12()
{
    return &m_Field28;
}

}

