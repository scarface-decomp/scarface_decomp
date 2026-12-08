// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_RequestVocal.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_00 (0x00543BE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_RequestVocal::vfunc_00 (0x00543BE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00543070(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommandMods {

class Mod_RequestVocal
{
public:
    virtual Mod_RequestVocal* vfunc_00(int a1);
};

Mod_RequestVocal* Mod_RequestVocal::vfunc_00(int a1)
{
    sub_00543070();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_01 (0x00543F10, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00543F10.cpp --va 0x00543F10 --bin pc --match 'vfunc_01@Mod_RequestVocal@AICommandMods@@|vfunc_01@Mod_RequestVocal@AICommandMods@'
// bin: pc
// va: 0x00543F10
// unit: same source as xb 0x001357A0 (AICommandMods::Mod_RequestVocal::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5 (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_RequestVocal::vfunc_01 (Proto 0x0011A900), which was matched first;
// its addresses and names were swapped for this function's.

extern "C" float DAT_0072F994;
struct C_00543C00 { int sub_00543C00(unsigned int); };

extern "C" void __fastcall sub_00543F10(char* value, int unused, int unused2, int value2)
{
    if (!(*(float*)((char*)(int)value + 0xc) != DAT_0072F994)) {
        ((C_00543C00*)(int)value)->sub_00543C00((unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x10) = 1;
    }
    return;
}

