// bin: proto
// va: 0x0013A410
// what: Writes the sum of two 3-float vectors held by the object (at +0x100 and +0x154) into the given vector and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0013A410(char* value, int unused, int obj)
{
    float f = *(float*)((char*)(int)value + 0x15c);
    float f2 = *(float*)((char*)(int)value + 0x158);
    float f3 = *(float*)((char*)(int)value + 0x154);
    float f4 = f + *(float*)((char*)(int)value + 0x108);
    float f5 = f2 + *(float*)((char*)(int)value + 0x104);
    *(float*)obj = f3 + *(float*)((char*)(int)value + 0x100);
    *(float*)((char*)obj + 4) = f5;
    *(float*)((char*)obj + 8) = f4;
    return obj;
}
