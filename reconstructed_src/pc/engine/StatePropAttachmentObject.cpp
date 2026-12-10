// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StatePropAttachmentObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropAttachmentObject::vfunc_00 (0x00609850, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropAttachmentObject::vfunc_00 (0x00609850, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082C0F8[];

class StatePropAttachmentObject
{
public:
    virtual void* vfunc_00();
};

void* StatePropAttachmentObject::vfunc_00()
{
    return DAT_0082C0F8;
}

// ============================================================================
// [VERIFIED] StatePropAttachmentObject::vfunc_00 (0x00609E10, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as StatePropAttachmentObject::vfunc_00 (Proto 0x001B55B0), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropAttachmentObject::vfunc_00 (Proto 0x00609E10, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 32 bytes to the start of the object and jumps to the real function at
// 0x00609E20. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (32 bytes).

class StatePropAttachmentObject_Base0 { public: virtual void sub_00609E20(); char m_pad04[0x1C]; };
class StatePropAttachmentObject_Base1 { public: virtual void sub_00609E20(); };

class StatePropAttachmentObject : public StatePropAttachmentObject_Base0, public StatePropAttachmentObject_Base1
{
public:
    StatePropAttachmentObject();
    virtual void sub_00609E20();          // the real function; the thunk jumps here
};

StatePropAttachmentObject::StatePropAttachmentObject() {}                  // building one is what makes the compiler write its tables and the thunk

// ============================================================================
// [VERIFIED] StatePropAttachmentObject::vfunc_01 (0x00609E20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropAttachmentObject::vfunc_01 (0x00609E20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00609830(void);
extern "C" void __cdecl sub_0043CE70(int);

class StatePropAttachmentObject
{
public:
    virtual void vfunc_00();
    virtual StatePropAttachmentObject* vfunc_01(int a1);
};

StatePropAttachmentObject* StatePropAttachmentObject::vfunc_01(int a1)
{
    sub_00609830();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] StatePropAttachmentObject::vfunc_01 (0x00609E40, 141 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00609E40
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// sub_00609E40 (PC 0x00609E40, 141 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    void sub_004ACA40(int);
    void sub_004D1680(int);
    void sub_00703300(int);
};

int __cdecl sub_00443A00(int);

class Class_004B4140
{
public:
    Class_004B4140(int);
    char m_pad00[0x10];
};

class Class_00609E40
{
public:
    void sub_00609E40(int a1, int a2);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_00609E40::sub_00609E40(int a1, int a2)
{
    int r_esi;

    r_esi = a1;
    if (a1) {
        r_esi = (int)(new Class_004B4140(a1));
        ((Object*)r_esi)->sub_00703300((int)(&m_Field08));
        ((Object*)r_esi)->sub_004D1680(sub_00443A00(m_Field04));
        ((Object*)a2)->sub_004ACA40(r_esi);
    }
}

