// bin: proto
// va: 0x000678C0
// what: Sets up a hash table with the given number of buckets, all empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025140(...);

extern "C" int __fastcall sub_000678C0(char* value, int unused, int value2, int value3)
{
    int value7;
    *(int*)((char*)(int)value + 0xc) = value2;
    int value4 = value3 << 2;
    *(int*)((char*)(int)value + 4) = 0;
    *(int*)(int)value = value3;
    int value5 = (int)sub_00025140((unsigned int)value4, (unsigned int)5);
    int value6 = *(int*)(int)value;
    *(int*)((char*)(int)value + 8) = value5;
    int index = 0;
    if (value6 > 0) {
        do {
            *(int*)((char*)*(int*)((char*)(int)value + 8) + index * 4) = 0;
            value7 = *(int*)(int)value;
            ++index;
        } while (index < value7);
    }
    return (int)value;
}
