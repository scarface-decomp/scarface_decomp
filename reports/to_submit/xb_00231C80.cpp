// bin: xb
// va: 0x00231C80
// what: Sets a new current value, keeping the old one as previous, and records it in a 20-entry history ring.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004879E8[];

extern "C" int __fastcall sub_00231C80(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x3c);
    if (value3 < 0) {
        *(int*)((char*)(int)value + 0x10) = value2;
    }
    int value4 = *(int*)((char*)(int)value + 0xc);
    *(int*)((char*)(int)value + 0xc) = value2;
    int value5 = *(int*)((char*)(int)value + 0x130);
    *(int*)((char*)(int)value + 8) = value4;
    int value6 = *(int*)((char*)(int)value + 0x10);
    int value7 = value5 << 1;
    int value8 = value5 + value7;
    *(int*)((char*)(int)value + value8 * 4 + 68) = value6;
    int value9 = *(int*)((char*)(int)value + 0x130);
    int value10 = *(int*)((char*)(int)value + 0xc);
    int value11 = value9 + 6;
    int value12 = value11 << 1;
    int value13 = value11 + value12;
    *(int*)((char*)(int)value + value13 * 4) = value10;
    int value14 = *(int*)((char*)(int)value + 0x130);
    int ptr = *(int*)DAT_004879E8;
    int value15 = *(int*)((char*)ptr + 0x34);
    int value16 = value14 << 1;
    int value17 = value14 + value16;
    *(int*)((char*)(int)value + value17 * 4 + 64) = value15;
    int value18 = *(int*)((char*)(int)value + 0x130);
    int value19 = value18 + 1;
    int result = value19 / 20;
    int value20 = value19 % 20;
    *(int*)((char*)(int)value + 0x130) = value20;
    return result;
}
