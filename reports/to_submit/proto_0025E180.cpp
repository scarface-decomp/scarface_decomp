// bin: proto
// va: 0x0025E180
// what: Copies three stored values from the object into the three given outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0025E180(char* value, int unused, int obj, int obj2, int obj3)
{
    *(int*)obj = *(int*)((char*)(int)value + 0x484);
    *(int*)obj2 = *(int*)((char*)(int)value + 0x488);
    int result = *(int*)((char*)(int)value + 0x48c);
    *(int*)obj3 = result;
    return result;
}
