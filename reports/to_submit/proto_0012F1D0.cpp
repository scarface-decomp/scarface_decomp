// bin: proto
// va: 0x0012F1D0
// what: Sets the float at +0x7C to zero and returns the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0012F1D0(int obj)
{
    *(float*)((char*)obj + 0x7c) = (float)0;
    return obj;
}
