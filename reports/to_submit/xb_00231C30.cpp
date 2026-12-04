// bin: xb
// va: 0x00231C30
// what: Records the current and previous values with a global time into a 20-entry history ring and moves to the next entry.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;

extern "C" int __fastcall sub_00231C30(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x130);
    *(int*)((char*)(int)value + (value2 + (value2 << 1)) * 4 + 68) = *(int*)((char*)(int)value + 0x10);
    int value3 = *(int*)((char*)(int)value + 0x130);
    int value4 = *(int*)((char*)(int)value + 0xc);
    int value5 = value3 + 6;
    *(int*)((char*)(int)value + (value5 + (value5 << 1)) * 4) = value4;
    int value6 = *(int*)((char*)(int)value + 0x130);
    *(int*)((char*)(int)value + (value6 + (value6 << 1)) * 4 + 64) = *(int*)((char*)DAT_004879E8 + 0x34);
    int value7 = *(int*)((char*)(int)value + 0x130) + 1;
    int result = value7 / 20;
    *(int*)((char*)(int)value + 0x130) = value7 % 20;
    return result;
}
