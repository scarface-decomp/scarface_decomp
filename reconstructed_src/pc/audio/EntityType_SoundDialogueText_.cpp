// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/EntityType_SoundDialogueText_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<SoundDialogueText>::vfunc_03 (0x00482630, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<SoundDialogueText>::vfunc_03 (0x00482630, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C1968[];

class SoundDialogueText;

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

template <> void* om::EntityType<SoundDialogueText>::vfunc_03()
{
    return DAT_007C1968;
}

// ============================================================================
// [VERIFIED] om::EntityType<SoundDialogueText>::vfunc_02 (0x00482640, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<SoundDialogueText>::vfunc_02 (0x00482640, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DD4;

class SoundDialogueText;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<SoundDialogueText>::vfunc_02()
{
    return DAT_00811DD4;
}

// ============================================================================
// [VERIFIED] om::EntityType<SoundDialogueText>::vfunc_01 (0x00482F70, 139 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00482F70
// what: Makes one object of this entity type: takes memory from the type's pool, builds the object there
// what: with the given argument, and returns it (0 when the pool has none).
// how: the verified source of its Xbox twin (0x00066810); on the PC the type has its own operator new and delete and real constructors, so the `new` gives the function an exception frame
// tool: Claude Fable 5.2

// om::EntityType<SoundDialogueText>::vfunc_01 (PC 0x00482F70, 139 bytes)
// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811DA4;

void* __cdecl sub_006EE870(int* allocator);

// The type's own allocation: from its pool, and back to it.
class Class_00483010
{
public:
    static void* operator new(unsigned int size) { return sub_006EE870(DAT_00811DA4 ? &DAT_00811DA4->m_Allocator : 0); }
    static void operator delete(void* object);
};

// om::Entity, the base every entity is built on (0x28 bytes).
class Class_006ED3E0_and_006ED0C0 : public Class_00483010
{
public:
    Class_006ED3E0_and_006ED0C0(int a1);
    ~Class_006ED3E0_and_006ED0C0();
    virtual void vfunc_00();
    char m_pad04[0x24];
};

// The member at +0x28, set up by its own function.
class Class_0043FE70
{
public:
    Class_0043FE70(int a1);
    char m_pad00[0x4];
};

class SoundDialogueText : public Class_006ED3E0_and_006ED0C0
{
public:
    __forceinline SoundDialogueText(int a1) : Class_006ED3E0_and_006ED0C0(a1), m_Field28(0) {}
    virtual void vfunc_00();
    Class_0043FE70 m_Field28;   // +0x28
};

namespace om {

template <class T> class EntityType
{
public:
    virtual T* vfunc_01(int a1);
};

template <> SoundDialogueText* EntityType<SoundDialogueText>::vfunc_01(int a1)
{
    return new SoundDialogueText(a1);
}

}

