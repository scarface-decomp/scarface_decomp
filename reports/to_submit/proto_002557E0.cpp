// bin: proto
// va: 0x002557E0
// what: Adds the given amount times the object's rate to its running value and returns the object (a second copy of the same routine).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002557E0(float x, int unused, int obj)
{
    *(float*)((char*)obj + 0x20) = x * *(float*)((char*)obj + 0x28) + *(float*)((char*)obj + 0x20);
    return obj;
}
