// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/EntityType_StatePropSound_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<StatePropSound>::vfunc_03 (0x004820E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<StatePropSound>::vfunc_03 (0x004820E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C1884[];

class StatePropSound;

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

template <> void* om::EntityType<StatePropSound>::vfunc_03()
{
    return DAT_007C1884;
}

// ============================================================================
// [VERIFIED] om::EntityType<StatePropSound>::vfunc_02 (0x004820F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<StatePropSound>::vfunc_02 (0x004820F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DC8;

class StatePropSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<StatePropSound>::vfunc_02()
{
    return DAT_00811DC8;
}

// ============================================================================
// [VERIFIED] om::EntityType<StatePropSound>::vfunc_01 (0x00482100, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00482100
// what: Makes one object of this entity type: takes memory from the type's pool, builds the object there
// what: with the given argument, and returns it (0 when the pool has none).
// tool: Claude Fable 5.2

// om::EntityType<StatePropSound>::vfunc_01 (PC 0x00482100, 110 bytes)
// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811D98;

void* __cdecl sub_006EE870(int* allocator);

// The type's own allocation: from its pool, and back to it.
class Class_004821F0
{
public:
    static void* operator new(unsigned int size) { return sub_006EE870(DAT_00811D98 ? &DAT_00811D98->m_Allocator : 0); }
    static void operator delete(void* object);
};

// StatePropSound: its constructor is a function of its own (0x00482170).
class Class_00482170 : public Class_004821F0
{
public:
    Class_00482170(int a1);
    int m_Field00;
};

class StatePropSound;

namespace om {

template <class T> class EntityType
{
public:
    virtual Class_00482170* vfunc_01(int a1);
};

template <> Class_00482170* EntityType<StatePropSound>::vfunc_01(int a1)
{
    return new Class_00482170(a1);
}

}

