// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/BusinessDetailHUD.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 8 functions matched (87.50%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_45 (0x005B2340, 148 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Deactivates this HUD element after clearing related flags and running cleanup commands; returns true if already handled.
// ============================================================================
// bin: pc
// va: 0x005B2340
// what: Deactivates this HUD element after clearing related flags and running cleanup commands; returns true if already handled.
// how: read
// tool: claude-haiku
extern "C" bool __cdecl IsNonEmptyNonExcludedName(int v);
extern "C" char DAT_00750334[];
extern "C" char DAT_0074FFC4[];
extern "C" char DAT_0075030C[];
extern "C" char DAT_00827508[];
extern "C" char DAT_00827514[];

struct Con { static int evaluate(int, int, int, int, int); };
class Mgr { public: void sub_005AAB50(int v); };

class HUDElement2 {
public:
    bool DeactivateElement(int a);
    bool sub_005B2340(int a1);
};

bool HUDElement2::sub_005B2340(int a1)
{
    bool bl = IsNonEmptyNonExcludedName(Con::evaluate((int)DAT_00750334, 0, 0, 0, -1));
    if (!bl) {
        *(unsigned char*)(*(char**)DAT_00827508 + 0x59) &= 0xdf;
    }
    if (this->DeactivateElement(a1)) {
        return true;
    }
    ((Mgr*)*(int*)DAT_00827514)->sub_005AAB50(0);
    if (!bl) {
        Con::evaluate((int)DAT_0074FFC4, 0, 0, 0, -1);
    }
    Con::evaluate((int)DAT_0075030C, 0, 0, 0, -1);
    *(unsigned char*)(*(char**)DAT_00827514 + 0x164) = 0;
    return false;
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_00 (0x005C2C80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BusinessDetailHUD::vfunc_00 (0x005C2C80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00828FB0[];

class BusinessDetailHUD
{
public:
    virtual void* vfunc_00();
};

void* BusinessDetailHUD::vfunc_00()
{
    return DAT_00828FB0;
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_32 (0x005C2C90, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005C2C90.cpp --va 0x005C2C90 --bin pc --match 'vfunc_32@BusinessDetailHUD@@|vfunc_32@BusinessDetailHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C2C90
// unit: same source as xb 0x001908A0 (BusinessDetailHUD::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// BusinessDetailHUD::vfunc_32 (0x001908A0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005DACC0(int);
};

extern "C" int DAT_0082A2A8;
extern "C" void __stdcall sub_005A3910(int);

class BusinessDetailHUD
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
    virtual void vfunc_32(int a1);
    void sub_005B2470();
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
    char m_pad61[0x9];
    bool m_Field6A; // +0x6A
};

void BusinessDetailHUD::vfunc_32(int a1)
{
    int r_eax;

    if (m_Field60 & 1) {
        r_eax = a1;
        sub_005A3910(a1);
        r_eax = m_Field6A;
        if (!((unsigned char)r_eax)) goto L_44;
        r_eax = ((Object*)DAT_0082A2A8)->sub_005DACC0(0);
        if (r_eax == 2) {
            sub_005B2470();
            m_Field6A = false;
            return;
        }
        if (r_eax != 4) goto L_44;
        m_Field6A = false;
    }
L_44:
    ;
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_35 (0x005C2CE0, 107 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005C2CE0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_005C2CE0 (PC 0x005C2CE0, 107 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00430920(int, int, int);
    void sub_004309D0(int, int);
};

extern "C" int __cdecl sub_00430570(void);
extern "C" int __stdcall sub_005A3AF0(int, int, int);

class Class_005C2CE0
{
public:
    bool sub_005C2CE0(int a1, int a2, int a3);
    char m_pad00[0x64];
    int m_Field64; // +0x64
};

bool Class_005C2CE0::sub_005C2CE0(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = sub_005A3AF0(a1, 0, 0);
    if ((unsigned char)r_eax) {
        return true;
    }
    if ((unsigned char)a1) {
        if (this) {
            r_eax = (int)(&m_Field64);
        } else {
            r_eax = 0;
        }
        ((Object*)sub_00430570())->sub_00430920(201, r_eax, 0);
        return false;
    }
    if (this) {
        r_eax = (int)(&m_Field64);
    } else {
        r_eax = 0;
    }
    ((Object*)sub_00430570())->sub_004309D0(201, r_eax);
    return false;
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_00 (0x005C2D50, 55 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: On message 201, records whether a count is positive and notifies the owning object.
// ============================================================================
// bin: pc
// va: 0x005C2D50
// what: On message 201, records whether a count is positive and notifies the owning object.
// tool: claude-haiku
struct Target_005C2D50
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
    virtual void vfunc_36(int, int);
};

class Class_005C2D50
{
public:
    void sub_005C2D50(int a1, int a2);
    char m_pad00[0x5];
    bool m_Field05; // +0x05
};

void Class_005C2D50::sub_005C2D50(int a1, int a2)
{
    if (a1 == 201) {
        m_Field05 = *(int*)(a2 + 8) > 0;
        ((Target_005C2D50*)((char*)this - 100))->vfunc_36(1, 1);
    }
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_36 (0x005C2D90, 80 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the base handler consumes the input; otherwise posts a message if the named entry is set.
// ============================================================================
// bin: pc
// va: 0x005C2D90
// what: Returns true when the base handler consumes the input; otherwise posts a message if the named entry is set.
// how: read
// tool: claude-haiku
struct Con
{
    static int evaluate(int, int, int, int, int);
};

extern "C" char DAT_00750334[];
extern "C" int DAT_00827508;
extern "C" bool __stdcall sub_005A42F0(int, int);
extern "C" bool __cdecl IsNonEmptyNonExcludedName(int);

class Class_005A69F0 { public: bool sub_005A69F0(int); };

extern "C" bool __stdcall sub_005C2D90(int a1, int a2)
{
    if (sub_005A42F0(a1, a2)) {
        return true;
    }
    if ((char)a1) {
        if (IsNonEmptyNonExcludedName(Con::evaluate((int)DAT_00750334, 0, 0, 0, -1))) {
            ((Class_005A69F0*)DAT_00827508)->sub_005A69F0(34);
        }
    }
    return false;
}

// ============================================================================
// [VERIFIED] BusinessDetailHUD::vfunc_29 (0x005E1BC0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// BusinessDetailHUD::vfunc_29 (0x005E1BC0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A3870(void);

class BusinessDetailHUD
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
};

void BusinessDetailHUD::vfunc_29()
{
    sub_005A3870();
}

