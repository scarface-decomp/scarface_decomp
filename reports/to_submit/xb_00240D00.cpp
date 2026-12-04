// bin: xb
// va: 0x00240D00
// what: Returns true when the ring buffer holds any 8-byte entries or has a pending item.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00240D00(char* value, int unused)
{
    int value4;
    int value2 = *(int*)((char*)(int)value + 0x24);
    int value3 = *(int*)((char*)(int)value + 0x28);
    if ((unsigned int)value2 <= (unsigned int)value3) {
        value4 = (value3 - value2) >> 3;
    } else {
        value4 = ((value3 - *(int*)((char*)(int)value + 0x2c)) >> 3) + ((*(int*)((char*)(int)value + 0x30) - value2) >> 3);
    }
    if ((unsigned int)value4 <= 0) {
        if (*(int*)((char*)(int)value + 0x18) == 0) {
            return 0;
        }
    }
    return 1;
}
