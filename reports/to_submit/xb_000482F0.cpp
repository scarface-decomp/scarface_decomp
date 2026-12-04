// bin: xb
// va: 0x000482F0
// what: Passes a 52-byte block of settings, given by value, on to one part of a global renderer-side object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv52 { int d[13]; };

extern "C" int DAT_00475768;
struct C_0003e460 { int sub_0003E460(il2c_bv52); };

extern "C" void __cdecl sub_000482F0(int value)
{
    ((C_0003e460*)*(int*)((char*)DAT_00475768 + 0x10))->sub_0003E460(*(il2c_bv52*)(int)&value);
    return;
}
