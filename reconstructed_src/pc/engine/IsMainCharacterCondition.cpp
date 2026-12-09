// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/IsMainCharacterCondition.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] IsMainCharacterCondition::vfunc_03 (0x005936A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// IsMainCharacterCondition::vfunc_03 (0x005936A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005933B0(void);
extern "C" void __cdecl sub_006E9810(int);

class IsMainCharacterCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual IsMainCharacterCondition* vfunc_03(int a1);
};

IsMainCharacterCondition* IsMainCharacterCondition::vfunc_03(int a1)
{
    sub_005933B0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] IsMainCharacterCondition::vfunc_15 (0x005936C0, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the object referenced by the given record is the designated global target.
// ============================================================================
// bin: pc
// va: 0x005936C0
// what: Returns true when the object referenced by the given record is the designated global target.
// how: read
// tool: claude-haiku
extern "C" int DAT_00825a78;
extern "C" int __cdecl sub_00443A00(int);

extern "C" bool __stdcall sub_005936C0(int a1, int a2)
{
    bool bl = false;
    if (a1 != 0) {
        int r = sub_00443A00(*(int*)(a1 + 0x1c));
        if (r != 0) {
            bl = (DAT_00825a78 != 0 && r == DAT_00825a78);
        }
    }
    return bl;
}

