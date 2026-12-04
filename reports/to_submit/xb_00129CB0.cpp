// bin: xb
// va: 0x00129CB0
// what: Taunt-Tony task: pushes back the shared next-taunt time to at least 15 seconds from now and stops its timer if not done.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" int DAT_00489F98;
struct C_00026990 { void sub_00026990(); };
struct C_00103c00 { int sub_00103C00(); };

extern "C" void __fastcall sub_00129CB0(char* value, int unused)
{
    int value2 = *(int*)((char*)DAT_004879E8 + 0x2c);
    int value3 = DAT_00489F98;
    int value4 = value2 + 15000;
    if (value4 >= value3) {
        DAT_00489F98 = value4;
    }
    int ptr = (int)value + 92;
    if ((unsigned char)(int)((C_00103c00*)ptr)->sub_00103C00() == 0) {
        ((C_00026990*)ptr)->sub_00026990();
        return;
    }
    return;
}
