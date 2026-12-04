// bin: proto
// va: 0x0018D030
// what: Stores a new pair of values at +0x7C and marks the object as changed, unless the pair is the same as before.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0018D030(char* value, int unused, int value2, int value3)
{
    if (value2 == *(int*)((char*)(int)value + 0x7c)) {
        if (value3 == *(int*)((char*)(int)value + 0x80)) {
            return value2;
        }
    }
    *(int*)((char*)(int)value + 0x7c) = value2;
    *(int*)((char*)(int)value + 0x80) = value3;
    *(unsigned char*)((char*)(int)value + 0x84) = 1;
    return value2;
}
