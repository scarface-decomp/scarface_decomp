// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/IsCrouchRunCondition.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IsCrouchRunCondition::vfunc_03 (0x00410780, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// IsCrouchRunCondition::vfunc_03 (0x00410780, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040FC90(void);
extern "C" void __cdecl sub_006E9810(int);

class IsCrouchRunCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual IsCrouchRunCondition* vfunc_03(int a1);
};

IsCrouchRunCondition* IsCrouchRunCondition::vfunc_03(int a1)
{
    sub_0040FC90();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] IsCrouchRunCondition::vfunc_15 (0x004107A0, 44 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as IsInjuredCondition::vfunc_15 (PC 0x00410690), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x004107A0
// what: Looks up a named object from the given data and returns whether its check passes.
// tool: claude-haiku
extern "C" void* __cdecl sub_00443A00(const char* name);

struct Obj410690 {
    bool sub_005726A0();
};

bool __stdcall sub_004107A0(void* source, int unused)
{
    bool found = false;
    if (source) {
        void* object = sub_00443A00(*(const char**)((char*)source + 0x1C));
        if (object)
            found = ((Obj410690*)object)->sub_005726A0();
    }
    return found;
}

