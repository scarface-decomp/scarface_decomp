// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StatePropObject.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropObject::vfunc_64 (0x00609860, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00609860
// what: Makes a sound player for a state prop (0x004A66A0): the sound named, at the position and with the
// what: velocity given, not one that can always play.
// tool: Claude Opus 5.5
// Written from SPEC-021 (docs/cleanroom) and the game's own code.

#include <string.h>

namespace math { struct Vector { float x; float y; float z; }; }

struct Class_00609860_Description
{
    const math::Vector* m_Position;     // +0x00
    const math::Vector* m_Velocity;     // +0x04
    const char* m_Name;                 // +0x08
    bool m_CanAlwaysPlay;               // +0x0C
};

extern "C" void* __cdecl sub_004A66A0(Class_00609860_Description* description);

class StatePropObject
{
public:
    void* sub_00609860(const char* name, const math::Vector* position, const math::Vector* velocity);
};

void* StatePropObject::sub_00609860(const char* name, const math::Vector* position, const math::Vector* velocity)
{
    Class_00609860_Description description;
    memset(&description, 0, sizeof(description));
    description.m_Name = name;
    description.m_Position = position;
    description.m_Velocity = velocity;
    description.m_CanAlwaysPlay = false;
    return sub_004A66A0(&description);
}

// ============================================================================
// [VERIFIED] StatePropObject::vfunc_01 (0x0060C3F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropObject::vfunc_01 (0x0060C3F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060B430(void);
extern "C" void __cdecl sub_0043CE70(int);

class StatePropObject
{
public:
    virtual void vfunc_00();
    virtual StatePropObject* vfunc_01(int a1);
};

StatePropObject* StatePropObject::vfunc_01(int a1)
{
    sub_0060B430();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

