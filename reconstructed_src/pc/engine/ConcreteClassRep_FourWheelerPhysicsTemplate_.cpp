// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConcreteClassRep_FourWheelerPhysicsTemplate_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<FourWheelerPhysicsTemplate>::vfunc_02 (0x00629320, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<FourWheelerPhysicsTemplate>::vfunc_02 (0x00629320, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082DFA4;
extern "C" int DAT_0082DFA8;
extern "C" char DAT_0082DF58[];
extern "C" int DAT_0082DF78;
extern "C" void __cdecl sub_00628E40(void);
extern "C" void __cdecl sub_00492600(int, int);

class FourWheelerPhysicsTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<FourWheelerPhysicsTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082DF78, DAT_0082DFA4);
    DAT_0082DFA8 = (int)DAT_0082DF58;
    sub_00628E40();
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<FourWheelerPhysicsTemplate>::vfunc_01 (0x00629350, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates or fetches a helper object and initializes it with a stored value, returning its result or zero.
// ============================================================================
// bin: pc
// va: 0x00629350
// what: Creates or fetches a helper object and initializes it with a stored value, returning its result or zero.
// tool: claude-haiku
extern "C" int __cdecl sub_0043CE20(int a, int b);

class Obj_00629350
{
public:
    int sub_00629380(int a1, int a2);
};

class Class_00629350
{
public:
    int sub_00629350();
    char m_pad00[0x28];
    signed char m_Field28;
};

int Class_00629350::sub_00629350()
{
    int r = sub_0043CE20(0x328, (int)m_Field28);
    if (r != 0) {
        return ((Obj_00629350*)r)->sub_00629380(0, (int)m_Field28);
    }
    return 0;
}

