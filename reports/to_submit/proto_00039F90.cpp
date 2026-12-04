// bin: proto
// va: 0x00039F90
// what: Sets the object's flag and three settings, either storing them to blend in over the given time or applying them at once to its linked object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00039F90(char* value, int unused, int value2, int value3, float x, float x2, int value4, float x3)
{
    *(unsigned char*)((char*)*(int*)((char*)(int)value + 4) + 0xc0) = (unsigned char)value2;
    if (x3 > (float)0) {
        if ((unsigned char)value2 != 0) {
            *(float*)((char*)(int)value + 0x2c) = x;
            *(int*)((char*)(int)value + 0x28) = value3;
            *(float*)((char*)(int)value + 0x30) = x2;
            *(int*)((char*)(int)value + 0x34) = value4;
            *(float*)((char*)(int)value + 0x14) = x3;
            return value3;
        }
    }
    *(int*)((char*)(int)value + 0x18) = value3;
    int ptr = *(int*)((char*)(int)value + 4);
    *(float*)((char*)(int)value + 0x1c) = x;
    *(float*)((char*)(int)value + 0x20) = x2;
    *(int*)((char*)(int)value + 0x24) = value4;
    *(int*)((char*)ptr + 0x30) = value3;
    int ptr2 = *(int*)((char*)(int)value + 4);
    *(float*)((char*)ptr2 + 0x34) = x;
    *(float*)((char*)ptr2 + 0x38) = x2;
    int result = *(int*)((char*)(int)value + 4);
    *(int*)((char*)result + 0x3c) = value4;
    *(float*)((char*)(int)value + 0x14) = (float)0;
    return result;
}
