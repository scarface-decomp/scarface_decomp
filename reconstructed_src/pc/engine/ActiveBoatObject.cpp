// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActiveBoatObject.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 15 functions matched (40.00%). NOT COMPLETE YET.
// The 9 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_10 (0x00633AF0, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveAirplaneObject::vfunc_10 (0x00213440), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveBoatObject::vfunc_10 (0x00633AF0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C8F10();
};

class ActiveBoatObject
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
};

void ActiveBoatObject::vfunc_10()
{
    ((Object*)(int)this + 1656)->sub_004C8F10();
}

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_03 (0x00633B00, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveBoatObject::vfunc_03 (0x00633B00, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00638D50(void);

class ActiveBoatObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

void ActiveBoatObject::vfunc_03()
{
    sub_00638D50();
}

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_19 (0x00633C00, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveBoatObject::vfunc_19 (0x00214BF0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveBoatObject::vfunc_19 (0x00633C00, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C6DA0(int);
};

extern "C" void __stdcall sub_00636560(int);

class ActiveBoatObject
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
    virtual void vfunc_19(int a1);
    char m_pad04[0x65C];
    Field660 m_Field660; // +0x660
};

void ActiveBoatObject::vfunc_19(int a1)
{
    sub_00636560(a1);
    m_Field660.sub_004C6DA0(a1);
}

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_00 (0x00633D60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveBoatObject::vfunc_00 (0x00633D60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00633A80(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActiveBoatObject
{
public:
    virtual ActiveBoatObject* vfunc_00(int a1);
};

ActiveBoatObject* ActiveBoatObject::vfunc_00(int a1)
{
    sub_00633A80();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_01 (0x00633D80, 102 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs the base update, then notifies a sub-object when its flag is set and a related check passes.
// ============================================================================
// bin: pc
// va: 0x00633D80
// what: Runs the base update, then notifies a sub-object when its flag is set and a related check passes.
// tool: claude-haiku
extern "C" char DAT_0082e2dc[];
extern "C" char DAT_0082e2e0[];

extern "C" void __stdcall sub_0063A650(int a1);

class Sub660
{
public:
    void sub_004C7070(int a1);
};

class GlobalObj
{
public:
    int sub_004BF5D0(int a1);
};

class Sub24
{
public:
    void sub_004CE530(int a1, int a2);
};

class Cls00633D80
{
public:
    void sub_00633D80(int a1);
    bool sub_00636610();
    char m_pad00[0x44];
    unsigned char m_Field44; // +0x44
};

void Cls00633D80::sub_00633D80(int a1)
{
    sub_0063A650(a1);
    if (m_Field44) {
        ((Sub660*)(void*)((char*)this + 0x660))->sub_004C7070(a1);
    }
    if (!sub_00636610()) {
        return;
    }
    int esi = (int)this + 0x48;
    if (esi == 0) {
        return;
    }
    if (!((GlobalObj*)DAT_0082e2dc)->sub_004BF5D0(*(int*)DAT_0082e2e0)) {
        return;
    }
    int e = ((GlobalObj*)DAT_0082e2dc)->sub_004BF5D0(*(int*)DAT_0082e2e0) + 0x24;
    ((Sub24*)(void*)e)->sub_004CE530(a1, esi);
}

// ============================================================================
// [VERIFIED] ActiveBoatObject::vfunc_15 (0x0063AD90, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_15 (0x0021B8B0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveBoatObject::vfunc_15 (0x0063AD90, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0049DF90(int, int);

class ActiveBoatObject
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
    virtual int vfunc_15(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int ActiveBoatObject::vfunc_15(int a1)
{
    int r_eax;

    r_eax = m_Field18;
    if (r_eax) {
        r_eax = sub_0049DF90(r_eax, a1);
    }
    return r_eax;
}

