// bin: xb
// va: 0x0005C880
// what: Calls a helper with two numbers and their difference scaled by a constant.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003A4AC8;
struct C_00058830 { int sub_00058830(unsigned int, unsigned int, unsigned int, float); };

extern "C" void __fastcall sub_0005C880(char* value, int unused, float x, float x2)
{
    ((C_00058830*)(int)value)->sub_00058830((unsigned int)0, (unsigned int)*(int*)&x, (unsigned int)*(int*)&x2, (x2 - x) * DAT_003A4AC8);
    return;
}
