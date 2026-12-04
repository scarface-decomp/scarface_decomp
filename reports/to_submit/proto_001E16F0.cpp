// bin: proto
// va: 0x001E16F0
// what: Fills one 20-byte entry of the object's table with the given values and a flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001E16F0(char* value, int unused, int value2, int value3, int value4, int value5, int value6)
{
    int ptr = (int)value + (((short)value2 + ((int)(short)value2 << 2)) << 2) + 296;
    *(int*)((char*)(int)value + 0x44) = ptr;
    *(int*)((char*)ptr + 4) = value4;
    *(int*)((char*)*(int*)((char*)(int)value + 0x44) + 8) = value5;
    *(int*)*(int*)((char*)(int)value + 0x44) = value3;
    int result = *(int*)((char*)(int)value + 0x44);
    *(unsigned char*)((char*)result + 0xc) = (unsigned char)value6;
    *(int*)((char*)(int)value + 0x44) = 0;
    return result;
}
