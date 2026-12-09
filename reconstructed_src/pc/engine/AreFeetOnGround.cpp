// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AreFeetOnGround.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AreFeetOnGround::vfunc_03 (0x0040FEF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AreFeetOnGround::vfunc_03 (0x0040FEF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040F480(void);
extern "C" void __cdecl sub_006E9810(int);

class AreFeetOnGround
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual AreFeetOnGround* vfunc_03(int a1);
};

AreFeetOnGround* AreFeetOnGround::vfunc_03(int a1)
{
    sub_0040F480();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] AreFeetOnGround::vfunc_15 (0x0040FF10, 74 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably returns true when the looked-up entity is flagged or its attached component reports it is not ready.
// ============================================================================
// bin: pc
// va: 0x0040FF10
// what: Probably returns true when the looked-up entity is flagged or its attached component reports it is not ready.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
struct Unk_0040FF10_4 {
    bool sub_0040AFB0();
};

struct Unk_0040FF10_3 {
    char pad_00[0x178];     /* off 0x0 */
    Unk_0040FF10_4 *unk178; /* off 0x178 */
};

struct Unk_0040FF10_2 {
    char pad_00[0x1ac];     /* off 0x0 */
    Unk_0040FF10_3 *unk1ac; /* off 0x1ac */
    char pad_1b0[0x138];    /* off 0x1b0 */
    int unk2e8;             /* off 0x2e8 */
};

struct Unk_0040FF10 {
    char pad_00[0x1c]; /* off 0x0 */
    int unk1c;         /* off 0x1c */
};

extern "C" Unk_0040FF10_2 *__cdecl sub_00443A00(int);

bool __stdcall sub_0040FF10(int arg0, int arg1) {
    bool result = false;
    if (arg0 != 0) {
        Unk_0040FF10 *ptr = (Unk_0040FF10 *)arg0;
        Unk_0040FF10_2 *value = sub_00443A00(ptr->unk1c);
        if (value != 0) {
            if (value->unk2e8 != 0) {
                return true;
            }
            Unk_0040FF10_3 *sub = value->unk1ac;
            if (sub->unk178 != 0) {
                Unk_0040FF10_4 *obj = sub->unk178;
                result = !obj->sub_0040AFB0();
            }
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] AreFeetOnGround::vfunc_08 (0x006560D0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_26 (Proto 0x000205D0), which was matched first;
// its addresses and names were swapped for this function's.
// AreFeetOnGround::vfunc_08 (Proto 0x006560D0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AreFeetOnGround
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int AreFeetOnGround::vfunc_08(int a1)
{
    return 0;
}

