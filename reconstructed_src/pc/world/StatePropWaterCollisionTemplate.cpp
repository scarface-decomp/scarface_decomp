// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/StatePropWaterCollisionTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_00 (0x0060CB10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropWaterCollisionTemplate::vfunc_00 (0x0060CB10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082C544[];

class StatePropWaterCollisionTemplate
{
public:
    virtual void* vfunc_00();
};

void* StatePropWaterCollisionTemplate::vfunc_00()
{
    return DAT_0082C544;
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_01 (0x0060CDE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropWaterCollisionTemplate::vfunc_01 (0x0060CDE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060CB00(void);
extern "C" void __cdecl sub_0043CE70(int);

class StatePropWaterCollisionTemplate
{
public:
    virtual void vfunc_00();
    virtual StatePropWaterCollisionTemplate* vfunc_01(int a1);
};

StatePropWaterCollisionTemplate* StatePropWaterCollisionTemplate::vfunc_01(int a1)
{
    sub_0060CB00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_04 (0x0060CE00, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0060CE00.cpp --va 0x0060CE00 --bin pc --match 'vfunc_04@StatePropWaterCollisionTemplate@'
// bin: pc
// va: 0x0060CE00
// what: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// how: twin
// unit: byte twin of xb 0x001F2220 (xb_001F2220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class ExplosionTemplate : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" ExplosionTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

class StatePropWaterCollisionTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x2C];
    Class_004BF5B0 m_Field30;       // +0x30
    const char* m_SplashTemplate;   // +0x34
};

void StatePropWaterCollisionTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (m_SplashTemplate && *m_SplashTemplate) {
        ScriptObject* object = sub_00444540(m_SplashTemplate, 0);
        m_Field30.sub_004BF5B0(dynamic_cast<ExplosionTemplate*>(object));
    } else {
        m_Field30.sub_004BF5B0(0);
    }
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_29 (0x0060CE60, 112 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0060CE60
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// StatePropWaterCollisionTemplate::vfunc_29 (PC 0x0060CE60, 112 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    void sub_004ACA40(int);
};

class Class_0060CD40
{
public:
    Class_0060CD40(int, int);
    char m_pad00[0x14];
};

class StatePropWaterCollisionTemplate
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
    virtual void vfunc_29(int a1, int a2);
};

void StatePropWaterCollisionTemplate::vfunc_29(int a1, int a2)
{
    int r_eax;

    if (a1) {
        r_eax = (int)(new Class_0060CD40(a1, (int)this + 36));
        ((Object*)a2)->sub_004ACA40(r_eax);
    }
}

