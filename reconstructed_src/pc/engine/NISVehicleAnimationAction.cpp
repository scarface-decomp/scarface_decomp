// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISVehicleAnimationAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISVehicleAnimationAction::vfunc_00 (0x00590F70, 137 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Cutscene vehicle animation action: builds the vehicle's position matrix from its animation and offset and places the vehicle there.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00590F70.cpp --va 0x00590F70 --bin pc --match 'vfunc_00@NISVehicleAnimationAction@@|vfunc_00@NISVehicleAnimationAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00590F70
// what: Cutscene vehicle animation action: builds the vehicle's position matrix from its animation and offset and places the vehicle there.
// how: twin
// unit: same source as xb 0x00180320 (NISVehicleAnimationAction::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

struct C_00636740 { int sub_00636740(); };
struct C_00242eb0 { void sub_006608C0(); };
struct C_00242f50 { void sub_00660960(unsigned int); };
struct C_00660C90 { void sub_00660C90(unsigned int); };
struct C_002434d0 { void sub_00660FF0(); };
struct C_002439b0 { void sub_006614D0(unsigned int, unsigned int); };
struct C_002722c0 { int sub_0055EFB0(); };
struct C_002e4a40 { int sub_006C5A20(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00590F70(char* value, int unused)
{
    int v_l64[16];
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value2;
    int ptr7;
    int ptr = *(int*)((char*)(int)value + 0x4c);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)(int)value + 0x50);
        if (ptr2 != 0) {
            ptr2 = (int)((C_00636740*)ptr)->sub_00636740();
            if (ptr2 != 0) {
                ptr3 = *(int*)((char*)ptr2 + 0x24);
                if (ptr3 != 0) {
                    ptr4 = (int)((C_002722c0*)*(int*)((char*)(int)value + 0x50))->sub_0055EFB0();
                    ptr5 = (int)&v_l64;
                    ptr6 = ptr4;
                    ((C_00242eb0*)ptr5)->sub_006608C0();
                    ((C_00242f50*)(int)&v_l64)->sub_00660960((unsigned int)*(int*)((char*)ptr6 + 0x14));
                    ((C_00660C90*)(int)&v_l64)->sub_00660C90((unsigned int)((VObject*)ptr6)->Unk_04(0));
                    value2 = (int)value + 4;
                    ptr7 = (int)&v_l64;
                    ((C_002439b0*)ptr7)->sub_006614D0((unsigned int)ptr7, (unsigned int)value2);
                    ((C_002434d0*)(int)&v_l64)->sub_00660FF0();
                    ptr2 = (int)((C_002e4a40*)ptr3)->sub_006C5A20((unsigned int)(int)&v_l64, (unsigned int)65535);
                }
            }
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] NISVehicleAnimationAction::vfunc_03 (0x00591CD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISVehicleAnimationAction::vfunc_03 (0x00591CD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00590ED0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISVehicleAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISVehicleAnimationAction* vfunc_03(int a1);
};

NISVehicleAnimationAction* NISVehicleAnimationAction::vfunc_03(int a1)
{
    sub_00590ED0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

