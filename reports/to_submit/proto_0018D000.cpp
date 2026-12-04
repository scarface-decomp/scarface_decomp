// bin: proto
// va: 0x0018D000
// what: Stores a new pair of values at +0x74 and marks the object as changed, unless the pair is the same as before.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0018D000(char* value, int unused, int value2, int value3)
{
    if (value2 == *(int*)((char*)(int)value + 0x74)) {
        if (value3 == *(int*)((char*)(int)value + 0x78)) {
            return value2;
        }
    }
    *(int*)((char*)(int)value + 0x74) = value2;
    *(int*)((char*)(int)value + 0x78) = value3;
    *(unsigned char*)((char*)(int)value + 0x84) = 1;
    return value2;
}
