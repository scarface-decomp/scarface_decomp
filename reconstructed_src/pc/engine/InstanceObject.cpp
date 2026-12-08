// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/InstanceObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_00 (0x005E91E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// InstanceObject::vfunc_00 (0x005E91E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082AF38[];

class InstanceObject
{
public:
    virtual void* vfunc_00();
};

void* InstanceObject::vfunc_00()
{
    return DAT_0082AF38;
}

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_01 (0x005E9CC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// InstanceObject::vfunc_01 (0x005E9CC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E9B80(void);
extern "C" void __cdecl sub_0043CE70(int);

class InstanceObject
{
public:
    virtual void vfunc_00();
    virtual InstanceObject* vfunc_01(int a1);
};

InstanceObject* InstanceObject::vfunc_01(int a1)
{
    sub_005E9B80();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_04 (0x005EAA30, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Runs the base step, fetches and holds its shared model data when missing, and sets up its extra parts when asked.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005EAA30.cpp --va 0x005EAA30 --bin pc --match 'vfunc_04@InstanceObject@@|vfunc_04@InstanceObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005EAA30
// what: Runs the base step, fetches and holds its shared model data when missing, and sets up its extra parts when asked.
// how: twin
// unit: same source as xb 0x001D1ED0 (InstanceObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

extern "C" int DAT_0073BAA8;
struct C_0002b700 { void sub_004444D0(unsigned int); };
struct C_001d0e00 { int sub_005E99D0(unsigned int); };
extern "C" int __cdecl sub_005EA010(...);
struct C_002120b0 { void sub_00630A60(); };

extern "C" int __fastcall sub_005EAA30(char* value, int unused, int value2)
{
    int ptr;
    ((C_0002b700*)(int)value)->sub_004444D0((unsigned int)value2);
    int result = *(int*)((char*)(int)value + 0x20);
    if (result != 0) {
        if (*(short*)((char*)(int)value + 0x2c) == DAT_0073BAA8) {
            return result;
        }
        if (*(int*)((char*)(int)value + 0x28) == 0) {
            ptr = (int)sub_005EA010((unsigned int)result);
            *(int*)((char*)(int)value + 0x28) = ptr;
            if (ptr != 0) {
                ((C_002120b0*)ptr)->sub_00630A60();
            }
        }
    }
    result = (int)((unsigned int)*(int*)((char*)(int)value + 0x30) >> 9) & 511;
    if ((unsigned int)result > 0) {
        if ((unsigned char)value2 != 0) {
            result = (int)((C_001d0e00*)(int)value)->sub_005E99D0((unsigned int)result);
        }
    }
    return result;
}

