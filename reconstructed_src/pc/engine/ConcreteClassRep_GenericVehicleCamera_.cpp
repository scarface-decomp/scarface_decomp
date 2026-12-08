// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConcreteClassRep_GenericVehicleCamera_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<GenericVehicleCamera>::vfunc_01 (0x0056B260, 45 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Probably looks up a related object by index and forwards a stored byte to it, returning its result or zero.
// ============================================================================
// bin: pc
// va: 0x0056B260
// what: Probably looks up a related object by index and forwards a stored byte to it, returning its result or zero.
// tool: claude-haiku
extern "C" int __cdecl sub_0043CE20(int a, int b);
class B_005666D0_0056B260 { public: int sub_005666D0(int a, int b); };

class Obj_0056B260 {
public:
    char pad00[0x28];
    signed char m_Field28;
    int sub_0056B260();
};

int Obj_0056B260::sub_0056B260() {
    int a = (int)m_Field28;
    int r = sub_0043CE20(0x1a0, a);
    if (r != 0) {
        int b = (int)m_Field28;
        return ((B_005666D0_0056B260*)r)->sub_005666D0(0, b);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<GenericVehicleCamera>::vfunc_02 (0x0056B290, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GenericVehicleCamera>::vfunc_02 (0x0056B290, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008255B8;
extern "C" int DAT_008255BC;
extern "C" char DAT_0082537C[];
extern "C" int DAT_0082539C;
extern "C" void __cdecl sub_0056B140(void);
extern "C" void __cdecl sub_00492600(int, int);

class GenericVehicleCamera;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GenericVehicleCamera>::vfunc_02()
{
    sub_00492600(DAT_0082539C, DAT_008255B8);
    DAT_008255BC = (int)DAT_0082537C;
    sub_0056B140();
}

