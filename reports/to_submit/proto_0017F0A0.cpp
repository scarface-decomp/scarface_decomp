// bin: proto
// va: 0x0017F0A0
// what: Returns true when any entry of a list of 12-byte records refers to an item whose value matches the given one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0017E420(...);

extern "C" bool __fastcall sub_0017F0A0(char* value, int unused, int value2)
{
    int index2;
    int value4;
    int value5;
    int ptr = *(int*)(int)value;
    int value3 = (*(int*)((char*)(int)value + 4) - ptr) / 12;
    int index = 0;
    if (value3 != 0) {
        index2 = 0;
        do {
            value4 = *(int*)((char*)ptr + index2 + 4);
            if (*(int*)((char*)(int)sub_0017E420((unsigned int)(int)&value5) + (value4 + (value4 << 1)) * 8 + 12) == value2) {
                return (bool)true;
            }
            ptr = *(int*)(int)value;
            value3 = (*(int*)((char*)(int)value + 4) - ptr) / 12;
            ++index;
            index2 += 12;
        } while ((unsigned int)index < (unsigned int)value3);
    }
    return (bool)false;
}
