// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CarAITask_Enemy.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_32 (0x00554AE0, 46 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sets a field to a global constant when a lookup chain on the object yields a value, otherwise to zero.
// ============================================================================
// bin: pc
// va: 0x00554AE0
// what: Sets a field to a global constant when a lookup chain on the object yields a value, otherwise to zero.
// tool: claude-haiku
extern "C" int DAT_007CE0C0;
extern "C" int __cdecl sub_00443A00(int);

struct C {
    int sub_00636650();
    int sub_00637370(int a);
};

class Class_00554AE0
{
public:
    void sub_00554AE0();
    char m_pad00[0x20];
    int m_Field20;
    char m_pad24[0x8];
    int m_Field2C;
};

void Class_00554AE0::sub_00554AE0()
{
    int a = sub_00443A00(m_Field2C);
    int b = ((C*)a)->sub_00636650();
    int t = ((C*)b)->sub_00637370(0);
    m_Field20 = (t != 0) ? DAT_007CE0C0 : 0;
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_31 (0x00554B90, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CarAITask_Enemy::vfunc_31 (0x00146590), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask_Enemy::vfunc_31 (0x00554B90, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0054C210(int);
};

extern "C" int __cdecl sub_00443A00(int);

class CarAITask_Enemy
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
    char m_pad04[0x24];
    int m_Field28; // +0x28
    char m_pad2C[0x48];
    int m_Field74; // +0x74
    char m_pad78[0x8];
    bool m_Field80; // +0x80
};

void CarAITask_Enemy::vfunc_31()
{
    int t2;

    m_Field74 = 8;
    m_Field80 = false;
    t2 = sub_00443A00(m_Field28);
    if (t2) {
        ((Object*)t2)->sub_0054C210(1);
    }
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_00 (0x00555370, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask_Enemy::vfunc_00 (0x00555370, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824F84[];

class CarAITask_Enemy
{
public:
    virtual void* vfunc_00();
};

void* CarAITask_Enemy::vfunc_00()
{
    return DAT_00824F84;
}

