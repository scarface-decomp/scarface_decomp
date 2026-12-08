// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/CharacterController.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CharacterController::vfunc_03 (0x0066CB90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterController::vfunc_03 (0x0066CB90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0066CB00(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class CharacterController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CharacterController* vfunc_03(int a1);
};

CharacterController* CharacterController::vfunc_03(int a1)
{
    sub_0066CB00();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterController::vfunc_07 (0x0066CC00, 36 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns true when the object is present, has a nonzero count, and carries a specific tag value.
// ============================================================================
// bin: pc
// va: 0x0066CC00
// what: Returns true when the object is present, has a nonzero count, and carries a specific tag value.
// tool: x86-msvc71-r001 (fine-tuned local model)
struct Unk_0066CC00 {
    char pad_00[0x18]; /* off 0x0 */
    int unk18;         /* off 0x18 */
    char pad_1C[0x08]; /* off 0x1C */
    int unk24;         /* off 0x24 */
};

bool __stdcall sub_0066CC00(Unk_0066CC00 *arg0) {
    if (arg0 != 0 && arg0->unk24 > 0) {
        return arg0->unk18 == 0x4E525450;
    }
    return false;
}

