// bin: xb
// va: 0x00231CF0
// what: Pops the last value off a stack (14 when empty), updates the current value, records it in a 20-entry history ring and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;

extern "C" int __fastcall sub_00231CF0(char* value, int unused, int unused2)
{
    int value2 = *(int*)((char*)(int)value + 0x3c);
    int value3 = 14;
    if (value2 >= 0) {
        value3 = *(int*)((char*)(int)value + value2 * 4 + 20);
        *(int*)((char*)(int)value + 0x3c) = value2 - 1;
    }
    int value4 = *(int*)((char*)(int)value + 0x3c);
    if (value4 >= 0) {
        *(int*)((char*)(int)value + 0x10) = *(int*)((char*)(int)value + value4 * 4 + 20);
    } else {
        *(int*)((char*)(int)value + 0x10) = *(int*)((char*)(int)value + 0xc);
    }
    int value5 = *(int*)((char*)(int)value + 0x130);
    *(int*)((char*)(int)value + (value5 + (value5 << 1)) * 4 + 68) = *(int*)((char*)(int)value + 0x10);
    int value6 = *(int*)((char*)(int)value + 0x130);
    int value7 = *(int*)((char*)(int)value + 0xc);
    int value8 = value6 + 6;
    *(int*)((char*)(int)value + (value8 + (value8 << 1)) * 4) = value7;
    int value9 = *(int*)((char*)(int)value + 0x130);
    *(int*)((char*)(int)value + (value9 + (value9 << 1)) * 4 + 64) = *(int*)((char*)DAT_004879E8 + 0x34);
    int value10 = (*(int*)((char*)(int)value + 0x130) + 1) % 20;
    int result = value3;
    *(int*)((char*)(int)value + 0x130) = value10;
    return result;
}
