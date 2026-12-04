// bin: xb
// va: 0x00013AA0
// what: Scales a 3D vector by a number and writes the result into another vector, returning it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00013AA0(int obj, int obj2, float x)
{
    float f = *(float*)((char*)obj2 + 8);
    float f2 = *(float*)((char*)obj2 + 4);
    float f3 = *(float*)obj2;
    float f4 = f * x;
    float f5 = f2 * x;
    *(float*)obj = f3 * x;
    *(float*)((char*)obj + 4) = f5;
    *(float*)((char*)obj + 8) = f4;
    return obj;
}
