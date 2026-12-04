// bin: xb
// va: 0x00048450
// what: Passes a 48-byte block of settings, given by value, on to one part of a global renderer-side object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv48 { int d[12]; };

extern "C" int DAT_00475768;
struct C_0003e8b0 { int sub_0003E8B0(il2c_bv48); };

extern "C" void __cdecl sub_00048450(int value)
{
    ((C_0003e8b0*)*(int*)((char*)DAT_00475768 + 0x10))->sub_0003E8B0(*(il2c_bv48*)(int)&value);
    return;
}
