// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDHealth.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDHealth::vfunc_45 (0x005C6800, 119 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Deactivates the HUD element, or if it remains active, updates four UI entries depending on a flag.
// ============================================================================
// bin: pc
// va: 0x005C6800
// what: Deactivates the HUD element, or if it remains active, updates four UI entries depending on a flag.
// tool: claude-haiku
extern "C" void* __cdecl sub_00430570(void);

class Ui_005C6800
{
public:
    void sub_004309D0(int a, void* p);
};

class HUDElement2
{
public:
    bool DeactivateElement(int a1);
};

class Class_005C6800
{
public:
    bool sub_005C6800(int a1);
    char m_pad00[0x64];
    char m_Field64[0x40];
    char m_pad_a4[0x60];
    unsigned char m_Field104;
};

bool Class_005C6800::sub_005C6800(int a1)
{
    if (((HUDElement2*)this)->DeactivateElement(a1)) {
        return true;
    }
    Ui_005C6800* ui = (Ui_005C6800*)sub_00430570();
    ui->sub_004309D0(0x77, this ? (void*)((char*)this + 0x64) : (void*)0);
    if (m_Field104 != 0) {
        ui->sub_004309D0(0x27, (char*)this + 0x64);
        ui->sub_004309D0(0x28, (char*)this + 0x64);
    } else {
        ui->sub_004309D0(0x25, (char*)this + 0x64);
        ui->sub_004309D0(0x26, (char*)this + 0x64);
    }
    return false;
}

// ============================================================================
// [VERIFIED] HUDHealth::vfunc_00 (0x005C7970, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDHealth::vfunc_00 (0x005C7970, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008291EC[];

class HUDHealth
{
public:
    virtual void* vfunc_00();
};

void* HUDHealth::vfunc_00()
{
    return DAT_008291EC;
}

// ============================================================================
// [VERIFIED] HUDHealth::vfunc_01 (0x005C8BE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDHealth::vfunc_01 (0x005C8BE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C7980(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDHealth
{
public:
    virtual void vfunc_00();
    virtual HUDHealth* vfunc_01(int a1);
};

HUDHealth* HUDHealth::vfunc_01(int a1)
{
    sub_005C7980();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

