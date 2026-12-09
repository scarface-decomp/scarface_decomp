// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_MoveTo.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_01 (0x0053D0A0, 75 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_MoveTo::vfunc_01 (0x0012F560), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0053D0A0
// what: AI command move to: when the character is driving, works out the destination and sends the vehicle there.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0053ce10 { void sub_0053CE10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_005426B0(...);
extern "C" int __cdecl sub_00542930(...);
struct C_00575620 { int sub_00575620(); };

extern "C" void __fastcall sub_0053D0A0(char* value, int unused, int value2, int obj)
{
    int v_l12[3];
    *(unsigned char*)((char*)(int)value + 0x1e) = 0;
    int value3 = (int)((C_00575620*)obj)->sub_00575620();
    if (value3 == 2) {
        ((C_0053ce10*)(int)value)->sub_0053CE10((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
        sub_005426B0((unsigned int)obj, (unsigned int)1);
        value3 = (int)sub_00542930((unsigned int)obj, (unsigned int)(int)&v_l12);
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_04 (0x0053D0F0, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0053D0F0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_0053D0F0 (PC 0x0053D0F0, 90 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004FF3D0(int, int);
    int sub_00574010();
};

class Class_0053D0F0
{
public:
    int sub_0053D0F0(int a1, int a2);
    void sub_0053CE10(int, int, int);
    char m_pad00[0x18];
    int m_Field18; // +0x18
    char m_pad1C[0x2];
    unsigned char m_Field1E; // +0x1E
};

int Class_0053D0F0::sub_0053D0F0(int a1, int a2)
{
    char local_C[12];
    int t1;

    t1 = ((Object*)a2)->sub_00574010();
    sub_0053CE10(a1, a2, (int)(&local_C));
    if (!m_Field1E) {
        if (((Object*)t1)->sub_004FF3D0((int)(&local_C), m_Field18)) goto L_4C;
        return 0;
    }
L_4C:
    return 1;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_07 (0x0053D220, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_MoveTo::vfunc_07 (Proto 0x001137F0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0053D220
// what: Fetches the character's AI controller and passes it with a local 12-byte buffer to another command method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0053CE10 { int sub_0053CE10(unsigned int, unsigned int, unsigned int); };
struct C_00574010 { void sub_00574010(); };

extern "C" void __fastcall sub_0053D220(char* value, int unused, int value2, int obj, int unused2)
{
    int v_l12[3];
    ((C_00574010*)obj)->sub_00574010();
    ((C_0053CE10*)(int)value)->sub_0053CE10((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
    return;
}

