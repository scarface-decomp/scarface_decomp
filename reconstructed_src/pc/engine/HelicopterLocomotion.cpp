// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/HelicopterLocomotion.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_02 (0x004CA720, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterLocomotion::vfunc_02 (0x004CA720, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00438400(void);

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

void HelicopterLocomotion::vfunc_02()
{
    sub_00438400();
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_04 (0x004CA730, 29 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears this object's attached sub-object and resets its float value to negative one.
// ============================================================================
// bin: pc
// va: 0x004CA730
// what: Clears this object's attached sub-object and resets its float value to negative one.
// tool: claude-haiku
class Obj_004CA630
{
public:
    Obj_004CA630* sub_004CA630();
};

class Class_004CA730
{
public:
    void sub_004CA730();
    void sub_005E1BB0();
    char m_pad00[8];
    Obj_004CA630* m_Field08;
    char m_pad0C[4];
    float m_Field10;
};

void Class_004CA730::sub_004CA730()
{
    sub_005E1BB0();
    Obj_004CA630* o = m_Field08;
    if (o)
        o->sub_004CA630();
    m_Field10 = -1.0f;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_05 (0x004CA750, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CA750.cpp --va 0x004CA750 --bin pc --match 'vfunc_05@HelicopterLocomotion@@|vfunc_05@HelicopterLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CA750
// unit: same source as xb 0x000A4DE0 (HelicopterLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HelicopterLocomotion::vfunc_05 (0x000A4DE0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool HelicopterLocomotion::vfunc_05(int a1)
{
    m_Field0C = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_00 (0x004CA760, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterLocomotion::vfunc_00 (0x004CA760, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004CA710(void);
extern "C" void __cdecl sub_0043CE70(int);

class HelicopterLocomotion
{
public:
    virtual HelicopterLocomotion* vfunc_00(int a1);
};

HelicopterLocomotion* HelicopterLocomotion::vfunc_00(int a1)
{
    sub_004CA710();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_01 (0x004CAEC0, 80 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs three update hooks for a value when it passes a threshold and the attached data is active.
// ============================================================================
// bin: pc
// va: 0x004CAEC0
// what: Runs three update hooks for a value when it passes a threshold and the attached data is active.
// tool: claude-haiku
extern "C" float DAT_0073CB48;

struct Arg
{
    char m_pad00[0xc];
    float m_Field0C;
};

struct Sub
{
    char m_pad00[0x28];
    int m_Field28;
    char m_pad2C[0x4];
    unsigned char m_Field30;
};

struct Hooks
{
    void sub_004CA8A0(Arg* a, int v);
    void sub_004CA780(Arg* a);
    void sub_004D6A80(Arg* a);
};

class Class_004CAEC0
{
public:
    void sub_004CAEC0(Arg* a);
    char m_pad00[4];
    Sub* m_Field04;
    int m_Field08;
};

void Class_004CAEC0::sub_004CAEC0(Arg* a)
{
    if (!(a->m_Field0C < DAT_0073CB48)) {
        Sub* p = m_Field04;
        if (p && m_Field08) {
            int v = p->m_Field28;
            if (v && !p->m_Field30) {
                ((Hooks*)this)->sub_004CA8A0(a, v);
                ((Hooks*)this)->sub_004CA780(a);
                ((Hooks*)this)->sub_004D6A80(a);
            }
        }
    }
}

