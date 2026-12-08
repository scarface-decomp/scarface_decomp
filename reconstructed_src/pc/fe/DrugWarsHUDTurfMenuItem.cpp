// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/DrugWarsHUDTurfMenuItem.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_05 (0x005B0FA0, 52 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Looks up a value from the given record and passes it to the owned component.
// ============================================================================
// bin: pc
// va: 0x005B0FA0
// what: Looks up a value from the given record and passes it to the owned component.
// tool: claude-haiku
struct Field38
{
    virtual void vfunc_00();
    virtual void vfunc_01(float);
};

extern "C" char DAT_0074FDEC[];
extern "C" int __cdecl sub_00491A70(int, int);
extern "C" float __cdecl sub_004C0880(int);

class Class_005B0FA0
{
public:
    void sub_005B0FA0(int a1);
    char m_pad00[0x38];
    Field38 m_Field38; // +0x38
};

void Class_005B0FA0::sub_005B0FA0(int a1)
{
    float t3;
    int v = *(int*)(a1 + 8);
    t3 = sub_004C0880(sub_00491A70((int)DAT_0074FDEC, v));
    m_Field38.vfunc_01(t3);
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_03 (0x005B0FE0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B0FE0.cpp --va 0x005B0FE0 --bin pc --match 'vfunc_03@GenericMenuItem@@|vfunc_03@GenericMenuItem@'
// bin: pc
// va: 0x005B0FE0
// unit: byte twin of xb 0x001AE620 (GenericMenuItem::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GenericMenuItem::vfunc_03 (Proto 0x00181F50), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuItem::vfunc_03 (Proto 0x001AE620, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(bool a1);
    char m_pad04[0x1];
    bool m_Field05; // +0x05
};

bool GenericMenuItem::vfunc_03(bool a1)
{
    m_Field05 = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_00 (0x005B3320, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_00 (0x005B3320, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B3340(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace DrugWarsHUD {

class DrugWarsHUDTurfMenuItem
{
public:
    virtual DrugWarsHUDTurfMenuItem* vfunc_00(int a1);
};

DrugWarsHUDTurfMenuItem* DrugWarsHUDTurfMenuItem::vfunc_00(int a1)
{
    sub_005B3340();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

