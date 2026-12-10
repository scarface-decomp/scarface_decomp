// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/EntityType_GlobalVehicleSound_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_03 (0x00481680, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_03 (0x00481680, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C16C8[];

class GlobalVehicleSound;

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

template <> void* om::EntityType<GlobalVehicleSound>::vfunc_03()
{
    return DAT_007C16C8;
}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_02 (0x00481690, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_02 (0x00481690, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DB0;

class GlobalVehicleSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<GlobalVehicleSound>::vfunc_02()
{
    return DAT_00811DB0;
}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_00 (0x004816A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_00 (0x004816A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_004816C0(void);

class GlobalVehicleSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual EntityType<GlobalVehicleSound>* vfunc_00(int a1);
};
}

template <> om::EntityType<GlobalVehicleSound>* om::EntityType<GlobalVehicleSound>::vfunc_00(int a1)
{
    sub_004816C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_01 (0x004816D0, 124 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x004816D0
// what: Makes one object of this entity type: takes memory from the type's pool, builds the object there
// what: with the given argument, and returns it (0 when the pool has none).
// how: the verified source of its Xbox twin (0x000653F0); on the PC the type has its own operator new and delete and real constructors, so the `new` gives the function an exception frame
// tool: Claude Fable 5.2

// om::EntityType<GlobalVehicleSound>::vfunc_01 (PC 0x004816D0, 124 bytes)
// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811D80;

void* __cdecl sub_006EE870(int* allocator);

// The type's own allocation: from its pool, and back to it.
class Class_00481760
{
public:
    static void* operator new(unsigned int size) { return sub_006EE870(DAT_00811D80 ? &DAT_00811D80->m_Allocator : 0); }
    static void operator delete(void* object);
};

// om::Entity, the base every entity is built on (0x28 bytes).
class Class_006ED3E0_and_006ED0C0 : public Class_00481760
{
public:
    Class_006ED3E0_and_006ED0C0(int a1);
    ~Class_006ED3E0_and_006ED0C0();
    virtual void vfunc_00();
    char m_pad04[0x24];
};

class GlobalVehicleSound : public Class_006ED3E0_and_006ED0C0
{
public:
    GlobalVehicleSound(int a1) : Class_006ED3E0_and_006ED0C0(a1) {}
    virtual void vfunc_00();
};

namespace om {

template <class T> class EntityType
{
public:
    virtual T* vfunc_01(int a1);
};

template <> GlobalVehicleSound* EntityType<GlobalVehicleSound>::vfunc_01(int a1)
{
    return new GlobalVehicleSound(a1);
}

}

