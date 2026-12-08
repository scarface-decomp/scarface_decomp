// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/BillboardQuadGroup.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_17 (0x00696750, 9 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::BillboardQuadGroup::vfunc_16 (Proto 0x0022BBF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardQuadGroup::vfunc_17 (Proto 0x00696750, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00763FFC;

namespace pure3d {

class BillboardQuadGroup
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
    virtual float vfunc_17(int a1, int a2);
};

float BillboardQuadGroup::vfunc_17(int a1, int a2)
{
    return DAT_00763FFC;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_10 (0x00697170, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::BillboardQuadGroup::vfunc_10 (Proto 0x0022C1F0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00697170
// what: Replaces the billboard group's shader, swapping references, and sets a flag when the new one's mode byte is one of seven values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __fastcall sub_00697170(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)((char*)(int)value + 0x7c);
    if (ptr != 0) {
        value2 = ((VObject2*)ptr)->Unk_01();
    }
    *(int*)((char*)(int)value + 0x7c) = obj;
    if (obj != 0) {
        *(unsigned char*)&value2 = *(unsigned char*)((char*)obj + 0x14);
        if ((unsigned char)value2 == 1 || !((unsigned char)value2 != 2 && ((unsigned char)value2 != 3 && ((unsigned char)value2 != 7 && ((unsigned char)value2 != 4 && ((unsigned char)value2 != 5 && (unsigned char)value2 != 6)))))) {
            *(int*)((char*)(int)value + 0xc) = 1;
            return;
        }
    }
    *(int*)((char*)(int)value + 0xc) = 0;
    return;
}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_14 (0x00698880, 24 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Forwards the given value, with a fixed tag, to an interface held by a holder object.
// ============================================================================
// bin: pc
// va: 0x00698880
// what: Forwards the given value, with a fixed tag, to an interface held by a holder object.
// tool: claude-haiku
class IFace_00698880
{
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7(int a, int b) {}
};

class Holder_00698880
{
public:
    char m_pad00[0x0c];
    IFace_00698880* m_0c;
};

class Class_00698880
{
public:
    void sub_00698880(int a1);
    char m_pad00[0x7c];
    Holder_00698880* m_7c;
};

void Class_00698880::sub_00698880(int a1)
{
    Holder_00698880* h = m_7c;
    int a2 = a1;
    h->m_0c->v7(0x45444146, a2);
}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_12 (0x006988A0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006988A0.cpp --va 0x006988A0 --bin pc --match 'vfunc_12@BillboardQuadGroup@pure3d@@'
// bin: pc
// va: 0x006988A0
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x0027C220 (xb_0027C220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_006988A0
{
    char m_pad00[0x16];
    unsigned char m_Bits01 : 2;
    unsigned char m_Bit2 : 1; // +0x16 bit 2
};

class BillboardQuadGroup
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
    virtual bool vfunc_12();
    char m_pad04[0x78];
    Shader_006988A0* m_Field7C; // +0x7C
};

bool BillboardQuadGroup::vfunc_12()
{
    if (m_Field7C)
        return m_Field7C->m_Bit2;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_03 (0x00698C90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardQuadGroup::vfunc_03 (0x00698C90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006988C0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class BillboardQuadGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BillboardQuadGroup* vfunc_03(int a1);
};

BillboardQuadGroup* BillboardQuadGroup::vfunc_03(int a1)
{
    sub_006988C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

