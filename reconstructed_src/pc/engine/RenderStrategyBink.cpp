// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RenderStrategyBink.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] movie::RenderStrategyBink::vfunc_04 (0x007016E0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as movie::RenderStrategyBink::vfunc_04 (0x002E3070), which was matched first;
// its addresses and names were swapped for this function's.
// movie::RenderStrategyBink::vfunc_04 (0x007016E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace movie {

class RenderStrategyBink
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x2C];
    int m_Field30; // +0x30
};

void RenderStrategyBink::vfunc_04()
{
    m_Field30 = 0;
}

}

// ============================================================================
// [VERIFIED] movie::RenderStrategyBink::vfunc_05 (0x007016F0, 136 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x007016F0
// tool: Claude Opus 5.5

// sub_007016F0 (PC 0x007016F0, 136 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13(int, int);
};

struct Inner { char m_pad00[0xC]; Object* m_Obj; };
struct Entry { Inner* m_Inner; int m_Field04; int m_Field08; int m_Field0C; int m_Field10; };
struct Info { char m_pad00[0x48]; int m_Field48; int m_pad4C; int m_Field50; };
struct Out { int m_Field00, m_Field04, m_Field08, m_Field0C, m_Field10, m_Field14, m_Field18, m_Field1C; };

class Class_007016F0
{
public:
    int sub_007016F0(Out* a1);
    char m_pad00[0x2C];
    unsigned int m_Field2C; // +0x2C
    unsigned int m_Field30; // +0x30
    Entry m_Entries[15]; // +0x34
    bool m_Field160; // +0x160
};

int Class_007016F0::sub_007016F0(Out* a1)
{
    if (m_Field30 < m_Field2C) {
        m_Field160 = true;
        Inner* in = m_Entries[m_Field30].m_Inner; Info* info = (Info*)in->m_Obj->vfunc_13(0, 0);
        a1->m_Field00 = info->m_Field50;
        a1->m_Field04 = info->m_Field48;
        a1->m_Field08 = 0;
        a1->m_Field0C = 0;
        a1->m_Field10 = m_Entries[m_Field30].m_Field04;
        a1->m_Field14 = m_Entries[m_Field30].m_Field08;
        a1->m_Field18 = m_Entries[m_Field30].m_Field0C;
        a1->m_Field1C = m_Entries[m_Field30].m_Field10;
        return m_Field2C - m_Field30;
    }
    return 0;
}

// ============================================================================
// [VERIFIED] movie::RenderStrategyBink::vfunc_06 (0x00701780, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls an object's method for the current slot entry, advances the slot index, and clears a flag.
// ============================================================================
// bin: pc
// va: 0x00701780
// what: Calls an object's method for the current slot entry, advances the slot index, and clears a flag.
// tool: claude-haiku
struct Obj { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int); };
struct Node { char pad[0xc]; Obj* obj; };
struct Ent { Node* node; char pad[0x10]; };
struct Mgr { char pad[0x30]; int idx; Ent ents[1]; char pad2[0x160 - 0x34 - 20]; char flag; };

void __fastcall sub_00701780(Mgr* self) {
    Node* n = self->ents[self->idx].node;
    n->obj->f14(0);
    self->idx++;
    self->flag = 0;
}

// ============================================================================
// [VERIFIED] movie::RenderStrategyBink::vfunc_00 (0x00701AE0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// movie::RenderStrategyBink::vfunc_00 (0x00701AE0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x00701B90. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace movie {
class ControllerSystemXBox_Base0 { public: virtual void sub_00701B90(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_00701B90(); };

class RenderStrategyBink : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    RenderStrategyBink();
    virtual void sub_00701B90();          // the real function; the thunk jumps here
};

RenderStrategyBink::RenderStrategyBink() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] movie::RenderStrategyBink::vfunc_03 (0x00701B90, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// movie::RenderStrategyBink::vfunc_03 (0x00701B90, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);
extern "C" void __cdecl sub_00701660(void);

namespace movie {

class RenderStrategyBink
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual RenderStrategyBink* vfunc_03(int a1);
};

RenderStrategyBink* RenderStrategyBink::vfunc_03(int a1)
{
    sub_00701660();
    if (a1 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    return this;
}

}

