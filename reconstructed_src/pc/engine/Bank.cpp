// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Bank.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::Bank::vfunc_03 (0x006482D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Bank::vfunc_03 (0x006482D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006482C0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace fight {

class Bank
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Bank* vfunc_03(int a1);
};

Bank* Bank::vfunc_03(int a1)
{
    sub_006482C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] fight::Bank::vfunc_11 (0x006482F0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::Bank::vfunc_11 (Proto 0x001FB680), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x006482F0
// what: When the fight bank accepts the given value, asks each of its entries and returns the first non-zero answer.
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
    virtual int Unk_0B(int);
};

struct C_006454d0 { int sub_006454D0(unsigned int); };

extern "C" int __fastcall sub_006482F0(char* value, int unused, int value2)
{
    int result;
    if ((unsigned char)(int)((C_006454d0*)(int)value)->sub_006454D0((unsigned int)value2) == 0) {
        return 0;
    }
    int value3 = *(int*)((char*)(int)value + 0x20);
    int index = 0;
    if (value3 > 0) {
        do {
            result = ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + index * 4))->Unk_0B(value2);
            if (result != 0) {
                return result;
            }
            ++index;
        } while (index < value3);
    }
    result = 0;
    return result;
}

// ============================================================================
// [VERIFIED] fight::Bank::vfunc_12 (0x00648340, 92 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true if the condition holds and any child in the list accepts the given values.
// ============================================================================
// bin: pc
// va: 0x00648340
// what: Returns true if the condition holds and any child in the list accepts the given values.
// tool: claude-haiku
struct VObj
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
    virtual bool vfunc_12(int, int);
};

class Class_00648340
{
public:
    bool sub_00648340(int a1, int a2);
    bool sub_006454D0(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    VObj** m_Field24; // +0x24
};

bool Class_00648340::sub_00648340(int a1, int a2)
{
    if (!sub_006454D0(a1)) {
        return false;
    }
    int n = m_Field20;
    for (int i = 0; i < n; i++) {
        if (m_Field24[i]->vfunc_12(a1, a2)) {
            return true;
        }
    }
    return false;
}

