// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CarAIBehavior.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 10 functions matched (40.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAIBehavior::vfunc_32 (0x0054BED0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAIBehavior::vfunc_32 (0x0054BED0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00447FF0(void);

class CarAIBehavior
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
};

void CarAIBehavior::vfunc_32()
{
    sub_00447FF0();
}

// ============================================================================
// [VERIFIED] CarAIBehavior::vfunc_33 (0x0054C160, 90 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns a yes or no result for the current state, with fixed answers for low states and a child check for two others.
// ============================================================================
// bin: pc
// va: 0x0054C160
// what: Returns a yes or no result for the current state, with fixed answers for low states and a child check for two others.
// how: read
// tool: gemini-4 (high effort)
struct Obj_0054C160
{
    bool sub_00637470();
};

struct Field94
{
    Obj_0054C160* sub_00636650();
};

class Class_0054C160
{
public:
    int sub_0054C160();
    char m_pad00[0x94];
    Field94* m_Field94; // +0x94
    char m_pad98[0x10];
    int m_FieldA8; // +0xA8
};

int Class_0054C160::sub_0054C160()
{
    int res = 1;
    switch (m_FieldA8)
    {
    case 0:
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        return 0;
    case 8:
    case 9:
        res = !m_Field94->sub_00636650()->sub_00637470();
        break;
    }
    return res;
}

// ============================================================================
// [VERIFIED] CarAIBehavior::vfunc_00 (0x005508C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAIBehavior::vfunc_00 (0x005508C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824EA8[];

class CarAIBehavior
{
public:
    virtual void* vfunc_00();
};

void* CarAIBehavior::vfunc_00()
{
    return DAT_00824EA8;
}

// ============================================================================
// [VERIFIED] CarAIBehavior::vfunc_01 (0x00553430, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CarAIBehavior::vfunc_01 (0x00553430, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005508D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class CarAIBehavior
{
public:
    virtual void vfunc_00();
    virtual CarAIBehavior* vfunc_01(int a1);
};

CarAIBehavior* CarAIBehavior::vfunc_01(int a1)
{
    sub_005508D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

