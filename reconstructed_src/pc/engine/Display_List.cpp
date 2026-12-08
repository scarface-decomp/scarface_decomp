// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Display_List.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::Display_List::vfunc_07 (0x0045D360, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0045D360.cpp --va 0x0045D360 --bin pc --match 'vfunc_07@Display_List@renderer@@|vfunc_07@Display_List@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045D360
// unit: same source as xb 0x000436F0 (renderer::Display_List::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

// Same machine code as renderer::Display_List::vfunc_07 (Proto 0x0003E2A0), which was matched first;
// its addresses and names were swapped for this function's.

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual int Unk_08(int, int, int, int);
};

extern "C" void __fastcall sub_0045D360(char* value, int unused, int obj, int value2, int value3)
{
    int value4 = (*(int*)((char*)obj + 0x48) - *(int*)((char*)obj + 0x44)) >> 4;
    int index = 0;
    if ((unsigned int)value4 > 0) {
        do {
            ((VObject*)(int)value)->Unk_08(obj, index, value2, value3);
            ++index;
        } while ((unsigned int)index < (unsigned int)value4);
    }
    return;
}

// ============================================================================
// [VERIFIED] renderer::Display_List::vfunc_03 (0x0045F370, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::Display_List::vfunc_03 (0x0045F370, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0045D9A0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class Display_List
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Display_List* vfunc_03(int a1);
};

Display_List* Display_List::vfunc_03(int a1)
{
    sub_0045D9A0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

