// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ScriptContextProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ScriptContextProperties::vfunc_30 (0x004994B0, 67 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads a value from each of two records, converts them, and passes them to the shared handler with a fixed tag.
// ============================================================================
// bin: pc
// va: 0x004994B0
// what: Reads a value from each of two records, converts them, and passes them to the shared handler with a fixed tag.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_004994B0.cpp --va 0x004994B0 --bin pc --match 'sub_004994B0'
// unit: byte twin of xb 0x00077470 (sub_00077470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" char DAT_0073AB50[];
extern "C" void __cdecl sub_00492520(int, int, int, int, int);
extern "C" int __cdecl sub_004C0CE0(int);

struct Unk_004994B0 {
    char pad_00[0x10]; /* off 0x0 */
    int unk10;         /* off 0x10 */
};

class Class_004994B0 {
  public:
    void sub_004994B0(int arg0, int arg1);
};

void Class_004994B0::sub_004994B0(int arg0, int arg1) {
    Unk_004994B0 *ptr0 = (Unk_004994B0 *)arg0;
    Unk_004994B0 *ptr1 = (Unk_004994B0 *)arg1;
    int value1;
    int value0;

    if (ptr1) {
        value1 = ptr1->unk10;
    } else {
        value1 = 0;
    }
    value0 = ptr0->unk10;
    value1 = sub_004C0CE0(value1);
    sub_00492520((int)this, 3, (int)DAT_0073AB50, sub_004C0CE0(value0), value1);
}

// ============================================================================
// [VERIFIED] ScriptContextProperties::vfunc_00 (0x004995A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptContextProperties::vfunc_00 (0x004995A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081C6FC[];

class ScriptContextProperties
{
public:
    virtual void* vfunc_00();
};

void* ScriptContextProperties::vfunc_00()
{
    return DAT_0081C6FC;
}

// ============================================================================
// [VERIFIED] ScriptContextProperties::vfunc_01 (0x0061C9A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptContextProperties::vfunc_01 (0x0061C9A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062AE50(void);
extern "C" void __cdecl sub_0043CE70(int);

class ScriptContextProperties
{
public:
    virtual void vfunc_00();
    virtual ScriptContextProperties* vfunc_01(int a1);
};

ScriptContextProperties* ScriptContextProperties::vfunc_01(int a1)
{
    sub_0062AE50();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

