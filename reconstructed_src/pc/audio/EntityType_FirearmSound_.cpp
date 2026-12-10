// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/EntityType_FirearmSound_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<FirearmSound>::vfunc_03 (0x00482340, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<FirearmSound>::vfunc_03 (0x00482340, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C18D4[];

class FirearmSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void* vfunc_03();
};
}

template <> void* om::EntityType<FirearmSound>::vfunc_03()
{
    return DAT_007C18D4;
}

// ============================================================================
// [VERIFIED] om::EntityType<FirearmSound>::vfunc_02 (0x00482350, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<FirearmSound>::vfunc_02 (0x00482350, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DCC;

class FirearmSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<FirearmSound>::vfunc_02()
{
    return DAT_00811DCC;
}

// ============================================================================
// [VERIFIED] om::EntityType<FirearmSound>::vfunc_01 (0x00482360, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00482360
// what: Makes one object of this entity type: takes memory from the type's pool, builds the object there
// what: with the given argument, and returns it (0 when the pool has none).
// tool: Claude Fable 5.2

// om::EntityType<FirearmSound>::vfunc_01 (PC 0x00482360, 110 bytes)
// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811D9C;

void* __cdecl sub_006EE870(int* allocator);

// The type's own allocation: from its pool, and back to it.
class Class_00482450
{
public:
    static void* operator new(unsigned int size) { return sub_006EE870(DAT_00811D9C ? &DAT_00811D9C->m_Allocator : 0); }
    static void operator delete(void* object);
};

// FirearmSound: its constructor is a function of its own (0x004823D0).
class Class_004823D0 : public Class_00482450
{
public:
    Class_004823D0(int a1);
    int m_Field00;
};

class FirearmSound;

namespace om {

template <class T> class EntityType
{
public:
    virtual Class_004823D0* vfunc_01(int a1);
};

template <> Class_004823D0* EntityType<FirearmSound>::vfunc_01(int a1)
{
    return new Class_004823D0(a1);
}

}

